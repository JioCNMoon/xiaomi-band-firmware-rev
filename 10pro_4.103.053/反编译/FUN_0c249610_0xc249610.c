// FUN_0c249610 @ 0xc249610  (thumb)

undefined4
FUN_0c249610(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar7;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int iVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 in_stack_ffffffa8;
  int iVar16;
  undefined4 uStack_40;
  int *piStack_3c;
  
  if (param_4 != -1) {
    uVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar1;
  }
  uVar1 = (undefined4)((ulonglong)in_stack_ffffffa8 >> 0x20);
  uVar11 = FUN_0c21a550(param_1,param_6,*param_6,param_6[1],0);
  iVar8 = (int)(uVar11 >> 0x20);
  piVar10 = (int *)uVar11;
  if (iVar8 == 6) {
    return 0;
  }
  uVar12 = FUN_0c223e3c(param_1,iVar8,param_3,0xffffffff,0x57,uVar1,param_3,0xffffffff,0);
  iVar5 = (int)(uVar12 >> 0x20);
  piVar2 = (int *)uVar12;
  if (iVar5 == 6) {
    if (uVar11 < 0xfffffff500000000) {
      return 0;
    }
    iVar5 = *piVar10;
    *piVar10 = iVar5 + -1;
    if (0 < iVar5 + -1) {
      return 0;
    }
    uVar15 = 0x300000000;
    iVar7 = 6;
LAB_0c2497ca:
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar10,iVar8);
    iVar7 = extraout_r1_00;
  }
  else {
    if (0xfffffff4ffffffff < uVar12) {
      *piVar2 = *piVar2 + 1;
    }
    uVar1 = 0;
    uVar13 = FUN_0c2159bc(param_1,iVar5,piVar2,iVar5,0,1);
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      uVar13 = FUN_0c23b1cc(param_1,iVar7,param_3,0xffffffff,0x57,uVar1,0,0x4000);
      iVar7 = (int)((ulonglong)uVar13 >> 0x20);
      if (-1 < (int)uVar13) goto LAB_0c2496b8;
LAB_0c2497b0:
      if ((uVar11 < 0xfffffff500000000) || (iVar5 = *piVar10, *piVar10 = iVar5 + -1, 0 < iVar5 + -1)
         ) goto LAB_0c2497e2;
      uVar15 = 0x300000000;
      goto LAB_0c2497ca;
    }
LAB_0c2496b8:
    iVar16 = iVar8;
    uVar14 = FUN_0c2492d8(param_1,iVar7,param_3,0xffffffff,uVar11);
    iVar6 = (int)(uVar14 >> 0x20);
    piVar3 = (int *)uVar14;
    iVar7 = iVar6;
    if (iVar6 == 6) goto LAB_0c2497b0;
    uVar15 = FUN_0c223e3c(param_1,0x57,param_3,0xffffffff,0x57,iVar16,param_3,0xffffffff,0);
    iVar7 = (int)(uVar15 >> 0x20);
    piVar4 = (int *)uVar15;
    if (iVar7 != 6) {
      iVar16 = iVar5;
      uVar13 = FUN_0c21609c(param_1,iVar7,piVar4,iVar7,uVar12);
      uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        if ((0xfffffff4ffffffff < uVar12) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar2,iVar5);
          uVar1 = extraout_r1;
        }
LAB_0c249728:
        if ((0xfffffff4ffffffff < uVar11) &&
           (iVar5 = *piVar10, *piVar10 = iVar5 + -1, iVar5 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar10,iVar8);
          uVar1 = extraout_r1_02;
        }
        if ((0xfffffff4ffffffff < uVar15) && (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar4,iVar7);
        }
        if (iVar6 == 2) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar13 = FUN_0c223e3c(param_1,0x59,piVar3,iVar6,0x59,iVar16,uVar14,0);
          uVar1 = (undefined4)uVar13;
          if ((0xfffffff4ffffffff < uVar14) &&
             (iVar8 = *piVar3, *piVar3 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar13 >> 0x20),piVar3,
                         iVar6);
          }
        }
        return uVar1;
      }
      iVar5 = FUN_0c23b1cc(param_1,uVar1,param_3,0xffffffff,0x57,iVar16,uVar12,0x4000);
      uVar1 = 0;
      if (-1 < iVar5) goto LAB_0c249728;
      iVar7 = 0;
      uVar12 = 0x300000000;
    }
    if ((0xfffffff4ffffffff < uVar14) && (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar6);
      iVar7 = extraout_r1_03;
    }
    if ((0xfffffff4ffffffff < uVar11) && (iVar5 = *piVar10, *piVar10 = iVar5 + -1, iVar5 + -1 < 1))
    goto LAB_0c2497ca;
  }
  piStack_3c = (int *)uVar15;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar8 = *piStack_3c, *piStack_3c = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piStack_3c,(int)(uVar15 >> 0x20));
    iVar7 = extraout_r1_01;
  }
LAB_0c2497e2:
  uStack_40 = (undefined4)(uVar12 >> 0x20);
  piVar10 = (int *)uVar12;
  if ((0xfffffff4ffffffff < uVar12) && (iVar8 = *piVar10, *piVar10 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar10,uStack_40);
  }
  return 0;
}


