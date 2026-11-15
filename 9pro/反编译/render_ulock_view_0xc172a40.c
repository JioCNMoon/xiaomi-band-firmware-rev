// render_ulock_view @ 0xc172a40  (thumb)

undefined8
render_ulock_view(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_3c;
  
  if (param_4 != -1) {
    uVar7 = func_0x0c14d2cc();
    return uVar7;
  }
  uVar7 = func_0x0c156764(param_1,param_2,*param_6,param_6[1]);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar2 == 6) {
    uVar9 = 0x300000000;
    lVar10 = 0x300000000;
    uVar13 = 6;
LAB_0c172bd2:
    iVar6 = (int)((ulonglong)lVar10 >> 0x20);
    lVar10 = CONCAT44(uVar13,(int)lVar10);
    uVar8 = 0x300000000;
  }
  else {
    uVar9 = CONCAT44(0xffffffff,param_3);
    uVar13 = 0;
    uVar8 = func_0x0c14ec14(param_1,iVar2,param_3,0xffffffff,0x57);
    uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar5 = uVar3;
    if (uVar3 == 6) {
LAB_0c172b28:
      uVar9 = 0x300000000;
    }
    else {
      uVar12 = 0;
      uVar9 = func_0x0c152ce0(param_1,uVar3,(int)uVar8,uVar3,0,uVar9,uVar13);
      uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        uVar9 = func_0x0c14ac8a(param_1,uVar5,param_3,0xffffffff,0x57,uVar12,0);
        uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 < 0) goto LAB_0c172b28;
      }
      iVar6 = iVar2;
      uVar9 = FUN_0c172960(param_1,uVar5,param_3,0xffffffff,uVar7);
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      if (iVar4 != 6) {
        lVar10 = func_0x0c14ec14(param_1,iVar4,param_3,0xffffffff,0x57,iVar6,param_3,0xffffffff,0);
        iVar6 = (int)((ulonglong)lVar10 >> 0x20);
        if (iVar6 == 6) goto LAB_0c172ae0;
        uVar5 = uVar3;
        uVar11 = func_0x0c152ce0(param_1,iVar6,(int)lVar10,iVar6,uVar8);
        uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 0) {
          func_0x0c14c0d0(param_1,uVar13,(int)uVar8,uVar3);
          uVar13 = extraout_r1_02;
LAB_0c172b68:
          func_0x0c14c0d0(param_1,uVar13,(int)uVar7,iVar2);
          func_0x0c14c0d0(param_1,extraout_r1_03,(int)lVar10,iVar6);
          if (iVar4 != 2) {
            uVar7 = func_0x0c14ec14(param_1,extraout_r1_04,(int)uVar9,iVar4,0x59,uVar5,uVar9,0);
            func_0x0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,iVar4);
            return uVar7;
          }
          return 0xffffffff;
        }
        iVar1 = func_0x0c14ac8a(param_1,uVar13,param_3,0xffffffff,0x57,uVar5,uVar8);
        uVar13 = 0;
        if (-1 < iVar1) goto LAB_0c172b68;
        uVar13 = 0;
        goto LAB_0c172bd2;
      }
      uVar5 = 6;
    }
    lVar10 = (ulonglong)uVar5 << 0x20;
    iVar6 = 3;
  }
LAB_0c172ae0:
  uStack_3c = (undefined4)uVar8;
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar10 >> 0x20),(int)uVar9,
                  (int)((ulonglong)uVar9 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1,(int)uVar7,iVar2);
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)lVar10,iVar6);
  func_0x0c14c0d0(param_1,extraout_r1_01,uStack_3c,(int)((ulonglong)uVar8 >> 0x20));
  return 0x600000000;
}


