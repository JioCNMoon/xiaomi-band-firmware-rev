// FUN_0c22bea0 @ 0xc22bea0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22c118) */
/* WARNING: Removing unreachable block (ram,0x0c22c120) */
/* WARNING: Removing unreachable block (ram,0x0c22c12c) */
/* WARNING: Removing unreachable block (ram,0x0c22c1e8) */
/* WARNING: Removing unreachable block (ram,0x0c22c32c) */
/* WARNING: Removing unreachable block (ram,0x0c22c332) */
/* WARNING: Removing unreachable block (ram,0x0c22c338) */
/* WARNING: Removing unreachable block (ram,0x0c22c140) */
/* WARNING: Removing unreachable block (ram,0x0c22c146) */
/* WARNING: Removing unreachable block (ram,0x0c22c240) */
/* WARNING: Removing unreachable block (ram,0x0c22c24e) */
/* WARNING: Removing unreachable block (ram,0x0c22c254) */
/* WARNING: Removing unreachable block (ram,0x0c22c1f2) */
/* WARNING: Removing unreachable block (ram,0x0c22c20e) */
/* WARNING: Removing unreachable block (ram,0x0c22c21c) */
/* WARNING: Removing unreachable block (ram,0x0c22c354) */
/* WARNING: Removing unreachable block (ram,0x0c22c362) */
/* WARNING: Removing unreachable block (ram,0x0c22c23c) */
/* WARNING: Removing unreachable block (ram,0x0c22c14a) */
/* WARNING: Removing unreachable block (ram,0x0c22c150) */
/* WARNING: Removing unreachable block (ram,0x0c22c22e) */
/* WARNING: Removing unreachable block (ram,0x0c22c156) */
/* WARNING: Removing unreachable block (ram,0x0c22c256) */
/* WARNING: Removing unreachable block (ram,0x0c22c2a2) */
/* WARNING: Removing unreachable block (ram,0x0c22c25c) */
/* WARNING: Removing unreachable block (ram,0x0c22c33a) */
/* WARNING: Removing unreachable block (ram,0x0c22c260) */
/* WARNING: Removing unreachable block (ram,0x0c22c2a8) */
/* WARNING: Removing unreachable block (ram,0x0c22c2b6) */
/* WARNING: Removing unreachable block (ram,0x0c22c2bc) */
/* WARNING: Removing unreachable block (ram,0x0c22c2c0) */
/* WARNING: Removing unreachable block (ram,0x0c22c268) */
/* WARNING: Removing unreachable block (ram,0x0c22c274) */
/* WARNING: Removing unreachable block (ram,0x0c22c34c) */
/* WARNING: Removing unreachable block (ram,0x0c22c27a) */
/* WARNING: Removing unreachable block (ram,0x0c22c164) */
/* WARNING: Removing unreachable block (ram,0x0c22c2c6) */
/* WARNING: Removing unreachable block (ram,0x0c22c16c) */
/* WARNING: Removing unreachable block (ram,0x0c22c17a) */
/* WARNING: Removing unreachable block (ram,0x0c22c186) */
/* WARNING: Removing unreachable block (ram,0x0c22c2ce) */
/* WARNING: Removing unreachable block (ram,0x0c22c192) */
/* WARNING: Removing unreachable block (ram,0x0c22c282) */
/* WARNING: Removing unreachable block (ram,0x0c22c292) */
/* WARNING: Removing unreachable block (ram,0x0c22c1aa) */
/* WARNING: Removing unreachable block (ram,0x0c22c31c) */
/* WARNING: Removing unreachable block (ram,0x0c22c1c6) */
/* WARNING: Removing unreachable block (ram,0x0c22c368) */
/* WARNING: Removing unreachable block (ram,0x0c22c1dc) */
/* WARNING: Removing unreachable block (ram,0x0c22c304) */
/* WARNING: Removing unreachable block (ram,0x0c22c30a) */
/* WARNING: Removing unreachable block (ram,0x0c22c314) */
/* WARNING: Removing unreachable block (ram,0x0c22c2d6) */
/* WARNING: Removing unreachable block (ram,0x0c22c2de) */
/* WARNING: Removing unreachable block (ram,0x0c22c2e0) */
/* WARNING: Removing unreachable block (ram,0x0c22c2ee) */
/* WARNING: Removing unreachable block (ram,0x0c22c2f6) */
/* WARNING: Removing unreachable block (ram,0x0c22c2fa) */
/* WARNING: Removing unreachable block (ram,0x0c22c2fe) */
/* WARNING: Removing unreachable block (ram,0x0c22c2e2) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c22bea0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 longlong *param_6,int param_7)

{
  char cVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined8 extraout_d7;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined4 in_stack_000000cc;
  uint uStack_30;
  uint uStack_2c;
  
  if (((param_4 != -1) || (*(short *)(param_3 + 6) != 0x1e)) ||
     (iVar11 = *(int *)(param_3 + 0x20), iVar11 == 0)) {
    FUN_0c228448(param_1,0x1e);
    return 0;
  }
  uStack_2c = (uint)*(byte *)(param_7 + 0x2cd8ae23);
  uVar8 = *(uint *)((int)param_6 + 4);
  lVar12 = *param_6;
  lVar2 = *param_6;
  if (uVar8 < 0xfffffff5) {
    lVar2 = *param_6;
    if (uVar8 + 0xb < 0x12) {
      if (3 < (int)uVar8) {
        if (uVar8 != 6) goto LAB_0c22bfb4;
        return 0;
      }
      goto LAB_0c22bee4;
    }
LAB_0c22bf64:
    uVar7 = (undefined4)lVar2;
    iVar5 = (int)((ulonglong)lVar2 >> 0x20) + 0x7ff8000c;
    iVar4 = FUN_0ca9d940(uVar7,iVar5,uVar7,iVar5);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca9d8f0(uVar7,iVar5,0,0xc3e00000);
      if ((iVar4 != 0) || (iVar4 = FUN_0ca9d92c(uVar7,iVar5,0,0x43e00000), iVar4 != 0))
      goto LAB_0c22bfa2;
      uVar14 = FUN_0ca9de14(uVar7,iVar5);
      goto LAB_0c22beec;
    }
    uVar14 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar12 = lVar2;
LAB_0c22bee4:
    while (lVar12 < 0) {
LAB_0c22bfb4:
      do {
        lVar12 = FUN_0c2217d4(param_1);
        iVar4 = (int)((ulonglong)lVar12 >> 0x20);
        if (iVar4 == 6) {
          return 0;
        }
        lVar2 = lVar12;
        if (0x11 < iVar4 + 0xbU) goto LAB_0c22bf64;
      } while (0x3ffffffff < lVar12);
    }
    uVar14 = (ulonglong)(int)lVar12;
LAB_0c22beec:
    if (0x1fffffffffffff < uVar14) {
LAB_0c22bfa2:
      FUN_0c22b8a0(param_1,0x2cbe24e4);
      return 0;
    }
  }
  uVar8 = (uint)(uVar14 >> 0x20);
  uVar6 = (uint)uVar14;
  if (param_5 < 2) {
    iVar4 = 0;
    iVar5 = *(int *)(*(int *)(iVar11 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar5 + 4);
  }
  else {
    if (0xfffffff4 < *(uint *)((int)param_6 + 0xc)) {
      **(int **)(param_6 + 1) = **(int **)(param_6 + 1) + 1;
    }
    uStack_30 = uVar8;
    iVar4 = FUN_0c215e58(param_1);
    iVar5 = *(int *)(*(int *)(iVar11 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar5 + 4);
    uVar8 = uStack_30;
  }
  if (cVar1 != '\0') {
    uVar8 = FUN_0c226198(param_1,4,0x2cbe23f8);
    return uVar8;
  }
  uVar9 = 1 << (uStack_2c & 0xff);
  if ((uint)(uVar9 + uVar6 <= *(uint *)(iVar11 + 0x14)) <=
      -(uVar8 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar6))) {
    uVar8 = FUN_0c226198(param_1,1,0x2cbe2528);
    return uVar8;
  }
  iVar5 = *(int *)(iVar5 + 8);
  piVar10 = (int *)(*(int *)(iVar11 + 0x10) + uVar6);
  switch(param_7) {
  case 0x16:
    uVar9 = (uint)*(char *)(iVar5 + (int)piVar10);
    break;
  case 0x17:
    uVar9 = (uint)*(byte *)(iVar5 + (int)piVar10);
    break;
  case 0x18:
    uVar3 = *(ushort *)(iVar5 + (int)piVar10);
    if (iVar4 != 1) {
      uVar3 = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
    }
    uVar9 = (uint)(short)uVar3;
    break;
  case 0x19:
    uVar3 = *(ushort *)(iVar5 + (int)piVar10);
    if (iVar4 != 1) {
      return (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    }
    return (uint)uVar3;
  case 0x1a:
    uVar8 = *(uint *)(iVar5 + (int)piVar10);
    if (iVar4 != 1) {
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
    }
    return uVar8;
  case 0x1b:
    uVar8 = *(uint *)(iVar5 + (int)piVar10);
    if (iVar4 != 1) {
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
    }
    if (-1 < (int)uVar8) {
      return uVar8;
    }
    uVar13 = FUN_0ca9d318();
    goto LAB_0c22c01c;
  case 0x1c:
    uVar8 = *(uint *)(iVar5 + (int)piVar10);
    if (iVar4 != 1) {
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
    }
    uVar13 = FUN_0ca9d35c(uVar8);
LAB_0c22c01c:
    uVar9 = (uint)uVar13;
    uVar8 = (uint)((ulonglong)uVar13 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar8 && (uint)(uVar9 == 0) <= 0x7ff00000 - uVar8) {
      uVar9 = 0;
    }
    break;
  case 0x1d:
    uVar6 = *(uint *)(iVar5 + (int)piVar10);
    uVar9 = *(uint *)((int)piVar10 + iVar5 + 4);
    uVar8 = uVar9;
    if (iVar4 != 1) {
      uVar8 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar6 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
    }
    uVar9 = 0;
    if ((uVar8 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(uVar6 == 0))
    {
      uVar9 = uVar6;
    }
    break;
  default:
    FUN_0ca47fd4();
    *piVar10 = param_7 + -0x16;
    piVar10[1] = (int)&stack0x000000b0;
    piVar10[2] = (int)&uStack_30;
    vrev(extraout_d7,2);
    FUN_0c228448(in_stack_000000cc._3_1_,0x1e);
    return 0;
  }
  return uVar9;
}


