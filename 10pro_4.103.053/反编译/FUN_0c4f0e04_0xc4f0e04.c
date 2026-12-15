// FUN_0c4f0e04 @ 0xc4f0e04  (thumb)

void FUN_0c4f0e04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  undefined4 extraout_r1_01;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 unaff_r4;
  int iVar16;
  int unaff_r5;
  int *unaff_r6;
  int iVar17;
  int *piVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uStack_40;
  undefined4 uStack_34;
  int aiStack_30 [2];
  int *piStack_28;
  
  uVar19 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10));
  uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar7 = (undefined4)uVar19;
  uVar20 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),uVar9,uVar7,uVar9,0x2cbef4a4);
  uVar13 = (uint)(uVar20 >> 0x20);
  piVar18 = (int *)uVar20;
  uVar19 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),uVar13,piVar18,uVar13);
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 != 0) {
    uStack_40._0_4_ = 0;
    uStack_34 = *(undefined4 *)(param_1 + 0x10);
    uStack_40._4_4_ = aiStack_30;
    uVar19 = FUN_0c4c19b0(uStack_34,uVar5,piVar18,uVar13,param_3,param_4);
    uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar5 = (undefined4)uVar19;
    iVar8 = FUN_0c4c0edc();
    if (iVar8 != 0) {
      FUN_0c4c1d40(uStack_34);
    }
    uVar21 = FUN_0c4c0edc(uVar5,uVar10);
    if ((int)uVar21 == 0) {
      uVar21 = FUN_0c4c0550(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),uVar5,
                            uVar10);
      uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 == 0) goto LAB_0c4f0e8a;
    }
    else {
LAB_0c4f0e8a:
      FUN_0ca4ef40(3,0,0x2cc242f0,0x2cc242e0,0x1a7);
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1,uVar5,uVar10);
      uVar19 = 0x300000000;
      uVar11 = extraout_r1_00;
    }
    uStack_40 = uVar19;
    FUN_0c4c1b5c(*(undefined4 *)(param_1 + 0x10),uVar11,uVar7,uVar9,0x2cbef4a4);
    uVar5 = extraout_r1_01;
  }
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar5,uVar7,uVar9);
  iVar8 = *(int *)(param_1 + 0x10);
  if (uVar20 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar14 = *piVar18;
  *piVar18 = iVar14 + -1;
  if (0 < iVar14 + -1) {
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  switch(uVar13) {
  case 0xfffffff8:
    goto code_r0x0c21766c;
  case 0xfffffff9:
    break;
  default:
LAB_0c2176bc:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case 0xfffffffd:
    FUN_0ca47fd4();
    goto code_r0x0c2176ca;
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(iVar8 + 0x68) == '\x02') {
      return;
    }
    iVar14 = piVar18[2];
    piVar6 = (int *)piVar18[3];
    *(int **)(iVar14 + 4) = piVar6;
    *piVar6 = iVar14;
    piVar18[2] = 0;
    piVar18[3] = 0;
    piVar6 = *(int **)(iVar8 + 0x5c);
    *(int **)(iVar8 + 0x5c) = piVar18 + 2;
    piVar18[2] = iVar8 + 0x58;
    piVar18[3] = (int)piVar6;
    *piVar6 = (int)(piVar18 + 2);
    if (*(char *)(iVar8 + 0x68) != '\0') {
      return;
    }
    iVar14 = *(int *)(iVar8 + 0x5c);
    *(undefined1 *)(iVar8 + 0x68) = 1;
    while (iVar8 + 0x58 != iVar14) {
      if (*(int *)(iVar14 + -8) != 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
        goto LAB_0c2176bc;
      }
      FUN_0c216590(iVar8,iVar14 + -8);
      iVar14 = *(int *)(iVar8 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar8 + 0x68) = 0;
    return;
  }
  uVar13 = (uint)*(byte *)((int)piVar18 + 0xb);
  if (uVar13 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar14 = piVar18[3];
  iVar16 = *(int *)(iVar8 + 0x38);
  piVar6 = unaff_r6;
  if ((*(byte *)((int)piVar18 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar17 = iVar14 << 2;
  }
  else {
    piVar6 = *(int **)(iVar8 + 0x34);
    uVar12 = *(int *)(iVar8 + 0x24) - 1U & piVar18[2] & 0x3fffffffU;
    iVar14 = piVar6[uVar12];
    piVar4 = *(int **)(iVar16 + iVar14 * 4);
    iVar17 = iVar14 << 2;
    if (piVar18 == piVar4) {
      piVar6[uVar12] = piVar18[3];
      iVar16 = *(int *)(iVar8 + 0x38);
    }
    else {
      do {
        piVar3 = piVar4;
        if (iVar14 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar14 = piVar3[3];
        piVar4 = *(int **)(iVar16 + iVar14 * 4);
        iVar17 = iVar14 << 2;
      } while (piVar18 != piVar4);
      piVar3[3] = piVar18[3];
      iVar16 = *(int *)(iVar8 + 0x38);
    }
  }
  *(uint *)(iVar16 + iVar17) = *(int *)(iVar8 + 0x3c) << 1 | 1;
  *(int *)(iVar8 + 0x3c) = iVar14;
  (**(code **)(iVar8 + 4))(iVar8 + 0x10);
  iVar14 = *(int *)(iVar8 + 0x28) + -1;
  *(int *)(iVar8 + 0x28) = iVar14;
  if (-1 < iVar14) {
    return;
  }
  iVar8 = 0;
  uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  aiStack_30[0] = (int)piVar6 >> 0x1d;
  piVar18 = (int *)&uStack_40;
  aiStack_30[1] = iVar16;
  piStack_28 = piVar6;
  if ((iVar14 != -1) || (*(short *)(iVar8 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar15 = *(undefined4 **)(iVar8 + 0x20);
  uVar12 = (uint)*(byte *)(puVar15 + 1);
  piVar6 = unaff_r6;
  if (unaff_r5 < (int)uVar12) {
    piVar18 = (int *)(&uStack_40 + -uVar12);
    piVar6 = aiStack_30 + uVar12 * -2;
    if (0 < unaff_r5) {
      func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3);
      if ((int)(uint)*(byte *)(puVar15 + 1) <= unaff_r5) goto LAB_0c2102e0;
    }
    piVar4 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
    iVar8 = unaff_r5;
    do {
      piVar4[2] = 0;
      piVar4[3] = 3;
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar8 < (int)(uint)*(byte *)(puVar15 + 1));
  }
LAB_0c2102e0:
  piVar18[3] = (int)(puVar15 + 2);
  uVar2 = *(ushort *)((int)puVar15 + 6);
  *piVar18 = unaff_r5;
  piVar18[1] = (int)piVar6;
  piVar18[2] = (uint)uVar2;
  (*(code *)*puVar15)(uVar5,(code *)*puVar15,uVar13,unaff_r4);
  return;
}


