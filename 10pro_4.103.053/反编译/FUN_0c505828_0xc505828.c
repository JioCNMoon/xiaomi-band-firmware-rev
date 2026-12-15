// FUN_0c505828 @ 0xc505828  (thumb)

void FUN_0c505828(int param_1,byte *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  undefined4 uVar13;
  int *unaff_r6;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int aiStack_30 [2];
  int *piStack_28;
  
  uVar14 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  uVar20 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),param_2,uVar14,uVar15,0x2cc24240);
  aiStack_30[1] = (int)((ulonglong)uVar20 >> 0x20);
  piVar19 = (int *)uVar20;
  iVar7 = (uint)*param_2 << 0x1f;
  if (iVar7 < 0) {
    uVar9 = *(uint *)(param_2 + 4);
  }
  else {
    uVar9 = (uint)(*param_2 >> 1);
  }
  if (uVar9 != 0) {
    uStack_40._0_4_ = (uint)param_2[0xd];
    FUN_0c50518c(param_1,*(undefined4 *)(param_1 + 0x10),param_2,(uint)uStack_40,uVar20);
    iVar7 = extraout_r1_01;
  }
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  iVar10 = *(int *)(*(int *)(param_1 + 100) + 0xf0);
  uStack_40 = FUN_0c4c1a20(uVar13,iVar7,*(undefined4 *)(iVar10 + 0x10),
                           *(undefined4 *)(iVar10 + 0x14));
  uStack_38 = 7;
  FUN_0c4c16b4(uVar13,(int)((ulonglong)uStack_40 >> 0x20),uVar14,uVar15,0x2cc26b70);
  uVar20 = FUN_0c4c1718(*(undefined4 *)(param_1 + 0x10));
  uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar13 = (undefined4)uVar20;
  uVar16 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar7 = param_1 + 0x6d;
  }
  uVar21 = FUN_0c4c1778(uVar16,iVar7);
  uStack_38 = 7;
  uStack_40 = uVar21;
  FUN_0c4c16b4(uVar16,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar17,0x2ccceadc);
  uVar16 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x8c);
  }
  else {
    iVar7 = param_1 + 0x85;
  }
  uVar21 = FUN_0c4c1778(uVar16,iVar7);
  uStack_38 = 7;
  uStack_40 = uVar21;
  FUN_0c4c16b4(uVar16,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar17,0x2cc09a88);
  uVar16 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x80);
  }
  else {
    iVar7 = param_1 + 0x79;
  }
  uVar21 = FUN_0c4c1778(uVar16,iVar7);
  uStack_38 = 7;
  uStack_40 = uVar21;
  FUN_0c4c16b4(uVar16,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar17,0x2cc2093c);
  uStack_38 = 7;
  uStack_40 = uVar20;
  FUN_0c4c16b4(*(undefined4 *)(param_1 + 0x10),extraout_r1,uVar14,uVar15,0x2cc26b78);
  uVar20 = FUN_0c4c1718(*(undefined4 *)(param_1 + 0x10));
  uVar13 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar17 = *(undefined4 *)(param_1 + 0x10);
  pbVar6 = (byte *)FUN_0c3937e4();
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    pbVar6 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar6 = pbVar6 + 1;
  }
  uVar21 = FUN_0c4c1778(uVar17,pbVar6);
  uStack_38 = 4;
  uStack_40 = uVar21;
  FUN_0c4c16b4(uVar17,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,uVar13,0x2cc187dc);
  uVar17 = *(undefined4 *)(param_1 + 0x10);
  pbVar6 = (byte *)FUN_0c3937d0();
  if ((int)((uint)*pbVar6 << 0x1f) < 0) {
    pbVar6 = *(byte **)(pbVar6 + 8);
  }
  else {
    pbVar6 = pbVar6 + 1;
  }
  uVar21 = FUN_0c4c1778(uVar17,pbVar6);
  uStack_38 = 4;
  uStack_40 = uVar21;
  FUN_0c4c16b4(uVar17,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,uVar13,0x2cc187e8);
  uStack_38 = 4;
  uStack_40 = uVar20;
  FUN_0c4c16b4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,uVar14,uVar15,0x2cc26b80);
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar7 = param_1 + 0x6d;
  }
  uVar20 = FUN_0c4c1778(uVar13,iVar7);
  uStack_38 = 4;
  uStack_40 = uVar20;
  FUN_0c4c16b4(uVar13,(int)((ulonglong)uVar20 >> 0x20),uVar14,uVar15,0x2cc7348c);
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  uVar20 = FUN_0c4c17b8(uVar13,*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
  uStack_38 = 4;
  uStack_40 = uVar20;
  FUN_0c4c16b4(uVar13,0x2cc26b88,uVar14,uVar15,0x2cc26b88);
  uVar9 = aiStack_30[1];
  iVar7 = *(int *)(param_1 + 0x10);
  if ((uint)aiStack_30[1] < 0xfffffff5) {
    return;
  }
  FUN_0c271450();
  iVar10 = *piVar19;
  *piVar19 = iVar10 + -1;
  if (0 < iVar10 + -1) {
    return;
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  switch(uVar9) {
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
    iVar10 = piVar19[2];
    piVar5 = (int *)piVar19[3];
    *(int **)(iVar10 + 4) = piVar5;
    *piVar5 = iVar10;
    piVar19[2] = 0;
    piVar19[3] = 0;
    piVar5 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar19 + 2;
    piVar19[2] = iVar7 + 0x58;
    piVar19[3] = (int)piVar5;
    *piVar5 = (int)(piVar19 + 2);
    if (*(char *)(iVar7 + 0x68) != '\0') {
      return;
    }
    iVar10 = *(int *)(iVar7 + 0x5c);
    *(undefined1 *)(iVar7 + 0x68) = 1;
    while (iVar7 + 0x58 != iVar10) {
      if (*(int *)(iVar10 + -8) != 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
        goto LAB_0c2176bc;
      }
      FUN_0c216590(iVar7,iVar10 + -8);
      iVar10 = *(int *)(iVar7 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar7 + 0x68) = 0;
    return;
  }
  uVar9 = (uint)*(byte *)((int)piVar19 + 0xb);
  if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar10 = piVar19[3];
  iVar12 = *(int *)(iVar7 + 0x38);
  piVar5 = unaff_r6;
  if ((*(byte *)((int)piVar19 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar18 = iVar10 << 2;
  }
  else {
    piVar5 = *(int **)(iVar7 + 0x34);
    uVar8 = *(int *)(iVar7 + 0x24) - 1U & piVar19[2] & 0x3fffffffU;
    iVar10 = piVar5[uVar8];
    piVar4 = *(int **)(iVar12 + iVar10 * 4);
    iVar18 = iVar10 << 2;
    if (piVar19 == piVar4) {
      piVar5[uVar8] = piVar19[3];
      iVar12 = *(int *)(iVar7 + 0x38);
    }
    else {
      do {
        piVar3 = piVar4;
        if (iVar10 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar10 = piVar3[3];
        piVar4 = *(int **)(iVar12 + iVar10 * 4);
        iVar18 = iVar10 << 2;
      } while (piVar19 != piVar4);
      piVar3[3] = piVar19[3];
      iVar12 = *(int *)(iVar7 + 0x38);
    }
  }
  *(uint *)(iVar12 + iVar18) = *(int *)(iVar7 + 0x3c) << 1 | 1;
  *(int *)(iVar7 + 0x3c) = iVar10;
  (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  iVar10 = *(int *)(iVar7 + 0x28) + -1;
  *(int *)(iVar7 + 0x28) = iVar10;
  if (-1 < iVar10) {
    return;
  }
  iVar7 = 0;
  uVar14 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  aiStack_30[0] = (int)piVar5 >> 0x1d;
  piVar19 = (int *)&uStack_40;
  aiStack_30[1] = iVar12;
  piStack_28 = piVar5;
  if ((iVar10 != -1) || (*(short *)(iVar7 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar11 = *(undefined4 **)(iVar7 + 0x20);
  uVar8 = (uint)*(byte *)(puVar11 + 1);
  piVar5 = unaff_r6;
  if (unaff_r5 < (int)uVar8) {
    piVar19 = (int *)(&uStack_40 + -uVar8);
    piVar5 = aiStack_30 + uVar8 * -2;
    if (0 < unaff_r5) {
      func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3);
      if ((int)(uint)*(byte *)(puVar11 + 1) <= unaff_r5) goto LAB_0c2102e0;
    }
    piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
    iVar7 = unaff_r5;
    do {
      piVar4[2] = 0;
      piVar4[3] = 3;
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar7 < (int)(uint)*(byte *)(puVar11 + 1));
  }
LAB_0c2102e0:
  piVar19[3] = (int)(puVar11 + 2);
  uVar2 = *(ushort *)((int)puVar11 + 6);
  *piVar19 = unaff_r5;
  piVar19[1] = (int)piVar5;
  piVar19[2] = (uint)uVar2;
  (*(code *)*puVar11)(uVar14,(code *)*puVar11,uVar9,unaff_r4);
  return;
}


