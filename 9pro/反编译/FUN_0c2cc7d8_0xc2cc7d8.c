// FUN_0c2cc7d8 @ 0xc2cc7d8  (thumb)

void FUN_0c2cc7d8(int param_1)

{
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (param_1 != 0) {
    piRam200d02dc = *(int **)(param_1 + 0xc);
    if (piRam200d02dc != (int *)0x0) {
      piRam200d02dc = (int *)*piRam200d02dc;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_30 = 0x200d02dc;
    uStack_36 = 0x2b;
    FUN_0c3ca850(auStack_3c);
    if (iRam200d02a8 != 0) {
      FUN_0c1d8698();
      iRam200d02a8 = 0;
    }
  }
  return;
}


