// FUN_0c96ca58 @ 0xc96ca58  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96ca58(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  uint unaff_r5;
  uint *puVar13;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  char cVar15;
  char cVar16;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  do {
    uVar8 = *param_2;
    *(uint *)(uVar8 + param_4 * 4) = unaff_r5;
    param_4 = param_4 + 1;
  } while (param_1 != param_4);
  puVar10 = (uint *)param_2[2];
  param_2[2] = unaff_r5;
  param_2[3] = unaff_r5;
  if (puVar10 != (uint *)0x0) {
    puVar13 = (uint *)*puVar10;
    uVar8 = (uint)(byte)puVar10[5];
    if ((int)(uVar8 << 0x1f) < 0) goto FUN_0c96ca90;
    while (FUN_0c688864(puVar10,0x24), puVar10 = puVar13, puVar13 != (uint *)0x0) {
      while( true ) {
        puVar13 = (uint *)*puVar10;
        uVar8 = (uint)(byte)puVar10[5];
        if (-1 < (int)(uVar8 << 0x1f)) break;
FUN_0c96ca90:
        FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
        FUN_0c688864(puVar10,0x24);
        puVar10 = puVar13;
        if (puVar13 == (uint *)0x0) goto LAB_0c96caa8;
      }
    }
  }
LAB_0c96caa8:
  uVar5 = uRam2013db18;
  puVar10 = puRam2013db14;
  uVar9 = uRam2013db10 & 0xff;
  if (-1 < (int)(uVar9 << 0x1f)) {
    *(uint *)(unaff_r7 + 4) = uRam2013db10;
    *(uint **)(unaff_r7 + 8) = puVar10;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
LAB_0c96caba:
    puVar10 = (uint *)(unaff_r7 + 4);
    uVar5 = FUN_0c8cb898();
    FUN_0c96b264(puVar10,0x2013db30,uVar5);
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
    uVar5 = uRam2013db18;
    puVar13 = puRam2013db14;
    uVar9 = uRam2013db10 & 0xff;
    uVar8 = uVar9 << 0x1f;
    if (-1 < (int)uVar8) {
      *puVar10 = uRam2013db10;
      *(uint **)(unaff_r7 + 8) = puVar13;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
      goto LAB_0c96cadc;
    }
    if (puRam2013db14 < (uint *)0xb) {
      unaff_r7[4] = (char)((int)puRam2013db14 << 1);
      puVar6 = unaff_r7 + 5;
    }
    else {
      if ((uint *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
      puVar11 = puRam2013db14 + 4;
      puVar6 = (undefined1 *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 4) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 8) = puVar13;
      *(undefined1 **)(unaff_r7 + 0xc) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar5,(int)puVar13 + 1);
LAB_0c96cadc:
    uVar5 = FUN_0c8cb898();
    FUN_0c96be28(puVar10,0x2013db1c,uVar5);
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      return;
    }
    return;
  }
  if (puRam2013db14 < (uint *)0xb) {
    unaff_r7[4] = (char)((int)puRam2013db14 << 1);
    puVar6 = unaff_r7 + 5;
LAB_0c96cb1e:
    func_0x0ca00680(puVar6,uVar5,(int)puVar10 + 1);
    goto LAB_0c96caba;
  }
  if (puRam2013db14 < (uint *)0xfffffff0) {
    puVar13 = puRam2013db14 + 4;
    puVar6 = (undefined1 *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
    *(uint *)(unaff_r7 + 4) = (uint)puVar13 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 8) = puVar10;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar6;
    goto LAB_0c96cb1e;
  }
LAB_0c96cb8c:
  cVar16 = SCARRY4((int)puRam2013db14,0x11);
  cVar15 = (int)puRam2013db14 + 0x11 < 0;
  heapcheck();
  iVar7 = iRam0000001f;
  piVar12 = piRam0000001b;
  uVar3 = uRam00000017;
  puVar13 = puRam00000013;
  if (cVar15 == cVar16) {
    if (cVar16 == '\0') {
      puStack_c = puVar10;
      uStack_10 = 0x2013db10;
      unaff_r7 = auStack_28;
      puVar6 = auStack_28;
      puVar14 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_24 = puVar13;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar7;
      if (iVar7 == 0) goto LAB_0c96cc02;
      uVar9 = piVar12[1];
      uVar8 = uVar3;
      puVar10 = puVar13;
      if ((uVar3 & uVar3 - 1) != 0) goto LAB_0c96cbd0;
      uVar9 = uVar9 & uVar3 - 1;
    }
    else {
LAB_0c96cbd0:
      puVar13 = puVar10;
      puVar6 = unaff_r7;
      if (uVar8 <= uVar9) {
        uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
      }
    }
    piVar12 = (int *)0x13;
    puVar13[uVar9] = (uint)(puVar6 + 0xc);
    unaff_r7 = puVar6;
    puVar14 = puVar6;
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
    puVar14 = unaff_r7;
  }
  piVar12 = *(int **)(puVar14 + 0xc);
LAB_0c96cc02:
  if (piVar12 != (int *)0x0) {
    bVar1 = *(byte *)(piVar12 + 5);
    piVar4 = (int *)*piVar12;
    while( true ) {
      piVar2 = piVar4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
        FUN_0c688864(piVar12,0x24);
      }
      else {
        FUN_0c688864(piVar12,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar4 = (int *)*piVar2;
      piVar12 = piVar2;
    }
  }
  iVar7 = *(int *)(puVar14 + 4);
  *(undefined4 *)(puVar14 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)(puVar14 + 8) << 2);
  }
  return;
}


