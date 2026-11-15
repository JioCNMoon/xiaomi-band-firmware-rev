// reminder_page_wake_up_on_create @ 0xc174d5c  (thumb)

undefined8
reminder_page_wake_up_on_create
          (undefined4 param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
          undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  int iStack_58;
  uint uStack_54;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  uVar12 = *param_6;
  iVar10 = param_6[1];
  uVar6 = param_6[2];
  iVar13 = param_6[3];
  if (param_4 - 2U < 2) {
    uVar16 = func_0x0c14d222(param_1,0x2c663462);
    return uVar16;
  }
  if (1 < iVar10 - 2U) {
    uVar19 = 0;
    uVar16 = func_0x0c14ec14(param_1,param_2,uVar12,iVar10,0xcd);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    if (iVar2 == 6) {
      return 0x600000000;
    }
    param_2 = iVar2 - 2;
    if (1 < param_2) {
      uStack_40 = param_3;
      iStack_3c = param_4;
      uStack_38 = uVar6;
      iStack_34 = iVar13;
      uVar16 = func_0x0c15e496(param_1,2,(int)uVar16,iVar2,uVar12,iVar10,2,&uStack_40,uVar19);
      return uVar16;
    }
  }
  uVar16 = func_0x0c156764(param_1,param_2,param_3,param_4);
  iVar3 = (int)((ulonglong)uVar16 >> 0x20);
  iVar2 = (int)uVar16;
  if (iVar3 == 6) {
    iVar13 = 3;
    uVar16 = 0x300000000;
    lVar17 = 0x600000000;
    goto LAB_0c174f44;
  }
  uVar16 = func_0x0c14dd98(param_1);
  uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar5 = uVar4;
  if (uVar4 == 6) {
LAB_0c174e70:
    lVar17 = (ulonglong)uVar5 << 0x20;
    iVar13 = 3;
    goto LAB_0c174f44;
  }
  if (iVar13 == 3) {
    uStack_40 = 0xffffffff;
  }
  else {
    uVar18 = func_0x0c15285e(param_1,&uStack_40,uVar6,iVar13);
    uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 < 0) goto LAB_0c174e70;
  }
  uVar7 = *(uint *)(iVar2 + 4) & 0x7fffffff;
  lVar17 = func_0x0c156764(param_1,uVar5,uVar12,iVar10);
  uVar5 = uStack_40;
  iVar13 = (int)((ulonglong)lVar17 >> 0x20);
  iVar1 = (int)lVar17;
  if (iVar13 == 6) goto LAB_0c174f44;
  uVar8 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  iVar14 = iVar13;
  if (uStack_40 == 0) goto LAB_0c174e46;
  if (iVar10 == 3) {
LAB_0c174f78:
    uStack_54 = 0;
    uStack_44 = uStack_54;
  }
  else {
    if (uVar7 == 0) {
      if (uVar8 == 0) goto LAB_0c174e46;
      goto LAB_0c174f78;
    }
    uVar11 = 0;
    iStack_58 = 0;
    uStack_44 = 0;
    uStack_54 = uVar11;
    while( true ) {
      uVar9 = (uint)(uVar8 == 0);
      iVar14 = uVar11 + CARRY4(uVar9,uStack_44);
      iVar10 = -(uint)(uVar7 - uVar8 < uVar9) - (uint)(uVar7 < uVar8);
      bVar15 = (uVar7 - uVar8) - uVar9 < uVar9 + uStack_44;
      if ((int)((iVar10 - iVar14) - (uint)bVar15) < 0 !=
          (SBORROW4(iVar10,iVar14) != SBORROW4(iVar10 - iVar14,(uint)bVar15))) break;
      uVar11 = get_vibrator_setting(iVar2,iVar1);
      if ((int)uVar11 >> 0x1f < 0) break;
      uVar18 = func_0x0c14ef0c(param_1,iVar2,uStack_44,uVar11);
      iVar10 = (int)((ulonglong)uVar18 >> 0x20);
      lVar17 = CONCAT44(iVar10,iVar1);
      if (iVar10 == 6) goto LAB_0c174f44;
      uVar18 = func_0x0c1566f8(param_1,iVar10,(int)uVar16,uVar4,uStack_54,iStack_58,uVar18,0);
      iVar14 = (int)((ulonglong)uVar18 >> 0x20);
      lVar17 = CONCAT44(iVar14,iVar1);
      if ((int)uVar18 < 0) goto LAB_0c174f44;
      bVar15 = 0xfffffffe < uStack_54;
      uStack_54 = uStack_54 + 1;
      iStack_58 = iStack_58 + (uint)bVar15;
      if (uVar5 == uStack_54) goto LAB_0c174e46;
      uStack_44 = uVar8 + uVar11;
      uVar11 = ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar8,uVar11);
    }
  }
  uVar18 = func_0x0c14ef0c(param_1,iVar2,uStack_44,uVar7);
  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
  lVar17 = CONCAT44(iVar10,iVar1);
  if (iVar10 != 6) {
    uVar18 = func_0x0c1566f8(param_1,iVar10,(int)uVar16,uVar4,uStack_54,0,uVar18,0);
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    lVar17 = CONCAT44(iVar14,iVar1);
    if (-1 < (int)uVar18) {
LAB_0c174e46:
      func_0x0c14c0d0(param_1,iVar14,iVar2,iVar3);
      func_0x0c14c0d0(param_1,extraout_r1,iVar1,iVar13);
      return uVar16;
    }
  }
LAB_0c174f44:
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar17 >> 0x20),(int)uVar16,
                  (int)((ulonglong)uVar16 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_00,iVar2,iVar3);
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)lVar17,iVar13);
  return 0x600000000;
}


