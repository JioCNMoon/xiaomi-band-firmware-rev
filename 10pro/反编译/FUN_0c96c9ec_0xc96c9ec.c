// FUN_0c96c9ec @ 0xc96c9ec  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96c9ec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char cVar15;
  char cVar16;
  undefined1 auStack_50 [4];
  undefined4 *puStack_4c;
  uint uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar5 = iRam2013db34;
  puVar13 = auStack_28;
  puVar12 = auStack_28;
  if (iRam2013db34 != 0) {
    iVar6 = 0;
    do {
      param_3 = uRam2013db30;
      *(undefined4 *)(uRam2013db30 + iVar6 * 4) = 0;
      puVar9 = puRam2013db38;
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    puRam2013db38 = (undefined4 *)0x0;
    uRam2013db3c = 0;
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar9;
      param_3 = (uint)*(byte *)(puVar9 + 5);
      if ((int)(param_3 << 0x1f) < 0) goto LAB_0c96ca36;
      while (FUN_0c688864(puVar9,0x24), puVar9 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar9;
          param_3 = (uint)*(byte *)(puVar9 + 5);
          if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c96ca36:
          FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
          FUN_0c688864(puVar9,0x24);
          puVar9 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c96ca4e;
        }
      }
    }
  }
LAB_0c96ca4e:
  iVar5 = iRam2013db20;
  if (iRam2013db20 != 0) {
    iVar6 = 0;
    do {
      param_3 = uRam2013db1c;
      *(undefined4 *)(uRam2013db1c + iVar6 * 4) = 0;
      puVar9 = puRam2013db24;
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    puRam2013db24 = (undefined4 *)0x0;
    uRam2013db28 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar9;
      param_3 = (uint)*(byte *)(puVar9 + 5);
      if ((int)(param_3 << 0x1f) < 0) goto FUN_0c96ca90;
      while (FUN_0c688864(puVar9,0x24), puVar9 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar9;
          param_3 = (uint)*(byte *)(puVar9 + 5);
          if (-1 < (int)(param_3 << 0x1f)) break;
FUN_0c96ca90:
          FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
          FUN_0c688864(puVar9,0x24);
          puVar9 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c96caa8;
        }
      }
    }
  }
LAB_0c96caa8:
  iVar5 = iRam2013db18;
  puVar9 = puRam2013db14;
  uVar7 = uRam2013db10 & 0xff;
  if (-1 < (int)(uVar7 << 0x1f)) {
    uStack_24 = uRam2013db10;
    puStack_20 = puRam2013db14;
    iStack_1c = iRam2013db18;
LAB_0c96caba:
    uVar4 = FUN_0c8cb898();
    FUN_0c96b264(&uStack_24,0x2013db30,uVar4);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
    iVar5 = iRam2013db18;
    puVar11 = puRam2013db14;
    uVar7 = uRam2013db10 & 0xff;
    param_3 = uVar7 << 0x1f;
    if (-1 < (int)param_3) {
      uStack_24 = uRam2013db10;
      puStack_20 = puRam2013db14;
      iStack_1c = iRam2013db18;
      goto LAB_0c96cadc;
    }
    if (puRam2013db14 < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013db14 << 1));
      iVar6 = (int)&uStack_24 + 1;
    }
    else {
      puVar9 = &uStack_24;
      if ((undefined4 *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
      puVar9 = puRam2013db14 + 4;
      iVar6 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
      uStack_24 = (uint)puVar9 & 0xfffffff0 | 1;
      puStack_20 = puVar11;
      iStack_1c = iVar6;
    }
    func_0x0ca00680(iVar6,iVar5,(int)puVar11 + 1);
LAB_0c96cadc:
    uVar4 = FUN_0c8cb898();
    FUN_0c96be28(&uStack_24,0x2013db1c,uVar4);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      return;
    }
    return;
  }
  if (puRam2013db14 < (undefined4 *)0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013db14 << 1));
    iVar6 = (int)&uStack_24 + 1;
LAB_0c96cb1e:
    func_0x0ca00680(iVar6,iVar5,(int)puVar9 + 1);
    goto LAB_0c96caba;
  }
  if (puRam2013db14 < (undefined4 *)0xfffffff0) {
    puVar11 = puRam2013db14 + 4;
    iVar6 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
    uStack_24 = (uint)puVar11 & 0xfffffff0 | 1;
    puStack_20 = puVar9;
    iStack_1c = iVar6;
    goto LAB_0c96cb1e;
  }
LAB_0c96cb8c:
  cVar16 = SCARRY4((int)puRam2013db14,0x11);
  cVar15 = (int)((int)puRam2013db14 + 0x11U) < 0;
  uVar4 = 0xc96cb91;
  heapcheck();
  iVar5 = iRam0000001f;
  piVar10 = piRam0000001b;
  uVar8 = uRam00000017;
  puVar11 = puRam00000013;
  if (cVar15 == cVar16) {
    if (cVar16 == '\0') {
      uStack_2c = uVar4;
      puStack_30 = auStack_28;
      puStack_34 = puVar9;
      uStack_38 = 0x2013db10;
      puVar14 = auStack_50;
      puVar12 = auStack_50;
      puVar13 = auStack_50;
      uStack_3c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (undefined4 *)0x0;
      iRam0000001f = 0;
      puStack_4c = puVar11;
      uStack_48 = uRam00000017;
      uRam00000017 = 0;
      piStack_44 = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_40 = iVar5;
      if (iVar5 == 0) goto LAB_0c96cc02;
      uVar7 = piVar10[1];
      param_3 = uVar8;
      puVar9 = puVar11;
      if ((uVar8 & uVar8 - 1) != 0) goto LAB_0c96cbd0;
      uVar7 = uVar7 & uVar8 - 1;
    }
    else {
LAB_0c96cbd0:
      puVar11 = puVar9;
      puVar13 = puVar12;
      if (param_3 <= uVar7) {
        uVar7 = uVar7 - param_3 * (uVar7 / param_3);
      }
    }
    piVar10 = (int *)0x13;
    puVar11[uVar7] = puVar13 + 0xc;
    puVar14 = puVar13;
    if (iRam0000001f != 0) goto code_r0x0c96cbe8;
  }
  else {
    piVar10 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
    uVar7 = piVar10[1];
    uVar8 = *(uint *)(piVar10[2] + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
    }
    *(int **)(*piVar10 + uVar8 * 4) = piVar10 + 2;
    puVar14 = puVar13;
  }
  piVar10 = *(int **)(puVar14 + 0xc);
LAB_0c96cc02:
  if (piVar10 != (int *)0x0) {
    bVar1 = *(byte *)(piVar10 + 5);
    piVar3 = (int *)*piVar10;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
        FUN_0c688864(piVar10,0x24);
      }
      else {
        FUN_0c688864(piVar10,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar3 = (int *)*piVar2;
      piVar10 = piVar2;
    }
  }
  iVar5 = *(int *)(puVar14 + 4);
  *(undefined4 *)(puVar14 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(puVar14 + 8) << 2);
  }
  return;
}


