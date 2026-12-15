// change_group_sport_item_lock_position_7 @ 0xc4f6b80  (thumb)

void change_group_sport_item_lock_position_7
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
               undefined4 *param_5)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  undefined4 uVar12;
  int iVar13;
  int unaff_r5;
  int *unaff_r6;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  
  uVar21 = *param_4;
  uVar17 = *param_3;
  uVar18 = param_3[1];
  iVar10 = *(int *)(param_1 + 4);
  uVar14 = *param_5;
  uVar12 = *(undefined4 *)(iVar10 + 8);
  uVar15 = *(undefined4 *)(iVar10 + 0x10);
  uVar16 = *(undefined4 *)(iVar10 + 0x14);
  uStack_40 = FUN_0c4c17a8(uVar12,*param_2);
  uStack_38 = FUN_0c4c1a20(uVar12,(int)((ulonglong)uStack_40 >> 0x20),uVar17,uVar18);
  uVar17 = 3;
  uVar22 = FUN_0c4c19b0(uVar12,2,uVar15,uVar16,0,3,2,&uStack_40);
  uVar8 = (uint)(uVar22 >> 0x20);
  piVar20 = (int *)uVar22;
  uVar23 = FUN_0c4c0edc();
  uVar15 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar4 = uStack_40;
  if ((int)uVar23 != 0) {
    FUN_0c4c1d40(uVar12);
    uVar15 = extraout_r1_01;
    uVar4 = uStack_40;
  }
  uStack_40._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_40._0_4_ = (undefined4)uVar4;
  FUN_0c4c1044(uVar12,uVar15,(undefined4)uStack_40,uStack_40._4_4_);
  uStack_40 = uVar4;
  FUN_0c4c1044(uVar12,extraout_r1,(undefined4)uStack_38,uStack_38._4_4_);
  FUN_0c4f77a4(*(undefined4 *)(*(int *)(param_1 + 4) + 8),extraout_r1_00,piVar20,uVar8,uVar14,uVar17
               ,uVar21);
  iVar10 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (uVar22 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar9 = *piVar20;
  *piVar20 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  switch(uVar8) {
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
    if (*(char *)(iVar10 + 0x68) == '\x02') {
      return;
    }
    iVar9 = piVar20[2];
    piVar6 = (int *)piVar20[3];
    *(int **)(iVar9 + 4) = piVar6;
    *piVar6 = iVar9;
    piVar20[2] = 0;
    piVar20[3] = 0;
    piVar6 = *(int **)(iVar10 + 0x5c);
    *(int **)(iVar10 + 0x5c) = piVar20 + 2;
    piVar20[2] = iVar10 + 0x58;
    piVar20[3] = (int)piVar6;
    *piVar6 = (int)(piVar20 + 2);
    if (*(char *)(iVar10 + 0x68) != '\0') {
      return;
    }
    iVar9 = *(int *)(iVar10 + 0x5c);
    *(undefined1 *)(iVar10 + 0x68) = 1;
    while (iVar10 + 0x58 != iVar9) {
      if (*(int *)(iVar9 + -8) != 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
        goto LAB_0c2176bc;
      }
      FUN_0c216590(iVar10,iVar9 + -8);
      iVar9 = *(int *)(iVar10 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar10 + 0x68) = 0;
    return;
  }
  uVar8 = (uint)*(byte *)((int)piVar20 + 0xb);
  if (uVar8 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar10 + 4))(iVar10 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar9 = piVar20[3];
  iVar13 = *(int *)(iVar10 + 0x38);
  piVar6 = unaff_r6;
  if ((*(byte *)((int)piVar20 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar19 = iVar9 << 2;
  }
  else {
    piVar6 = *(int **)(iVar10 + 0x34);
    uVar7 = *(int *)(iVar10 + 0x24) - 1U & piVar20[2] & 0x3fffffffU;
    iVar9 = piVar6[uVar7];
    piVar5 = *(int **)(iVar13 + iVar9 * 4);
    iVar19 = iVar9 << 2;
    if (piVar20 == piVar5) {
      piVar6[uVar7] = piVar20[3];
      iVar13 = *(int *)(iVar10 + 0x38);
    }
    else {
      do {
        piVar3 = piVar5;
        if (iVar9 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar9 = piVar3[3];
        piVar5 = *(int **)(iVar13 + iVar9 * 4);
        iVar19 = iVar9 << 2;
      } while (piVar20 != piVar5);
      piVar3[3] = piVar20[3];
      iVar13 = *(int *)(iVar10 + 0x38);
    }
  }
  *(uint *)(iVar13 + iVar19) = *(int *)(iVar10 + 0x3c) << 1 | 1;
  *(int *)(iVar10 + 0x3c) = iVar9;
  (**(code **)(iVar10 + 4))(iVar10 + 0x10);
  iVar9 = *(int *)(iVar10 + 0x28) + -1;
  *(int *)(iVar10 + 0x28) = iVar9;
  if (-1 < iVar9) {
    return;
  }
  iVar10 = 0;
  uVar15 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  iStack_30 = (int)piVar6 >> 0x1d;
  piVar20 = (int *)&uStack_40;
  if ((iVar9 != -1) || (*(short *)(iVar10 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar11 = *(undefined4 **)(iVar10 + 0x20);
  uVar7 = (uint)*(byte *)(puVar11 + 1);
  piVar6 = unaff_r6;
  uVar4 = uStack_38;
  if (unaff_r5 < (int)uVar7) {
    piVar20 = (int *)(&uStack_40 + -uVar7);
    piVar6 = &iStack_30 + uVar7 * -2;
    if (0 < unaff_r5) {
      func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3);
      uVar4 = uStack_38;
      if ((int)(uint)*(byte *)(puVar11 + 1) <= unaff_r5) goto LAB_0c2102e0;
    }
    piVar5 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
    iVar10 = unaff_r5;
    do {
      piVar5[2] = 0;
      piVar5[3] = 3;
      iVar10 = iVar10 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar10 < (int)(uint)*(byte *)(puVar11 + 1));
  }
LAB_0c2102e0:
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_38._0_4_ = (undefined4)uVar4;
  piVar20[3] = (int)(puVar11 + 2);
  uVar2 = *(ushort *)((int)puVar11 + 6);
  *piVar20 = unaff_r5;
  piVar20[1] = (int)piVar6;
  piVar20[2] = (uint)uVar2;
  (*(code *)*puVar11)(uVar15,(code *)*puVar11,uVar8,unaff_r4);
  return;
}


