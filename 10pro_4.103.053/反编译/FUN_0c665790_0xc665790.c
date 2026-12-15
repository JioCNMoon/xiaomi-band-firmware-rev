// FUN_0c665790 @ 0xc665790  (thumb)

void FUN_0c665790(int param_1)

{
  uint uVar1;
  uint auStack_18 [3];
  
  if (iRam20106eac == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_0ca4ef40(3,0,0x2cc5321c,0x2cc57734,0x2cdcbf28);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x118);
    if (7 < uVar1) {
      uVar1 = 8;
    }
    auStack_18[0] = 0;
    auStack_18[1] = 0;
    func_0x0c595e30(auStack_18,*(int *)(param_1 + 0x114),uVar1);
    if ((auStack_18[0] & 0xff) == 0x2c) {
      FUN_0c666410(0x29);
      FUN_0c666410(0x2a);
      return;
    }
    if ((auStack_18[0] & 0xff) - 0x29 < 2) {
      FUN_0c666410();
      return;
    }
  }
  return;
}


