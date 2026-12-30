// FUN_0c137ac8 @ 0xc137ac8  (thumb)

undefined1 * FUN_0c137ac8(int param_1,int param_2)

{
  undefined1 *puVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint unaff_r5;
  int iVar8;
  ulonglong uVar9;
  
  if ((*(int *)(param_1 + 0x15c) != 0) && (puVar1 = (undefined1 *)FUN_0c1373c0(), -1 < (int)puVar1))
  {
    return puVar1;
  }
  if (param_2 == 0) {
    return (undefined1 *)0x0;
  }
  iVar4 = *(uint *)(param_2 + -4) << 0x1f;
  if (iVar4 < 0) {
    return (undefined1 *)((*(uint *)(param_2 + -4) & 0xfffffffc) - 4);
  }
  uVar2 = 0;
  FUN_0c124180(0x2cb2a860,0x43);
  puVar1 = &stack0x00000170;
  if ((uVar2 & 7) != 0) {
    uVar9 = FUN_0c124180(0x2cb2a888,0x3c,0,*(uint *)(extraout_r1 + 4),iVar4,param_2);
LAB_0c137c36:
    iVar4 = 0x144;
    iVar8 = 0x120;
LAB_0c137b80:
    puVar5 = (undefined1 *)((int)uVar9 + iVar8);
    puVar1 = (undefined1 *)((int)uVar9 + iVar4);
    puVar6 = *(undefined1 **)(puVar5 + 0x2c);
    if (*(undefined1 **)(puVar5 + 0x2c) == (undefined1 *)0x0) goto LAB_0c137c6a;
    do {
      puVar5 = puVar6;
      if ((*(uint *)(puVar5 + 4) == 0) ||
         ((uint)(uVar9 >> 0x20) <= (*(uint *)(puVar5 + 4) & 0xfffffffc))) goto LAB_0c137ba2;
      puVar6 = *(undefined1 **)(puVar5 + 8);
      puVar1 = puVar5;
    } while (puVar6 != (undefined1 *)0x0);
    goto LAB_0c137c24;
  }
  puVar5 = (undefined1 *)(*(uint *)(extraout_r1 + 4) & 0xfffffffc);
  if ((int)(*(uint *)(puVar5 + extraout_r1 + 4) << 0x1f) < 0) {
    if (puVar5 < (undefined1 *)(uVar2 + 0x10)) {
      return puVar1;
    }
    unaff_r5 = extraout_r1 + uVar2;
    *(uint *)(unaff_r5 + 4) = (int)puVar5 - uVar2;
    *(uint *)(extraout_r1 + 4) = *(uint *)(extraout_r1 + 4) & 3 | uVar2;
    *(uint *)(puVar5 + extraout_r1 + 4) = *(uint *)(puVar5 + extraout_r1 + 4) | 2;
    uVar3 = *(uint *)(unaff_r5 + 4);
    uVar7 = uVar3 & 0xfffffffc;
    *(uint *)(puVar5 + extraout_r1) = uVar3;
    if (uVar7 < 0x10) {
LAB_0c137c40:
      unaff_r5 = extraout_r1 + uVar2;
      FUN_0c124180(0x2cb2a820,0x14e,0,puVar5,iVar4,param_2);
      goto LAB_0c137c4c;
    }
    puVar6 = (undefined1 *)(uVar3 << 0x1f);
    if ((int)puVar6 < 0) {
LAB_0c137c18:
      unaff_r5 = extraout_r1 + uVar2;
      puVar1 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)FUN_0c124180(0x2cb2a820,0x14f,0,puVar6,iVar4,param_2);
      goto LAB_0c137c24;
    }
    if (0x3fffff < uVar7) goto LAB_0c137c60;
    iVar8 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
    iVar4 = iVar8 + 0x24;
  }
  else {
    uVar7 = *(uint *)(puVar5 + extraout_r1 + 4) & 0xfffffffc;
    unaff_r5 = *(uint *)(puVar5 + uVar7 + extraout_r1 + 4) & 2;
    if (unaff_r5 == 0) {
LAB_0c137c4c:
      FUN_0c124180(0x2cb2a888,0x4d,unaff_r5);
    }
    else {
      unaff_r5 = *(uint *)(puVar5 + extraout_r1 + 0xc);
      if (unaff_r5 != 0) {
        iVar8 = *(int *)(puVar5 + extraout_r1 + 8);
        *(int *)(unaff_r5 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(puVar5 + extraout_r1 + 0xc);
        }
        unaff_r5 = extraout_r1 + uVar2;
        *(undefined1 **)(unaff_r5 + 4) = puVar5 + (uVar7 - uVar2);
        *(uint *)(extraout_r1 + 4) = uVar2 | *(uint *)(extraout_r1 + 4) & 3;
        puVar6 = *(undefined1 **)(unaff_r5 + 4);
        uVar9 = CONCAT44(puVar6,puVar1) & 0xfffffffcffffffff;
        *(undefined1 **)(puVar5 + uVar7 + extraout_r1) = puVar6;
        puVar5 = puVar6;
        if (((uint)puVar6 & 0xfffffffc) < 0x10) goto LAB_0c137c40;
        if ((int)puVar6 << 0x1f < 0) goto LAB_0c137c18;
        if (0x3fffff < ((uint)puVar6 & 0xfffffffc)) goto LAB_0c137c36;
        iVar8 = (0x1f - LZCOUNT((uint)puVar6 >> 4)) * 0x10;
        iVar4 = iVar8 + 0x24;
        uVar9 = CONCAT44(puVar6,puVar1) & 0xfffffffcffffffff;
        goto LAB_0c137b80;
      }
    }
    puVar1 = (undefined1 *)FUN_0c124180(0x2cb2a888,0x53,unaff_r5);
LAB_0c137c60:
    iVar4 = 0x144;
    iVar8 = 0x120;
  }
  puVar5 = puVar1 + iVar8;
  puVar1 = puVar1 + iVar4;
  puVar6 = *(undefined1 **)(puVar5 + 0x2c);
  if (*(undefined1 **)(puVar5 + 0x2c) == (undefined1 *)0x0) {
LAB_0c137c6a:
    *(uint *)(puVar5 + 0x2c) = unaff_r5;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(undefined1 **)(unaff_r5 + 0xc) = puVar1;
    return puVar1;
  }
  do {
    puVar5 = puVar6;
    if ((*(uint *)(puVar5 + 4) == 0) || (uVar7 <= (*(uint *)(puVar5 + 4) & 0xfffffffc))) {
LAB_0c137ba2:
      *(uint *)(puVar1 + 8) = unaff_r5;
      *(undefined1 **)(unaff_r5 + 8) = puVar5;
      *(undefined1 **)(unaff_r5 + 0xc) = puVar1;
      *(uint *)(puVar5 + 0xc) = unaff_r5;
      return puVar1;
    }
    puVar6 = *(undefined1 **)(puVar5 + 8);
    puVar1 = puVar5;
  } while (puVar6 != (undefined1 *)0x0);
LAB_0c137c24:
  *(uint *)(puVar1 + 8) = unaff_r5;
  *(undefined1 **)(unaff_r5 + 8) = puVar6;
  *(undefined1 **)(unaff_r5 + 0xc) = puVar1;
  return puVar5;
}


