// FUN_0c92f100 @ 0xc92f100  (thumb)

/* WARNING: Instruction at (ram,0x0c92f274) overlaps instruction at (ram,0x0c92f272)
    */

void FUN_0c92f100(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  int iVar12;
  char cVar13;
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
  
  iVar12 = iRam2013d7fc;
  if (iRam2013d7fc != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d7f8 + iVar8 * 4) = 0;
      puVar10 = puRam2013d800;
      iVar8 = iVar8 + 1;
    } while (iVar12 != iVar8);
    puRam2013d800 = (undefined4 *)0x0;
    uRam2013d804 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar10;
      unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0c92f14a;
      while (FUN_0c688864(puVar10,0x24), puVar10 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar10;
          unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
          if (-1 < (int)unaff_r6) break;
LAB_0c92f14a:
          FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
          FUN_0c688864(puVar10,0x24);
          puVar10 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c92f162;
        }
      }
    }
  }
LAB_0c92f162:
  iVar12 = iRam2013d7e8;
  if (iRam2013d7e8 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d7e4 + iVar8 * 4) = 0;
      piVar3 = piRam2013d7ec;
      iVar8 = iVar8 + 1;
    } while (iVar12 != iVar8);
    piRam2013d7ec = (int *)0x0;
    uRam2013d7f0 = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = *(byte *)(piVar3 + 5);
      piVar6 = (int *)*piVar3;
      while( true ) {
        piVar2 = piVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
        }
        else {
          FUN_0c688864(piVar3,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar6 = (int *)*piVar2;
        piVar3 = piVar2;
      }
    }
  }
  iVar12 = iRam2013d7e0;
  puVar10 = puRam2013d7dc;
  if ((int)(uRam2013d7d8 << 0x1f) < 0) {
    if (puRam2013d7dc < (undefined4 *)0xb) goto LAB_0c92f298;
    if ((undefined4 *)0xffffffef < puRam2013d7dc) goto LAB_0c92f2a0;
    puVar11 = puRam2013d7dc + 4;
    iVar8 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
    uStack_24 = (uint)puVar11 & 0xfffffff0 | 1;
    puStack_20 = puVar10;
    iStack_1c = iVar8;
    goto LAB_0c92f232;
  }
  uStack_24 = uRam2013d7d8;
  puStack_20 = puRam2013d7dc;
  iStack_1c = iRam2013d7e0;
  while( true ) {
    puVar10 = &uStack_24;
    uVar7 = FUN_0c8cb898();
    FUN_0c92d978(puVar10,0x2013d7e4,uVar7);
    iVar8 = uStack_24 << 0x1f;
    if (iVar8 < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      iVar8 = extraout_r1;
    }
    if (-1 < (int)(uRam2013d7d8 << 0x1f)) {
      uStack_24 = uRam2013d7d8;
      puStack_20 = puRam2013d7dc;
      iStack_1c = iRam2013d7e0;
      goto LAB_0c92f1f0;
    }
    iVar12 = iRam2013d7e0;
    unaff_r6 = puRam2013d7dc;
    if (puRam2013d7dc < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d7dc << 1));
      iVar8 = (int)&uStack_24 + 1;
      goto LAB_0c92f278;
    }
    if (puRam2013d7dc < (undefined4 *)0xfffffff0) goto LAB_0c92f260;
LAB_0c92f2a0:
    iVar12 = iRam2013d7e0;
    cVar13 = SCARRY4((int)puRam2013d7dc,0x11);
    uVar7 = 0xc92f2a5;
    heapcheck();
    uStack_3c = uRam00000023;
    iStack_40 = iRam0000001f;
    piStack_44 = piRam0000001b;
    uVar5 = uRam00000017;
    iVar4 = iRam00000013;
    if (cVar13 != '\0') break;
LAB_0c92f298:
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puVar10 << 1));
    iVar8 = (int)&uStack_24 + 1;
LAB_0c92f232:
    func_0x0ca00680(iVar8,iVar12,(int)puVar10 + 1);
  }
  iVar8 = 0x13;
  if ((cVar13 != '\0') && (iVar8 = extraout_r1_00, cVar13 != '\0')) {
    uStack_38 = 0x2013d7d8;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_40 != 0) {
      uVar9 = piStack_44[1];
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar9 & uVar5 - 1;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 - uVar5 * (uVar9 / uVar5);
      }
      *(int ***)(iVar4 + uVar9 * 4) = &piStack_44;
      if (iRam0000001f != 0) {
        uVar9 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar9 = uVar9 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar9) {
          uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
      }
    }
    puStack_34 = puVar10;
    puStack_30 = auStack_28;
    uStack_2c = uVar7;
    if (piStack_44 != (int *)0x0) {
      bVar1 = *(byte *)(piStack_44 + 5);
      piVar6 = (int *)*piStack_44;
      piVar3 = piStack_44;
      puStack_30 = auStack_28;
      while( true ) {
        piVar2 = piVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
        }
        else {
          FUN_0c688864(piVar3,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar6 = (int *)*piVar2;
        piVar3 = piVar2;
      }
    }
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,uVar5 << 2);
    }
    return;
  }
LAB_0c92f260:
  iVar8 = FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0,iVar8);
  uStack_24 = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
  puStack_20 = unaff_r6;
  iStack_1c = iVar8;
LAB_0c92f278:
  func_0x0ca00680(iVar8,iVar12,(int)unaff_r6 + 1);
LAB_0c92f1f0:
  uVar7 = FUN_0c8cb898();
  FUN_0c92e53c(puVar10,0x2013d7f8,uVar7);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


