// toLocaleLowerCase @ 0xc4076fc  (FUN_0c3a2658)

void toLocaleLowerCase(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r7;
  
  if (0xb8 < unaff_r4) {
    func_0x0c4c8db0(param_1 + 0xb8);
    iVar1 = FUN_0c403e60(unaff_r7 + 0xb0);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb8b558,0x2cb8b454,0x2cd1a9f0);
    }
    func_0x0c130d20(6,0x2cb8b580,0x2cb8b454,0x2cd1a9f0);
    return;
  }
  iVar1 = func_0x0c31ae94(0x2cb71cd4,0,param_3,param_4,param_4,*(undefined1 *)(unaff_r7 + 0xf));
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb8b5ac,0x2cb8b454,0x2cd1aa08);
    iVar1 = func_0x0c3fe54c();
    if (iVar1 == 1) {
      iVar1 = func_0x0c31ae94(0x2cb81a74,0);
      if ((iVar1 != 0) && (iVar1 = func_0x0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
        toLowerCase();
        return;
      }
    }
    else {
      func_0x0c130d20(3,0x2cb8b5cc,0x2cb8b454,0x2cd1a9f0);
    }
    return;
  }
  func_0x0c130d20(6,0x2cb8b5f4,0x2cb8b454,0x2cd1aa08);
  func_0x0c2239dc(0x2010d8e0);
  return;
}


