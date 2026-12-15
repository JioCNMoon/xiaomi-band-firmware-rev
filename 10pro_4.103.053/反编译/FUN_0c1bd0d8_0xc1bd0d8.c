// FUN_0c1bd0d8 @ 0xc1bd0d8  (thumb)

undefined4 FUN_0c1bd0d8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_240;
  uint uStack_23c;
  undefined1 auStack_238 [532];
  
  uVar3 = FUN_0c1a0230(param_1,1,&uStack_240);
  uVar10 = FUN_0c1a034c(param_1,2);
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  uVar4 = FUN_0c1a025c(param_1,3,0x2ccef414,&uStack_23c);
  uVar2 = uStack_23c;
  uVar1 = uStack_240;
  if (iVar7 < (int)(uint)(iVar6 == 0)) {
    FUN_0c19e154(param_1,0x2ccef414);
  }
  else {
    uVar9 = uStack_240 + uStack_23c;
    if ((CARRY4(uStack_240,uStack_23c)) ||
       (uVar11 = FUN_0ca9dcb8(0x7fffffff,0,iVar6,iVar7),
       (int)((ulonglong)uVar11 >> 0x20) < (int)(uint)((uint)uVar11 < uVar9))) {
      uVar3 = FUN_0c19fbac(param_1,0x2cbbe6d8);
      return uVar3;
    }
    iVar8 = uVar2 * (iVar6 + -1) + iVar6 * uVar1;
    iVar5 = FUN_0c1a0878(param_1,auStack_238,iVar8);
    if (iVar6 + -1 != 0 || iVar7 != 0) {
      do {
        func_0x0c595e30(iVar5,uVar3,uStack_240);
        iVar5 = iVar5 + uStack_240;
        if (uStack_23c != 0) {
          func_0x0c595e30(iVar5,uVar4,uStack_23c);
          iVar5 = iVar5 + uStack_23c;
        }
        iVar6 = (int)uVar10 + -1;
        iVar7 = (int)((ulonglong)uVar10 >> 0x20) - (uint)((int)uVar10 == 0);
        uVar10 = CONCAT44(iVar7,iVar6);
      } while (iVar6 != 1 || iVar7 != 0);
    }
    func_0x0c595e30(iVar5,uVar3,uStack_240);
    FUN_0c1a04f4(auStack_238,iVar8);
  }
  return 1;
}


