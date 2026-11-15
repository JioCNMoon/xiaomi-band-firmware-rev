//  @ 0xc324864  (thumb)

void FUN_0c324864(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  if ((param_3 == 0) && ((param_4 & 0x15) == 0)) {
    func_0x0c338af4(*unaff_r6);
    func_0x0c46a6f2(0x200d5160);
    func_0x0c338b00(*unaff_r6);
    while (iVar1 = func_0x0c30e8ce(unaff_r4 + 0x10), iVar1 != 0) {
      if (*(code **)(iVar1 + 4) != (code *)0x0) {
        (**(code **)(iVar1 + 4))(0x100,*(undefined4 *)(iVar1 + 8));
      }
      func_0x0c070790(*(undefined4 *)(iVar1 + 8));
      func_0x0c070790(iVar1 + -8);
    }
    FUN_0c323f0c();
    func_0x0c32a2f8();
    func_0x0c32a348();
    FUN_0c31f4a4();
    func_0x0c070790(unaff_r4 + -8);
  }
  else {
    func_0x0c338af4(*unaff_r6);
    if ((-1 < (int)(*(uint *)(unaff_r4 + 8) << 0x1d)) && (iRam200d5164 != unaff_r4)) {
      for (iVar1 = *(int *)(unaff_r4 + -8);
          (iVar1 != 0 && ((5 - (*(uint *)(unaff_r4 + 8) & 1) & *(uint *)(iVar1 + 8)) != 0));
          iVar1 = *(int *)(iVar1 + -8)) {
      }
      if (iVar1 != *(int *)(unaff_r4 + -8)) {
        func_0x0c46a6f2(0x200d5160);
        func_0x0c30e8a8(0x200d5160,iVar1);
      }
    }
    func_0x0c338b00(*unaff_r6);
  }
  return;
}


