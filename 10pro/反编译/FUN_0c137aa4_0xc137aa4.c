// FUN_0c137aa4 @ 0xc137aa4  (thumb)

undefined1 * FUN_0c137aa4(undefined1 *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r5;
  int iVar9;
  ulonglong uVar10;
  int in_stack_0000023c;
  
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  if ((uVar7 != 0) || (param_1 = (undefined1 *)FUN_0c12697c(), -1 < (int)param_1)) {
    return param_1;
  }
  FUN_0c124180(0x2cb2a83c,0x76,0);
  if ((in_stack_0000023c != 0) && (puVar2 = (undefined1 *)FUN_0c1373c0(), -1 < (int)puVar2)) {
    return puVar2;
  }
  if (extraout_r1 == 0) {
    return (undefined1 *)0x0;
  }
  iVar4 = *(uint *)(extraout_r1 + -4) << 0x1f;
  if (iVar4 < 0) {
    return (undefined1 *)((*(uint *)(extraout_r1 + -4) & 0xfffffffc) - 4);
  }
  uVar7 = 0;
  FUN_0c124180(0x2cb2a860,0x43);
  puVar2 = &stack0x00000160;
  if ((uVar7 & 7) != 0) {
    uVar10 = FUN_0c124180(0x2cb2a888,0x3c,0,*(uint *)(extraout_r1_00 + 4),iVar4,extraout_r1);
LAB_0c137c36:
    iVar4 = 0x144;
    iVar9 = 0x120;
LAB_0c137b80:
    puVar5 = (undefined1 *)((int)uVar10 + iVar9);
    puVar2 = (undefined1 *)((int)uVar10 + iVar4);
    puVar6 = *(undefined1 **)(puVar5 + 0x2c);
    if (*(undefined1 **)(puVar5 + 0x2c) == (undefined1 *)0x0) goto LAB_0c137c6a;
    do {
      puVar5 = puVar6;
      if ((*(uint *)(puVar5 + 4) == 0) ||
         ((uint)(uVar10 >> 0x20) <= (*(uint *)(puVar5 + 4) & 0xfffffffc))) goto LAB_0c137ba2;
      puVar6 = *(undefined1 **)(puVar5 + 8);
      puVar2 = puVar5;
    } while (puVar6 != (undefined1 *)0x0);
    goto LAB_0c137c24;
  }
  puVar5 = (undefined1 *)(*(uint *)(extraout_r1_00 + 4) & 0xfffffffc);
  if ((int)(*(uint *)(puVar5 + extraout_r1_00 + 4) << 0x1f) < 0) {
    if (puVar5 < (undefined1 *)(uVar7 + 0x10)) {
      return puVar2;
    }
    unaff_r5 = extraout_r1_00 + uVar7;
    *(uint *)(unaff_r5 + 4) = (int)puVar5 - uVar7;
    *(uint *)(extraout_r1_00 + 4) = *(uint *)(extraout_r1_00 + 4) & 3 | uVar7;
    *(uint *)(puVar5 + extraout_r1_00 + 4) = *(uint *)(puVar5 + extraout_r1_00 + 4) | 2;
    uVar3 = *(uint *)(unaff_r5 + 4);
    uVar8 = uVar3 & 0xfffffffc;
    *(uint *)(puVar5 + extraout_r1_00) = uVar3;
    if (uVar8 < 0x10) {
LAB_0c137c40:
      unaff_r5 = extraout_r1_00 + uVar7;
      FUN_0c124180(0x2cb2a820,0x14e,0,puVar5,iVar4,extraout_r1);
      goto LAB_0c137c4c;
    }
    puVar6 = (undefined1 *)(uVar3 << 0x1f);
    if ((int)puVar6 < 0) {
LAB_0c137c18:
      unaff_r5 = extraout_r1_00 + uVar7;
      puVar2 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0c124180(0x2cb2a820,0x14f,0,puVar6,iVar4,extraout_r1);
      goto LAB_0c137c24;
    }
    if (0x3fffff < uVar8) goto LAB_0c137c60;
    iVar9 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
    iVar4 = iVar9 + 0x24;
  }
  else {
    uVar8 = *(uint *)(puVar5 + extraout_r1_00 + 4) & 0xfffffffc;
    unaff_r5 = *(uint *)(puVar5 + uVar8 + extraout_r1_00 + 4) & 2;
    if (unaff_r5 == 0) {
LAB_0c137c4c:
      FUN_0c124180(0x2cb2a888,0x4d,unaff_r5);
    }
    else {
      unaff_r5 = *(uint *)(puVar5 + extraout_r1_00 + 0xc);
      if (unaff_r5 != 0) {
        iVar9 = *(int *)(puVar5 + extraout_r1_00 + 8);
        *(int *)(unaff_r5 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(puVar5 + extraout_r1_00 + 0xc);
        }
        unaff_r5 = extraout_r1_00 + uVar7;
        *(undefined1 **)(unaff_r5 + 4) = puVar5 + (uVar8 - uVar7);
        *(uint *)(extraout_r1_00 + 4) = uVar7 | *(uint *)(extraout_r1_00 + 4) & 3;
        puVar6 = *(undefined1 **)(unaff_r5 + 4);
        uVar10 = CONCAT44(puVar6,puVar2) & 0xfffffffcffffffff;
        *(undefined1 **)(puVar5 + uVar8 + extraout_r1_00) = puVar6;
        puVar5 = puVar6;
        if (((uint)puVar6 & 0xfffffffc) < 0x10) goto LAB_0c137c40;
        if ((int)puVar6 << 0x1f < 0) goto LAB_0c137c18;
        if (0x3fffff < ((uint)puVar6 & 0xfffffffc)) goto LAB_0c137c36;
        iVar9 = (0x1f - LZCOUNT((uint)puVar6 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x24;
        uVar10 = CONCAT44(puVar6,puVar2) & 0xfffffffcffffffff;
        goto LAB_0c137b80;
      }
    }
    puVar2 = (undefined1 *)FUN_0c124180(0x2cb2a888,0x53,unaff_r5);
LAB_0c137c60:
    iVar4 = 0x144;
    iVar9 = 0x120;
  }
  puVar5 = puVar2 + iVar9;
  puVar2 = puVar2 + iVar4;
  puVar6 = *(undefined1 **)(puVar5 + 0x2c);
  if (*(undefined1 **)(puVar5 + 0x2c) == (undefined1 *)0x0) {
LAB_0c137c6a:
    *(uint *)(puVar5 + 0x2c) = unaff_r5;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(undefined1 **)(unaff_r5 + 0xc) = puVar2;
    return puVar2;
  }
  do {
    puVar5 = puVar6;
    if ((*(uint *)(puVar5 + 4) == 0) || (uVar8 <= (*(uint *)(puVar5 + 4) & 0xfffffffc))) {
LAB_0c137ba2:
      *(uint *)(puVar2 + 8) = unaff_r5;
      *(undefined1 **)(unaff_r5 + 8) = puVar5;
      *(undefined1 **)(unaff_r5 + 0xc) = puVar2;
      *(uint *)(puVar5 + 0xc) = unaff_r5;
      return puVar2;
    }
    puVar6 = *(undefined1 **)(puVar5 + 8);
    puVar2 = puVar5;
  } while (puVar6 != (undefined1 *)0x0);
LAB_0c137c24:
  *(uint *)(puVar2 + 8) = unaff_r5;
  *(undefined1 **)(unaff_r5 + 8) = puVar6;
  *(undefined1 **)(unaff_r5 + 0xc) = puVar2;
  return puVar5;
}


