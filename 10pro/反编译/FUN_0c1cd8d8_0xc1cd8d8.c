// FUN_0c1cd8d8 @ 0xc1cd8d8  (thumb)

undefined8 FUN_0c1cd8d8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  sbyte sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  int iVar24;
  undefined4 *unaff_r10;
  char in_ZR;
  bool bVar25;
  bool bVar26;
  longlong lVar27;
  undefined8 uVar28;
  undefined4 in_stack_00000200;
  undefined4 *in_stack_00000284;
  
  if ((in_ZR == '\0') || (8 < *(ushort *)((int)param_3 + 6) - 0x15)) {
    ActResBP(param_2,0x2cb3b044,0x2cb3b32c);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  uVar14 = param_3[10];
  if ((int)uVar14 < 0) {
    return 0x600000000;
  }
  if (uVar14 == 0) goto LAB_0c1cd930;
  switch(*(undefined1 *)(*(ushort *)((int)param_3 + 6) + 0x2cce9e6b)) {
  case 0:
    puVar11 = (undefined1 *)param_3[9];
    puVar21 = puVar11 + (uVar14 - 1);
    if (puVar11 < puVar11 + (uVar14 - 1)) {
      do {
        uVar1 = *puVar11;
        puVar12 = puVar11 + 1;
        *puVar11 = *puVar21;
        puVar22 = puVar21 + -1;
        *puVar21 = uVar1;
        puVar11 = puVar12;
        puVar21 = puVar22;
      } while (puVar12 < puVar22);
    }
    break;
  case 1:
    puVar6 = (undefined2 *)param_3[9];
    puVar15 = puVar6 + uVar14 + 0x7fffffff;
    if (puVar6 < puVar6 + uVar14 + 0x7fffffff) {
      do {
        uVar2 = *puVar6;
        puVar7 = puVar6 + 1;
        *puVar6 = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar2;
        puVar6 = puVar7;
        puVar15 = puVar16;
      } while (puVar7 < puVar16);
    }
    break;
  case 2:
    puVar9 = (undefined4 *)param_3[9];
    puVar19 = puVar9 + uVar14 + 0x3fffffff;
    if (puVar9 < puVar9 + uVar14 + 0x3fffffff) {
      do {
        uVar4 = *puVar9;
        puVar10 = puVar9 + 1;
        *puVar9 = *puVar19;
        puVar20 = puVar19 + -1;
        *puVar19 = uVar4;
        puVar9 = puVar10;
        puVar19 = puVar20;
      } while (puVar10 < puVar20);
    }
    break;
  case 3:
    puVar8 = (undefined8 *)param_3[9];
    puVar17 = puVar8 + uVar14 + 0x1fffffff;
    if (puVar8 < puVar8 + uVar14 + 0x1fffffff) {
      do {
        uVar28 = *puVar8;
        *puVar8 = *puVar17;
        puVar8 = puVar8 + 1;
        puVar18 = puVar17 + -1;
        *puVar17 = uVar28;
        puVar17 = puVar18;
      } while (puVar8 < puVar18);
    }
    break;
  default:
    uVar4 = heapcheck();
    bVar26 = (int *)0xcd < unaff_r4;
    bVar25 = unaff_r4 == (int *)0xce;
    piVar13 = param_3;
    puVar9 = (undefined4 *)register0x00000054;
    if (unaff_r4 != (int *)0x0) {
      puVar9 = (undefined4 *)&stack0x00000248;
      unaff_r7 = (int *)&stack0x00000258;
      if ((uVar14 != 0xffffffff) || (8 < (ushort)(*(short *)((int)param_3 + 6) - 0x15U))) {
        ActResBP(uVar4,0x2cb3b044,0x2cb3b32c);
        return 0x600000000;
      }
      if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
        ActResBP(uVar4,0x2cb3b05c);
        return 0x600000000;
      }
      unaff_r5 = param_3[10];
      if ((int)unaff_r5 < 0) {
        return 0x600000000;
      }
      piVar13 = (int *)*in_stack_00000284;
      uVar14 = in_stack_00000284[1];
      bVar26 = 0xfffffff3 < uVar14;
      bVar25 = uVar14 == 0xfffffff4;
      unaff_r4 = param_3;
      in_stack_00000200 = uVar4;
      unaff_r10 = in_stack_00000284;
    }
    lVar27 = CONCAT44(uVar14,piVar13);
    if (bVar26 && !bVar25) {
      *piVar13 = *piVar13 + 1;
      goto LAB_0c1cda64;
    }
    if (uVar14 + 0xb < 0x12) {
      if ((int)uVar14 < 4) goto LAB_0c1cda64;
      if (uVar14 == 6) {
        return 0x600000000;
      }
      do {
        do {
          lVar27 = FUN_0c1c4fdc(in_stack_00000200);
          iVar5 = (int)((ulonglong)lVar27 >> 0x20);
          if (iVar5 == 6) {
            return 0x600000000;
          }
          if (0x11 < iVar5 + 0xbU) goto LAB_0c1cda22;
        } while (0x3ffffffff < lVar27);
LAB_0c1cda64:
        uVar14 = (uint)lVar27;
      } while (lVar27 < 0);
LAB_0c1cda68:
      if (-1 < (int)uVar14) {
        if ((int)unaff_r5 <= (int)uVar14) {
          uVar14 = unaff_r5;
        }
        goto LAB_0c1cda74;
      }
    }
    else {
LAB_0c1cda22:
      uVar4 = (undefined4)lVar27;
      iVar24 = (int)((ulonglong)lVar27 >> 0x20) + 0x7ff8000c;
      iVar5 = FUN_0c67e3e0(uVar4,iVar24);
      if (iVar5 != 0) {
        uVar14 = 0;
        goto LAB_0c1cda74;
      }
      iVar5 = FUN_0c67e390(uVar4,iVar24,0,0xc1e00000);
      if (iVar5 == 0) {
        iVar5 = FUN_0c67e3cc(uVar4,iVar24,0xffc00000,0x41dfffff);
        uVar14 = unaff_r5;
        if (iVar5 != 0) goto LAB_0c1cda74;
        uVar14 = FUN_0c67e40c(uVar4,iVar24);
        goto LAB_0c1cda68;
      }
      uVar14 = 0x80000000;
    }
    uVar14 = unaff_r5 + uVar14 & ~((int)(unaff_r5 + uVar14) >> 0x1f);
LAB_0c1cda74:
    puVar9[1] = unaff_r5;
    puVar9[2] = unaff_r5;
    *puVar9 = 0;
    iVar5 = FUN_0c1c6130(in_stack_00000200,unaff_r7,unaff_r10[2],unaff_r10[3]);
    if (iVar5 != 0) {
      return 0x600000000;
    }
    unaff_r7[1] = unaff_r5;
    uVar23 = unaff_r5;
    if ((2 < unaff_r7[10]) && (uVar4 = unaff_r10[4], unaff_r10[5] != 3)) {
      *puVar9 = 0;
      puVar9[1] = unaff_r5;
      puVar9[2] = unaff_r5;
      iVar5 = FUN_0c1c6130(in_stack_00000200,unaff_r7 + 1,uVar4);
      if (iVar5 != 0) {
        return 0x600000000;
      }
      uVar23 = unaff_r7[1];
    }
    iVar5 = uVar23 - *unaff_r7;
    if ((int)(unaff_r5 - uVar14) <= iVar5) {
      iVar5 = unaff_r5 - uVar14;
    }
    if (0 < iVar5) {
      if (*(char *)(*(int *)(*(int *)(unaff_r4[8] + 0xc) + 0x20) + 4) != '\0') {
        uVar28 = ActResBP(in_stack_00000200,0x2cb3b05c);
        return uVar28;
      }
      sVar3 = *(sbyte *)(*(ushort *)((int)unaff_r4 + 6) + 0x2cce9e6b);
      func_0x0c4c7d80(unaff_r4[9] + (uVar14 << sVar3),(*unaff_r7 << sVar3) + unaff_r4[9],
                      iVar5 << sVar3);
    }
    *unaff_r4 = *unaff_r4 + 1;
    return CONCAT44(0xffffffff,unaff_r4);
  }
LAB_0c1cd930:
  *param_3 = *param_3 + 1;
  return CONCAT44(0xffffffff,param_3);
}


