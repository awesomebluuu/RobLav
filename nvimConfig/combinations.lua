local keymap = vim.api.nvim_set_keymap
local default_opts = {noremap = true, silent = true}
 
-- cmd+s: save file
keymap("n", "<C-s>", "<cmd>write<cr>", default_opts)
-- cmd+h: next tab
keymap("n", "<C-h>", "<cmd>BufferPrevious<cr>", default_opts)
-- cmd+l: last tab
keymap("n", "<C-l>", "<cmd>BufferNext<cr>", default_opts)

keymap ("n", "<f4>", "<cmd>NvimTreeToggle<cr>", default_opts)
