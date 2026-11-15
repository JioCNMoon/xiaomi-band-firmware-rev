// test_vibrator_cb @ 0xc1779c0  (thumb)

undefined8
test_vibrator_cb(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)param_6;
  uVar8 = *(uint *)((int)param_6 + 4);
  uVar16 = *param_6;
  uVar17 = *param_6;
  puVar1 = param_6 + 1;
  piVar12 = *(int **)puVar1;
  uVar9 = *(uint *)((int)param_6 + 0xc);
  uVar4 = *puVar1;
  uVar15 = *puVar1;
  uVar3 = *puVar1;
  uVar2 = *puVar1;
  uVar13 = on_resume(param_1,param_2,piVar7,uVar8);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar10 = (int)uVar13;
  if (iVar10 < 0) {
    return 0x600000000;
  }
  uStack_30 = param_3;
  iStack_2c = param_4;
  if (param_4 == 3) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 0x8c);
    uStack_30 = *(undefined4 *)(iVar6 + 8);
    iStack_2c = *(int *)(iVar6 + 0xc);
    if ((iVar10 != 0) && (uVar9 == 3)) {
      uVar20 = 0;
      piVar11 = piVar7;
      uVar19 = uVar8;
      uVar13 = func_0x0c14ec14(param_1,uVar5,piVar7,uVar8,0x3e);
      iVar6 = (int)((ulonglong)uVar13 >> 0x20);
      if (iVar6 == 6) {
        return CONCAT44(6,(int)uVar13);
      }
      uVar5 = uStack_30;
      iVar18 = iStack_2c;
      uVar14 = func_0x0c152ce0(param_1);
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,iVar6,uVar5,iVar18,
                      piVar11,uVar19,uVar20);
      uVar5 = extraout_r1;
      if ((int)uVar14 != 0) {
        if (0xfffffff4 < uVar8) {
          *piVar7 = *piVar7 + 1;
          return uVar16;
        }
        return uVar17;
      }
    }
  }
  if ((uVar8 == 0xffffffff) && (*(short *)((int)piVar7 + 6) == 0x12)) {
    piVar11 = (int *)piVar7[10];
    uVar16 = CONCAT44(0xfffffff9,piVar11);
    *piVar11 = *piVar11 + 1;
    if (uVar9 == 3) {
      piVar7 = (int *)piVar7[0xb];
      uVar17 = CONCAT44(0xfffffff9,piVar7);
      *piVar7 = *piVar7 + 1;
      uVar16 = CONCAT44(0xfffffff9,piVar11);
      goto LAB_0c177a90;
    }
    uVar15 = func_0x0c156764(param_1,uVar5,piVar12,uVar9);
    iVar10 = (int)((ulonglong)uVar15 >> 0x20);
    iVar6 = iVar10;
LAB_0c177ab8:
    if (iVar6 == 6) goto LAB_0c177b02;
  }
  else {
    if (iVar10 == 0) {
      if (0xfffffff4 < uVar8) {
        *piVar7 = *piVar7 + 1;
      }
      uVar17 = CONCAT44(uVar5,piVar7);
      if (0xfffffff4 < uVar9) {
        *piVar12 = *piVar12 + 1;
        uVar17 = CONCAT44(uVar5,piVar7);
        uVar15 = uVar4;
      }
    }
    else {
      uVar16 = func_0x0c14ec14(param_1,uVar5,piVar7,uVar8,0x6e);
      uVar19 = (uint)((ulonglong)uVar16 >> 0x20);
      if (uVar19 == 6) {
        iVar10 = 3;
        uVar15 = 0x600000000;
        goto LAB_0c177b02;
      }
      if (uVar9 == 3) {
        uVar15 = func_0x0c14ec14(param_1,uVar19,piVar7,uVar8,0x6f);
        iVar10 = (int)((ulonglong)uVar15 >> 0x20);
        uVar8 = uVar19;
        uVar17 = CONCAT44(iVar10,(int)uVar16);
        if (iVar10 == 6) goto LAB_0c177b02;
      }
      else {
        uVar8 = uVar19;
        uVar17 = uVar16;
        uVar15 = uVar2;
        if (0xfffffff4 < uVar9) {
          *piVar12 = *piVar12 + 1;
          uVar15 = uVar3;
        }
      }
    }
    iVar10 = (int)((ulonglong)uVar15 >> 0x20);
    if (uVar8 != 3) {
      uVar16 = func_0x0c156764(param_1,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17,uVar8);
      iVar6 = (int)((ulonglong)uVar16 >> 0x20);
      func_0x0c14c0d0(param_1,iVar6,(int)uVar17,uVar8);
      uVar15 = CONCAT44(extraout_r1_02,(int)uVar15);
      goto LAB_0c177ab8;
    }
    uVar16 = func_0x0c14eba8(param_1,0x31);
    uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),(int)uVar15);
  }
  uVar5 = (undefined4)uVar15;
  uVar17 = finish_pair_req(param_1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                           (int)((ulonglong)uVar16 >> 0x20),uVar5,iVar10);
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  uVar15 = CONCAT44(iVar6,uVar5);
  if (iVar6 != 6) {
    func_0x0c14c0d0(param_1,iVar6,uVar5,iVar10);
    uVar5 = extraout_r1_01;
LAB_0c177a90:
    uVar15 = reminder_page_on_create(param_1,uVar5,uStack_30,iStack_2c,uVar16,uVar17);
    return uVar15;
  }
LAB_0c177b02:
  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                  (int)((ulonglong)uVar16 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar15,iVar10);
  return 0x600000000;
}


