// keyFor @ 0xc7d443c  (FUN_0c3a2658)

int keyFor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar11 = func_0x0c12bcb8();
  iVar1 = func_0x0c12adcc(param_3,0x2cb87218);
  if (iVar1 != 0) {
    func_0x0c12b198(iVar1,0,2);
    iVar2 = func_0x0c12b240(iVar1);
    if (iVar2 != -1) {
      func_0x0c12b198(iVar1,0);
      iVar3 = func_0x0c7d6d7c((int)uVar11,iVar2 + 1);
      iVar10 = iVar1;
      iVar4 = func_0x0c12afd0(iVar3,1,iVar2);
      if (iVar2 == iVar4) {
        *(undefined1 *)(iVar3 + iVar2) = 0;
        func_0x0c12aea0(iVar1);
        *(int *)((ulonglong)uVar11 >> 0x20) = iVar2;
        return iVar3;
      }
      uVar5 = func_0x0c124180(0x2cc9565c,0x2c,0);
      *(char *)(iVar10 + 8) = (char)uVar5;
      uVar11 = func_0x0c7d6df0();
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar6 = (undefined4)uVar11;
      uVar11 = func_0x0c7d63d8(uVar5,uVar8,uVar6,uVar8);
      if ((int)uVar11 == 0) {
        func_0x0c12a810(0x2cc95690);
        uVar7 = func_0x0c7d6d04(uVar5,extraout_r1_00,uVar6,uVar8);
        func_0x0c12ab30();
        func_0x0c7d6d88(uVar5,uVar7);
        iVar1 = func_0x0c7d63f8(uVar5,extraout_r1_01,uVar6,uVar8);
        return iVar1;
      }
      uVar7 = func_0x0c7d6d04(uVar5,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar8);
      func_0x0c12ab30();
      func_0x0c7d6d88(uVar5,uVar7);
      uVar11 = func_0x0c7d6a38(uVar5,0x2cc0a9f0,uVar6,uVar8,0x2cc0a9f0);
      uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar12 = func_0x0c7d62a8();
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        uVar7 = func_0x0c7d6d04(uVar5,uVar7,(int)uVar11,uVar9);
        func_0x0c12ab30();
        func_0x0c7d6d88(uVar5,uVar7);
        uVar7 = extraout_r1_02;
      }
      func_0x0c7d63f8(uVar5,uVar7,(int)uVar11,uVar9);
      iVar1 = func_0x0c7d63f8(uVar5,extraout_r1,uVar6,uVar8);
      return iVar1;
    }
    func_0x0c12aea0(iVar1);
  }
  return 0;
}


