// FUN_0c96ca64 @ 0xc96ca64  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96ca64(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 unaff_r5;
  undefined4 *puVar12;
  uint *puVar13;
  uint *puVar14;
  undefined1 *unaff_r7;
  undefined1 *puVar15;
  char cVar16;
  char cVar17;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  puVar9 = *(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = unaff_r5;
  *(undefined4 *)(param_2 + 0xc) = unaff_r5;
  if (puVar9 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)*puVar9;
    param_3 = (uint)*(byte *)(puVar9 + 5);
    if ((int)(param_3 << 0x1f) < 0) goto FUN_0c96ca90;
    while (FUN_0c688864(puVar9,0x24), puVar9 = puVar12, puVar12 != (undefined4 *)0x0) {
      while( true ) {
        puVar12 = (undefined4 *)*puVar9;
        param_3 = (uint)*(byte *)(puVar9 + 5);
        if (-1 < (int)(param_3 << 0x1f)) break;
FUN_0c96ca90:
        FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
        FUN_0c688864(puVar9,0x24);
        puVar9 = puVar12;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c96caa8;
      }
    }
  }
LAB_0c96caa8:
  uVar4 = uRam2013db18;
  puVar13 = puRam2013db14;
  uVar7 = uRam2013db10 & 0xff;
  if (-1 < (int)(uVar7 << 0x1f)) {
    *(uint *)(unaff_r7 + 4) = uRam2013db10;
    *(uint **)(unaff_r7 + 8) = puVar13;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
LAB_0c96caba:
    puVar13 = (uint *)(unaff_r7 + 4);
    uVar4 = FUN_0c8cb898();
    FUN_0c96b264(puVar13,0x2013db30,uVar4);
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
    uVar4 = uRam2013db18;
    puVar14 = puRam2013db14;
    uVar7 = uRam2013db10 & 0xff;
    param_3 = uVar7 << 0x1f;
    if (-1 < (int)param_3) {
      *puVar13 = uRam2013db10;
      *(uint **)(unaff_r7 + 8) = puVar14;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      goto LAB_0c96cadc;
    }
    if (puRam2013db14 < (uint *)0xb) {
      unaff_r7[4] = (char)((int)puRam2013db14 << 1);
      puVar5 = unaff_r7 + 5;
    }
    else {
      if ((uint *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
      puVar10 = puRam2013db14 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 8) = puVar14;
      *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar14 + 1);
LAB_0c96cadc:
    uVar4 = FUN_0c8cb898();
    FUN_0c96be28(puVar13,0x2013db1c,uVar4);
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
    func_0x0ca00680(puVar5,uVar4,(int)puVar13 + 1);
    goto LAB_0c96caba;
  }
  if (puRam2013db14 < (uint *)0xfffffff0) {
    puVar14 = puRam2013db14 + 4;
    puVar5 = (undefined1 *)FUN_0c689664((uint)puVar14 & 0xfffffff0);
    *(uint *)(unaff_r7 + 4) = (uint)puVar14 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 8) = puVar13;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
    goto LAB_0c96cb1e;
  }
LAB_0c96cb8c:
  cVar17 = SCARRY4((int)puRam2013db14,0x11);
  cVar16 = (int)puRam2013db14 + 0x11 < 0;
  heapcheck();
  iVar6 = iRam0000001f;
  piVar11 = piRam0000001b;
  uVar8 = uRam00000017;
  puVar14 = puRam00000013;
  if (cVar16 == cVar17) {
    if (cVar17 == '\0') {
      puStack_c = puVar13;
      uStack_10 = 0x2013db10;
      unaff_r7 = auStack_28;
      puVar5 = auStack_28;
      puVar15 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_24 = puVar14;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar6;
      if (iVar6 == 0) goto LAB_0c96cc02;
      uVar7 = piVar11[1];
      param_3 = uVar8;
      puVar13 = puVar14;
      if ((uVar8 & uVar8 - 1) != 0) goto LAB_0c96cbd0;
      uVar7 = uVar7 & uVar8 - 1;
    }
    else {
LAB_0c96cbd0:
      puVar14 = puVar13;
      puVar5 = unaff_r7;
      if (param_3 <= uVar7) {
        uVar7 = uVar7 - param_3 * (uVar7 / param_3);
      }
    }
    piVar11 = (int *)0x13;
    puVar14[uVar7] = (uint)(puVar5 + 0xc);
    unaff_r7 = puVar5;
    puVar15 = puVar5;
    if (iRam0000001f != 0) goto code_r0x0c96cbe8;
  }
  else {
    piVar11 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
    uVar7 = piVar11[1];
    uVar8 = *(uint *)(piVar11[2] + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
    }
    *(int **)(*piVar11 + uVar8 * 4) = piVar11 + 2;
    puVar15 = unaff_r7;
  }
  piVar11 = *(int **)(puVar15 + 0xc);
LAB_0c96cc02:
  if (piVar11 != (int *)0x0) {
    bVar1 = *(byte *)(piVar11 + 5);
    piVar3 = (int *)*piVar11;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
        FUN_0c688864(piVar11,0x24);
      }
      else {
        FUN_0c688864(piVar11,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar3 = (int *)*piVar2;
      piVar11 = piVar2;
    }
  }
  iVar6 = *(int *)(puVar15 + 4);
  *(undefined4 *)(puVar15 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)(puVar15 + 8) << 2);
  }
  return;
}


