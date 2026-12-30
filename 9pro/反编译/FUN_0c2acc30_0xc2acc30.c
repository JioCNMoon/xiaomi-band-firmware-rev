// FUN_0c2acc30 @ 0xc2acc30  (thumb)

void FUN_0c2acc30(int param_1)

{
  int iVar1;
  undefined1 auStack_c [4];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e968,0x2c6d2b51,0x2c6d4dd2);
  }
  else if (*(int *)(param_1 + 4) == 0x2c67301c) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    auStack_c[0] = 0;
    func_0x0c4349f0(auStack_c,*(undefined4 *)(param_1 + 0x18),iVar1);
    FUN_0c06b0e8(6,0x2c6d2dcf,0x2c6d2b51,0x2c6d4dd2,auStack_c[0]);
  }
  return;
}


