// FUN_0c1cfad8 @ 0xc1cfad8  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

uint FUN_0c1cfad8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 longlong *param_6,int param_7)

{
  char cVar1;
  sbyte sVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 in_stack_000001c8;
  undefined8 uStack_38;
  uint auStack_2c [2];
  
  puVar13 = &uStack_38;
  if (((param_4 != -1) || (*(short *)(param_3 + 6) != 0x1e)) ||
     (iVar12 = *(int *)(param_3 + 0x20), iVar12 == 0)) {
    FUN_0c1cbe30(param_1,0x1e);
    return 0;
  }
  sVar2 = *(sbyte *)(param_7 + 0x2cce9e6b);
  uVar7 = *(uint *)((int)param_6 + 4);
  lVar15 = *param_6;
  lVar3 = *param_6;
  if (uVar7 < 0xfffffff5) {
    lVar3 = *param_6;
    if (uVar7 + 0xb < 0x12) {
      if (3 < (int)uVar7) {
        if (uVar7 != 6) goto LAB_0c1cfc0a;
        return 0;
      }
      goto LAB_0c1cfb18;
    }
LAB_0c1cfbba:
    uVar14 = (undefined4)lVar3;
    iVar10 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0c67e3e0(uVar14,iVar10,uVar14,iVar10);
    if (iVar5 == 0) {
      iVar5 = FUN_0c67e390(uVar14,iVar10,0,0xc3e00000);
      if ((iVar5 != 0) || (iVar5 = FUN_0c67e3cc(uVar14,iVar10,0,0x43e00000), iVar5 != 0))
      goto LAB_0c1cfbf8;
      uVar17 = _fusion_center_update_device(uVar14,iVar10);
      goto LAB_0c1cfb22;
    }
    uVar17 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar15 = lVar3;
LAB_0c1cfb18:
    while (lVar15 < 0) {
LAB_0c1cfc0a:
      do {
        lVar15 = FUN_0c1c4fdc(param_1);
        iVar5 = (int)((ulonglong)lVar15 >> 0x20);
        if (iVar5 == 6) {
          return 0;
        }
        lVar3 = lVar15;
        if (0x11 < iVar5 + 0xbU) goto LAB_0c1cfbba;
      } while (0x3ffffffff < lVar15);
    }
    uVar17 = (ulonglong)(int)lVar15;
LAB_0c1cfb22:
    if (0x1fffffffffffff < uVar17) {
LAB_0c1cfbf8:
      FUN_0c1cf28c(param_1,0x2cb3b148);
      return 0;
    }
  }
  uVar11 = (uint)uVar17;
  auStack_2c[0] = 0;
  piVar6 = *(int **)(param_6 + 1);
  uVar7 = *(uint *)((int)param_6 + 0xc);
  lVar15 = param_6[1];
  if (param_7 < 0x1c) {
    if (0xfffffff4 < uVar7) {
      *piVar6 = *piVar6 + 1;
    }
    iVar5 = FUN_0c1c5414(param_1,auStack_2c);
    if (iVar5 != 0) {
      return 0;
    }
LAB_0c1cfb4a:
    uVar16 = 0;
    uVar4 = 0;
    if (param_5 < 3) goto LAB_0c1cfc4c;
LAB_0c1cfb54:
    if (0xfffffff4 < *(uint *)((int)param_6 + 0x14)) {
      **(int **)(param_6 + 2) = **(int **)(param_6 + 2) + 1;
    }
    uStack_38 = uVar16;
    iVar5 = FUN_0c1b9610(param_1);
    iVar10 = *(int *)(*(int *)(iVar12 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar10 + 4);
    uVar4 = uStack_38;
  }
  else {
    if (uVar7 < 0xfffffff5) {
      if (2 < uVar7) {
        if (uVar7 + 0xb < 0x12) goto LAB_0c1cfc70;
        goto LAB_0c1cfc32;
      }
      uVar16 = FUN_0c67ddd8(piVar6);
    }
    else {
      *piVar6 = *piVar6 + 1;
LAB_0c1cfc70:
      lVar15 = FUN_0c1c4fdc(param_1);
      iVar5 = (int)((ulonglong)lVar15 >> 0x20);
      if (iVar5 == 6) {
        return 0;
      }
      if (iVar5 + 0xbU < 0x12) {
        if (iVar5 != 0) goto LAB_0c1cfd34;
        uVar16 = FUN_0c67ddd8();
      }
      else {
LAB_0c1cfc32:
        uVar16 = CONCAT44((int)((ulonglong)lVar15 >> 0x20) + 0x7ff8000c,(int)lVar15);
      }
    }
    if (param_7 == 0x1c) {
      auStack_2c[0] = FUN_0c67e49c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      goto LAB_0c1cfb4a;
    }
    uVar4 = uVar16;
    if (2 < param_5) goto LAB_0c1cfb54;
LAB_0c1cfc4c:
    iVar5 = 0;
    iVar10 = *(int *)(*(int *)(iVar12 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar10 + 4);
  }
  uStack_38._4_4_ = (uint)((ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)uVar4;
  if (cVar1 != '\0') {
    uVar7 = ActResBP(param_1,0x2cb3b05c);
    return uVar7;
  }
  uVar8 = 1 << sVar2;
  if ((uint)(uVar8 + uVar11 <= *(uint *)(iVar12 + 0x14)) <=
      -((int)(uVar17 >> 0x20) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar11))) {
    uVar7 = FUN_0c1cf28c(param_1,0x2cb3b18c);
    return uVar7;
  }
  iVar10 = *(int *)(iVar10 + 8);
  iVar12 = *(int *)(iVar12 + 0x10) + uVar11;
  lVar15 = CONCAT44(iVar12,iVar10);
  param_6 = (longlong *)(iVar10 + iVar12);
  switch(param_7) {
  case 0x16:
  case 0x17:
    *(char *)(iVar10 + iVar12) = (char)auStack_2c[0];
    break;
  case 0x18:
  case 0x19:
    if (iVar5 != 1) {
      auStack_2c[0]._0_2_ = (ushort)((auStack_2c[0] & 0xff) << 8) | (ushort)auStack_2c[0] >> 8;
    }
    *(ushort *)(iVar10 + iVar12) = (ushort)auStack_2c[0];
    break;
  case 0x1a:
  case 0x1b:
  case 0x1c:
    if (iVar5 != 1) {
      auStack_2c[0] =
           auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
           (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
    }
    *(uint *)(iVar10 + iVar12) = auStack_2c[0];
    break;
  case 0x1d:
    if (iVar5 != 1) {
      uVar4 = CONCAT44(uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18,
                       uStack_38._4_4_ << 0x18 | (uStack_38._4_4_ >> 8 & 0xff) << 0x10 |
                       (uStack_38._4_4_ >> 0x10 & 0xff) << 8 | uStack_38._4_4_ >> 0x18);
    }
    uStack_38._4_4_ = (uint)((ulonglong)uVar4 >> 0x20);
    *(int *)(iVar10 + iVar12) = (int)uVar4;
    *(uint *)((int)param_6 + 4) = uStack_38._4_4_;
    break;
  default:
LAB_0c1cfd34:
    uVar14 = 0xc1cfd39;
    heapcheck();
    puVar9 = (undefined4 *)((ulonglong)lVar15 >> 0x20);
    *puVar9 = param_1;
    puVar9[1] = in_stack_000001c8;
    puVar9[2] = &uStack_38;
    uVar7 = ~(uint)param_6;
    if ((uVar7 == 0) || (puVar13 = (undefined8 *)&stack0x00000138, param_6 != (longlong *)0x0)) {
      *(undefined4 **)((int)puVar13 + -4) = puVar9 + 3;
      *(int *)((int)puVar13 + -8) = (int)lVar15;
      *(undefined4 *)((int)puVar13 + -0xc) = extraout_r1;
      *(undefined4 *)((int)puVar13 + -0x10) = uVar14;
      *(undefined8 **)((int)puVar13 + -0x14) = &uStack_38;
      *(undefined1 **)((int)puVar13 + -0x1c) = (undefined1 *)((int)puVar13 + -8);
      uVar7 = FUN_0c1c9b20(uVar7,6,*(undefined4 *)((int)puVar13 + -0xc));
    }
    return uVar7;
  }
  return 0;
}


