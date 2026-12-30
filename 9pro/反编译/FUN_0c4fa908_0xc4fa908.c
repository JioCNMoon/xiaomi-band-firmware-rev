// FUN_0c4fa908 @ 0xc4fa908  (thumb)

undefined4 FUN_0c4fa908(int param_1)

{
  if (iRam200efd80 == 0) {
    iRam200efd80 = 1;
    iRam200efd7c = param_1;
    FUN_0c4faca8(0,&UNK_0c57a651);
    FUN_0c4facd0(0,&UNK_0c57a5fd);
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  return 0;
}


