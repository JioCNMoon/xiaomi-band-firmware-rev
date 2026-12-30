// FUN_0c96ca20 @ 0xc96ca20  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96ca20(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  int *unaff_r5;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined1 *unaff_r7;
  undefined1 *puVar16;
  char cVar17;
  char cVar18;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  while (FUN_0c688864(unaff_r4,param_2), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r4;
      param_3 = (uint)*(byte *)(unaff_r4 + 5);
      if (-1 < (int)(param_3 << 0x1f)) break;
      FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c96ca4e;
    }
    param_2 = 0x24;
  }
LAB_0c96ca4e:
  iVar6 = iRam2013db20;
  if (iRam2013db20 != 0) {
    iVar7 = 0;
    do {
      param_3 = uRam2013db1c;
      *(undefined4 *)(uRam2013db1c + iVar7 * 4) = 0;
      puVar10 = puRam2013db24;
      iVar7 = iVar7 + 1;
    } while (iVar6 != iVar7);
    puRam2013db24 = (undefined4 *)0x0;
    uRam2013db28 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)*puVar10;
      param_3 = (uint)*(byte *)(puVar10 + 5);
      if ((int)(param_3 << 0x1f) < 0) goto FUN_0c96ca90;
      while (FUN_0c688864(puVar10,0x24), puVar10 = puVar13, puVar13 != (undefined4 *)0x0) {
        while( true ) {
          puVar13 = (undefined4 *)*puVar10;
          param_3 = (uint)*(byte *)(puVar10 + 5);
          if (-1 < (int)(param_3 << 0x1f)) break;
FUN_0c96ca90:
          FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
          FUN_0c688864(puVar10,0x24);
          puVar10 = puVar13;
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c96caa8;
        }
      }
    }
  }
LAB_0c96caa8:
  uVar4 = uRam2013db18;
  puVar14 = puRam2013db14;
  uVar8 = uRam2013db10 & 0xff;
  if (-1 < (int)(uVar8 << 0x1f)) {
    *(uint *)(unaff_r7 + 4) = uRam2013db10;
    *(uint **)(unaff_r7 + 8) = puVar14;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
LAB_0c96caba:
    puVar14 = (uint *)(unaff_r7 + 4);
    uVar4 = FUN_0c8cb898();
    FUN_0c96b264(puVar14,0x2013db30,uVar4);
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
    uVar4 = uRam2013db18;
    puVar15 = puRam2013db14;
    uVar8 = uRam2013db10 & 0xff;
    param_3 = uVar8 << 0x1f;
    if (-1 < (int)param_3) {
      *puVar14 = uRam2013db10;
      *(uint **)(unaff_r7 + 8) = puVar15;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      goto LAB_0c96cadc;
    }
    if (puRam2013db14 < (uint *)0xb) {
      unaff_r7[4] = (char)((int)puRam2013db14 << 1);
      puVar5 = unaff_r7 + 5;
    }
    else {
      if ((uint *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
      puVar11 = puRam2013db14 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 4) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 8) = puVar15;
      *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar15 + 1);
LAB_0c96cadc:
    uVar4 = FUN_0c8cb898();
    FUN_0c96be28(puVar14,0x2013db1c,uVar4);
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      return;
    }
    return;
  }
  if (puRam2013db14 < (uint *)0xb) {
    unaff_r7[4] = (char)((int)puRam2013db14 << 1);
    puVar5 = unaff_r7 + 5;
LAB_0c96cb1e:
    func_0x0ca00680(puVar5,uVar4,(int)puVar14 + 1);
    goto LAB_0c96caba;
  }
  if (puRam2013db14 < (uint *)0xfffffff0) {
    puVar15 = puRam2013db14 + 4;
    puVar5 = (undefined1 *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 4) = (uint)puVar15 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 8) = puVar14;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
    goto LAB_0c96cb1e;
  }
LAB_0c96cb8c:
  cVar18 = SCARRY4((int)puRam2013db14,0x11);
  cVar17 = (int)puRam2013db14 + 0x11 < 0;
  heapcheck();
  iVar6 = iRam0000001f;
  piVar12 = piRam0000001b;
  uVar9 = uRam00000017;
  puVar15 = puRam00000013;
  if (cVar17 == cVar18) {
    if (cVar18 == '\0') {
      puStack_c = puVar14;
      uStack_10 = 0x2013db10;
      unaff_r7 = auStack_28;
      puVar5 = auStack_28;
      puVar16 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_24 = puVar15;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar6;
      if (iVar6 == 0) goto LAB_0c96cc02;
      uVar8 = piVar12[1];
      param_3 = uVar9;
      puVar14 = puVar15;
      if ((uVar9 & uVar9 - 1) != 0) goto LAB_0c96cbd0;
      uVar8 = uVar8 & uVar9 - 1;
    }
    else {
LAB_0c96cbd0:
      puVar15 = puVar14;
      puVar5 = unaff_r7;
      if (param_3 <= uVar8) {
        uVar8 = uVar8 - param_3 * (uVar8 / param_3);
      }
    }
    piVar12 = (int *)0x13;
    puVar15[uVar8] = (uint)(puVar5 + 0xc);
    unaff_r7 = puVar5;
    puVar16 = puVar5;
    if (iRam0000001f != 0) goto code_r0x0c96cbe8;
  }
  else {
    piVar12 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
    uVar8 = piVar12[1];
    uVar9 = *(uint *)(piVar12[2] + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
    }
    *(int **)(*piVar12 + uVar9 * 4) = piVar12 + 2;
    puVar16 = unaff_r7;
  }
  piVar12 = *(int **)(puVar16 + 0xc);
LAB_0c96cc02:
  if (piVar12 != (int *)0x0) {
    bVar1 = *(byte *)(piVar12 + 5);
    piVar3 = (int *)*piVar12;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
      }
      else {
        FUN_0c688864(piVar12,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar3 = (int *)*piVar2;
      piVar12 = piVar2;
    }
  }
  iVar6 = *(int *)(puVar16 + 4);
  *(undefined4 *)(puVar16 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(puVar16 + 8) << 2);
  }
  return;
}


