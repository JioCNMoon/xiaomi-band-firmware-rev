//  @ 0xc2125e8  (thumb)

void FUN_0c2125e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  
  if ((param_2 == 0x12) && (*(int *)(unaff_r4 + 0x10) != 0)) {
    func_0x0c06b0e8(6,0x2c698401,0x2c7ad4c0,0x2c6990e1);
    iVar3 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x24);
    if (iVar3 != 0) {
      uVar1 = func_0x0c0645e0(0x2c6976a4);
      func_0x0c1f01be(iVar3,uVar1);
    }
    if (*(int *)(unaff_r4 + 0xc) != 0) {
      uVar1 = func_0x0c1c073c(*(int *)(unaff_r4 + 0xc),0);
      uVar2 = func_0x0c0645e0(0x2c6976a4);
      func_0x0c1f01be(uVar1,uVar2);
    }
  }
  return;
}


