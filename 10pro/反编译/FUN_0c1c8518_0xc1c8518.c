// FUN_0c1c8518 @ 0xc1c8518  (thumb)

undefined4 FUN_0c1c8518(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  undefined8 uVar10;
  
  unaff_r7[6] = param_3 & 0x7fffffff;
  if (param_2 == (param_3 & 0x7fffffff)) {
    if (-1 < param_4 << 0x1f) goto FUN_0c1c84fc;
    if (((unaff_r8 & 0x1800) == 0) && ((unaff_r8 & (int)unaff_r8 >> 8 & 7) == 7)) {
      if (0xfffffff4 < unaff_r10) {
        *unaff_r9 = *unaff_r9 + 1;
      }
      uVar2 = FUN_0c1cfebc();
      return uVar2;
    }
  }
  iVar3 = FUN_0c1deba4();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  puVar6 = *(undefined4 **)(unaff_r4 + 0x14);
  unaff_r7[2] = (uint)puVar6;
  if (0xfffffff4 < (uint)puVar6[1]) {
    *(int *)*puVar6 = *(int *)*puVar6 + 1;
  }
  FUN_0c1c5414();
  uVar4 = unaff_r7[6] + 1;
  if (unaff_r7[7] < uVar4) {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + 0x33) << 0x1c)) {
      uVar2 = FUN_0c1cd54c();
      return uVar2;
    }
    if ((int)uVar4 < 0) {
      uVar10 = FUN_0c67ddb8();
      *(undefined8 *)unaff_r7 = uVar10;
      uVar4 = *unaff_r7;
      uVar7 = unaff_r7[1] & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(uVar4 == 0)) {
        uVar7 = unaff_r7[1] + 0x8007fff4;
      }
      else {
        uVar4 = 0;
        uVar7 = 0xfffffff4;
      }
    }
    else {
      uVar7 = 0;
    }
    puVar5 = (uint *)unaff_r7[2];
    uVar9 = puVar5[1];
    puVar5[1] = uVar7;
    piVar8 = (int *)*puVar5;
    *puVar5 = uVar4;
    if ((uVar9 < 0xfffffff5) || (iVar3 = *piVar8 + -1, *piVar8 = iVar3, 0 < iVar3))
    goto LAB_0c1c8436;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    bVar1 = *(byte *)(unaff_r4 + 5);
  }
  else {
LAB_0c1c8436:
    bVar1 = *(byte *)(unaff_r4 + 5);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
FUN_0c1c84fc:
    uVar2 = FUN_0c1c9d70();
    return uVar2;
  }
  if ((unaff_r8 & 0x1800) == 0) {
    puVar6 = (undefined4 *)FUN_0c1de954();
    if (puVar6 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if ((unaff_r8 & 0x2000) != 0) {
      if (0xfffffff4 < unaff_r10) {
        *unaff_r9 = *unaff_r9 + 1;
      }
      *puVar6 = unaff_r9;
      puVar6[1] = unaff_r10;
      return 1;
    }
    *puVar6 = 0;
    puVar6[1] = 3;
    return 1;
  }
  puVar6 = (undefined4 *)FUN_0c1de954();
  if (puVar6 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar6 = 0;
  if (((unaff_r8 & 0x800) == 0) || (unaff_r7[5] != 0xffffffff)) goto LAB_0c1c848e;
  uVar4 = (uint)*(ushort *)((int)unaff_r11 + 6);
  if (uVar4 != 0xd) {
    if (uVar4 == 0x29) {
      if (*(char *)(unaff_r11[8] + 0x10) == '\0') goto LAB_0c1c848e;
    }
    else if (*(int *)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) == 0)
    goto LAB_0c1c848e;
  }
  *unaff_r11 = *unaff_r11 + 1;
  *puVar6 = unaff_r11;
LAB_0c1c848e:
  puVar6[1] = 0;
  if ((unaff_r8 & 0x1000) == 0) {
    return 1;
  }
  if (unaff_r7[4] == 0xffffffff) {
    uVar4 = (uint)*(ushort *)(unaff_r7[3] + 6);
    if (uVar4 != 0xd) {
      if (uVar4 == 0x29) {
        if (*(char *)(*(int *)(unaff_r7[3] + 0x20) + 0x10) == '\0') {
          return 1;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) == 0) {
        return 1;
      }
    }
    piVar8 = (int *)unaff_r7[3];
    *piVar8 = *piVar8 + 1;
    puVar6[1] = piVar8;
    return 1;
  }
  return 1;
}


