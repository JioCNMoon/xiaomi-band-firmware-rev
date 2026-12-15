// FUN_0c6fe184 @ 0xc6fe184  (thumb)

void FUN_0c6fe184(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c596478();
    iVar2 = func_0x0c596478(param_2);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      iVar8 = 0;
      do {
        uVar3 = func_0x0c597210(param_1,iVar8);
        uVar4 = FUN_0c700190();
        if (((((uVar4 & 0x7fff) - 7 < 0x10) && (iVar5 = FUN_0c7005e4(uVar3), 0 < iVar5)) &&
            (iVar6 = func_0x0c597210(param_2,iVar8), iVar6 != 0)) &&
           (iVar7 = func_0x0c596fa0(), iVar5 != iVar7)) {
          func_0x0c596248(iVar6,0x140,iVar5);
        }
        iVar8 = iVar8 + 1;
      } while ((iVar1 != iVar8) && (iVar2 != iVar8));
    }
    func_0x0c5974f0(param_2);
    (*(code *)0x2c6af1)(param_2,0x31,0,param_4);
    return;
  }
  return;
}


