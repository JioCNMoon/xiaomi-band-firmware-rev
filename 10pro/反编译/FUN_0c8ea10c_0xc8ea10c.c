// FUN_0c8ea10c @ 0xc8ea10c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ea3ac) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3b4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea442) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3bc) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c8) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3d4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea446) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44a) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea452) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e6) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3ec) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3ee) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3f0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3fc) */
/* WARNING: Removing unreachable block (ram,0x0c8ea406) */
/* WARNING: Removing unreachable block (ram,0x0c8ea414) */
/* WARNING: Removing unreachable block (ram,0x0c8ea42c) */
/* WARNING: Removing unreachable block (ram,0x0c8ea434) */
/* WARNING: Removing unreachable block (ram,0x0c8ea43c) */

void FUN_0c8ea10c(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  undefined8 uVar14;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  iVar4 = iRam2013d49c;
  if (iRam2013d49c != 0) {
    iVar9 = 0;
    do {
      *(undefined4 *)(iRam2013d498 + iVar9 * 4) = 0;
      piVar3 = piRam2013d4a0;
      iVar9 = iVar9 + 1;
    } while (iVar4 != iVar9);
    piRam2013d4a0 = (int *)0x0;
    uRam2013d4a4 = 0;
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
  iVar4 = iRam2013d488;
  if (iRam2013d488 != 0) {
    iVar9 = 0;
    do {
      *(undefined4 *)(iRam2013d484 + iVar9 * 4) = 0;
      piVar3 = piRam2013d48c;
      iVar9 = iVar9 + 1;
    } while (iVar4 != iVar9);
    piRam2013d48c = (int *)0x0;
    uRam2013d490 = 0;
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
  uVar5 = uRam2013d480;
  puVar11 = puRam2013d47c;
  if ((int)(uRam2013d478 << 0x1f) < 0) {
    if (puRam2013d47c < (uint *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d47c << 1));
      uVar8 = (int)&uStack_24 + 1;
    }
    else {
      if ((uint *)0xffffffef < puRam2013d47c) goto LAB_0c8ea2ac;
      puVar12 = puRam2013d47c + 4;
      uVar8 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
      uStack_24 = (uint)puVar12 & 0xfffffff0 | 1;
      puStack_20 = puVar11;
      uStack_1c = uVar8;
    }
    func_0x0ca00680(uVar8,uVar5,(int)puVar11 + 1);
  }
  else {
    uStack_24 = uRam2013d478;
    puStack_20 = puRam2013d47c;
    uStack_1c = uRam2013d480;
  }
  puVar11 = &uStack_24;
  FUN_0c8cb898();
  uVar14 = CONCAT44(0x2013d498,puVar11);
  while( true ) {
    FUN_0c8e8984((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
    }
    uVar5 = uRam2013d480;
    puVar12 = puRam2013d47c;
    if (-1 < (int)(uRam2013d478 << 0x1f)) {
      *puVar11 = uRam2013d478;
      puVar11[1] = (uint)puRam2013d47c;
      puVar11[2] = uRam2013d480;
      goto LAB_0c8ea1fc;
    }
    if (puRam2013d47c < (uint *)0xb) break;
    if (puRam2013d47c < (uint *)0xfffffff0) {
      puVar10 = puRam2013d47c + 4;
      uVar8 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      uStack_24 = (uint)puVar10 & 0xfffffff0 | 1;
      puStack_20 = puVar12;
      uStack_1c = uVar8;
      goto LAB_0c8ea284;
    }
LAB_0c8ea2ac:
    cVar13 = (int)puRam2013d47c + 0x11 < 0;
    uVar7 = 0xc8ea2b1;
    uVar14 = heapcheck();
    uStack_3c = uRam00000023;
    iStack_40 = iRam0000001f;
    piStack_44 = piRam0000001b;
    uVar5 = uRam00000017;
    iVar4 = iRam00000013;
    if (cVar13 == '\0') {
      uStack_38 = 0x2013d478;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_40 != 0) {
        uVar8 = piStack_44[1];
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar8 = uVar8 & uVar5 - 1;
        }
        else if (uVar5 <= uVar8) {
          uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
        }
        *(int ***)(iVar4 + uVar8 * 4) = &piStack_44;
        if (iRam0000001f != 0) {
          uVar8 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar8 = uVar8 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar8) {
            uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
        }
      }
      puStack_34 = puVar11;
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
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d47c << 1));
  uVar8 = (int)&uStack_24 + 1;
LAB_0c8ea284:
  func_0x0ca00680(uVar8,uVar5,(int)puVar12 + 1);
LAB_0c8ea1fc:
  uVar7 = FUN_0c8cb898();
  FUN_0c8e9548(puVar11,0x2013d484,uVar7);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  return;
}


