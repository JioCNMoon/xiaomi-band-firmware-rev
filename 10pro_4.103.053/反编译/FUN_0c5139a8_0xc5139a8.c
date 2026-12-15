// FUN_0c5139a8 @ 0xc5139a8  (thumb)

void FUN_0c5139a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  int iVar13;
  int *unaff_r6;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  
  iVar13 = *(int *)(param_1 + 8);
  iVar7 = FUN_0c4c1004(iVar13,param_2,*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 0x4c));
  if (iVar7 == 0) {
    uVar17 = 0x300000000;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x48);
    uVar14 = *(undefined4 *)(param_1 + 0x4c);
    uStack_40 = FUN_0c4c17a8(iVar13,param_2);
    uStack_38 = FUN_0c4c1a20(iVar13,(int)((ulonglong)uStack_40 >> 0x20),param_3,param_4);
    uVar17 = FUN_0c4c19b0(iVar13,2,uVar8,uVar14,0,3,2,&uStack_40);
    uVar18 = FUN_0c4c0edc();
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar4 = uStack_40;
    if ((int)uVar18 != 0) {
      FUN_0c4c1d40(iVar13);
      uVar8 = extraout_r1_00;
      uVar4 = uStack_40;
    }
    uStack_40._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
    uStack_40._0_4_ = (int)uVar4;
    FUN_0c4c1044(iVar13,uVar8,(int)uStack_40,uStack_40._4_4_);
    uStack_40 = uVar4;
    FUN_0c4c1044(iVar13,extraout_r1,(int)uStack_38,uStack_38._4_4_);
  }
  uVar10 = (uint)(uVar17 >> 0x20);
  piVar15 = (int *)uVar17;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar8 = FUN_0c4d4674(param_6);
    FUN_0c5132e8(&uStack_40,param_1,uVar8,*(undefined4 *)(param_1 + 0x20),uVar17,
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    iVar16 = uStack_40._4_4_;
    iVar12 = (int)uStack_40;
    iVar7 = (int)uStack_40;
    if (uStack_40._4_4_ - (int)uStack_40 == 8) {
      FUN_0c4f8888(iVar13,param_6,*(undefined4 *)((int)uStack_40 + 4),8,param_5);
    }
    else {
      for (; iVar16 != iVar7; iVar7 = iVar7 + 8) {
        FUN_0c4f8888(iVar13,param_6,*(undefined4 *)(iVar7 + 4));
      }
      if (iVar12 == 0) goto code_r0x0c4c1044;
    }
    FUN_0c9c1eac(iVar12,(int)uStack_38 - iVar12);
  }
code_r0x0c4c1044:
  if (uVar17 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar7 = *piVar15;
  *piVar15 = iVar7 + -1;
  if (0 < iVar7 + -1) {
    return;
  }
  iVar7 = *(int *)(iVar13 + 0x10);
  switch(uVar10) {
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
    if (*(char *)(iVar7 + 0x68) == '\x02') {
      return;
    }
    iVar13 = piVar15[2];
    piVar6 = (int *)piVar15[3];
    *(int **)(iVar13 + 4) = piVar6;
    *piVar6 = iVar13;
    piVar15[2] = 0;
    piVar15[3] = 0;
    piVar6 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar15 + 2;
    piVar15[2] = iVar7 + 0x58;
    piVar15[3] = (int)piVar6;
    *piVar6 = (int)(piVar15 + 2);
    if (*(char *)(iVar7 + 0x68) != '\0') {
      return;
    }
    iVar13 = *(int *)(iVar7 + 0x5c);
    *(undefined1 *)(iVar7 + 0x68) = 1;
    while (iVar7 + 0x58 != iVar13) {
      if (*(int *)(iVar13 + -8) != 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
        goto LAB_0c2176bc;
      }
      FUN_0c216590(iVar7,iVar13 + -8);
      iVar13 = *(int *)(iVar7 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar7 + 0x68) = 0;
    return;
  }
  uVar10 = (uint)*(byte *)((int)piVar15 + 0xb);
  if (uVar10 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar13 = piVar15[3];
  iVar12 = *(int *)(iVar7 + 0x38);
  piVar6 = unaff_r6;
  if ((*(byte *)((int)piVar15 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar16 = iVar13 << 2;
  }
  else {
    piVar6 = *(int **)(iVar7 + 0x34);
    uVar9 = *(int *)(iVar7 + 0x24) - 1U & piVar15[2] & 0x3fffffffU;
    iVar13 = piVar6[uVar9];
    piVar5 = *(int **)(iVar12 + iVar13 * 4);
    iVar16 = iVar13 << 2;
    if (piVar15 == piVar5) {
      piVar6[uVar9] = piVar15[3];
      iVar12 = *(int *)(iVar7 + 0x38);
    }
    else {
      do {
        piVar3 = piVar5;
        if (iVar13 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar13 = piVar3[3];
        piVar5 = *(int **)(iVar12 + iVar13 * 4);
        iVar16 = iVar13 << 2;
      } while (piVar15 != piVar5);
      piVar3[3] = piVar15[3];
      iVar12 = *(int *)(iVar7 + 0x38);
    }
  }
  *(uint *)(iVar12 + iVar16) = *(int *)(iVar7 + 0x3c) << 1 | 1;
  *(int *)(iVar7 + 0x3c) = iVar13;
  (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  iVar13 = *(int *)(iVar7 + 0x28) + -1;
  *(int *)(iVar7 + 0x28) = iVar13;
  if (-1 < iVar13) {
    return;
  }
  iVar7 = 0;
  uVar8 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  iStack_30 = (int)piVar6 >> 0x1d;
  piVar15 = (int *)&uStack_40;
  if ((iVar13 != -1) || (*(short *)(iVar7 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar11 = *(undefined4 **)(iVar7 + 0x20);
  uVar9 = (uint)*(byte *)(puVar11 + 1);
  piVar6 = unaff_r6;
  uVar4 = uStack_38;
  if (unaff_r5 < (int)uVar9) {
    piVar15 = (int *)(&uStack_40 + -uVar9);
    piVar6 = &iStack_30 + uVar9 * -2;
    if (0 < unaff_r5) {
      func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3);
      uVar4 = uStack_38;
      if ((int)(uint)*(byte *)(puVar11 + 1) <= unaff_r5) goto LAB_0c2102e0;
    }
    piVar5 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
    iVar7 = unaff_r5;
    do {
      piVar5[2] = 0;
      piVar5[3] = 3;
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar7 < (int)(uint)*(byte *)(puVar11 + 1));
  }
LAB_0c2102e0:
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_38._0_4_ = (int)uVar4;
  piVar15[3] = (int)(puVar11 + 2);
  uVar2 = *(ushort *)((int)puVar11 + 6);
  *piVar15 = unaff_r5;
  piVar15[1] = (int)piVar6;
  piVar15[2] = (uint)uVar2;
  (*(code *)*puVar11)(uVar8,(code *)*puVar11,uVar10,unaff_r4);
  return;
}


