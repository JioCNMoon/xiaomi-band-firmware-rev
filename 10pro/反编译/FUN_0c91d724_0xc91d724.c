// FUN_0c91d724 @ 0xc91d724  (thumb)

/* WARNING: Instruction at (ram,0x0c91d890) overlaps instruction at (ram,0x0c91d88e)
    */
/* WARNING: Removing unreachable block (ram,0x0c91d890) */

void FUN_0c91d724(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  undefined4 *puVar12;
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
  
  iVar7 = iRam2013d6f8;
  if (iRam2013d6f8 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d6f4 + iVar8 * 4) = 0;
      puVar10 = puRam2013d6fc;
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
    puRam2013d6fc = (undefined4 *)0x0;
    uRam2013d700 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar10;
      unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0c91d76e;
      while (FUN_0c688864(puVar10,0x24), puVar10 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          puVar11 = (undefined4 *)*puVar10;
          unaff_r6 = (undefined4 *)((uint)*(byte *)(puVar10 + 5) << 0x1f);
          if (-1 < (int)unaff_r6) break;
LAB_0c91d76e:
          FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
          FUN_0c688864(puVar10,0x24);
          puVar10 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c91d786;
        }
      }
    }
  }
LAB_0c91d786:
  iVar7 = iRam2013d6e4;
  if (iRam2013d6e4 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d6e0 + iVar8 * 4) = 0;
      piVar3 = piRam2013d6e8;
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
    piRam2013d6e8 = (int *)0x0;
    uRam2013d6ec = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = *(byte *)(piVar3 + 5);
      piVar5 = (int *)*piVar3;
      while( true ) {
        piVar2 = piVar5;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
        }
        else {
          FUN_0c688864(piVar3,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar5 = (int *)*piVar2;
        piVar3 = piVar2;
      }
    }
  }
  iVar7 = iRam2013d6dc;
  puVar10 = puRam2013d6d8;
  if ((int)(uRam2013d6d4 << 0x1f) < 0) {
    if (puRam2013d6d8 < (undefined4 *)0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)puRam2013d6d8 << 1));
      iVar8 = (int)&uStack_24 + 1;
LAB_0c91d856:
      func_0x0ca00680(iVar8,iVar7,(int)puVar10 + 1);
      goto LAB_0c91d7f2;
    }
    if (puRam2013d6d8 < (undefined4 *)0xfffffff0) {
      puVar11 = puRam2013d6d8 + 4;
      iVar8 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
      uStack_24 = (uint)puVar11 & 0xfffffff0 | 1;
      puStack_20 = puVar10;
      iStack_1c = iVar8;
      goto LAB_0c91d856;
    }
LAB_0c91d8c4:
    iVar8 = iRam2013d6dc;
    cVar13 = SCARRY4((int)puRam2013d6d8,0x11);
    uVar6 = 0xc91d8c9;
    heapcheck();
    uStack_3c = uRam00000023;
    iStack_40 = iRam0000001f;
    piStack_44 = piRam0000001b;
    uVar4 = uRam00000017;
    iVar7 = iRam00000013;
    if (cVar13 == '\0') {
      uStack_38 = 0x2013d6d4;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_40 != 0) {
        uVar9 = piStack_44[1];
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar9 = uVar9 & uVar4 - 1;
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
        }
        *(int ***)(iVar7 + uVar9 * 4) = &piStack_44;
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
      uStack_2c = uVar6;
      if (piStack_44 != (int *)0x0) {
        bVar1 = *(byte *)(piStack_44 + 5);
        piVar5 = (int *)*piStack_44;
        piVar3 = piStack_44;
        puStack_30 = auStack_28;
        while( true ) {
          piVar2 = piVar5;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
            FUN_0c688864(piVar3,0x24);
          }
          else {
            FUN_0c688864(piVar3,0x24);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 5);
          piVar5 = (int *)*piVar2;
          piVar3 = piVar2;
        }
      }
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar4 << 2);
      }
      return;
    }
LAB_0c91d8b4:
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)unaff_r6 << 1));
    iVar7 = (int)&uStack_24 + 1;
  }
  else {
    uStack_24 = uRam2013d6d4;
    puStack_20 = puRam2013d6d8;
    iStack_1c = iRam2013d6dc;
LAB_0c91d7f2:
    puVar10 = &uStack_24;
    uVar6 = FUN_0c8cb898();
    FUN_0c91bf9c(puVar10,0x2013d6f4,uVar6);
    iVar7 = uStack_24 << 0x1f;
    if (iVar7 < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      iVar7 = extraout_r1;
    }
    iVar8 = iRam2013d6dc;
    unaff_r6 = puRam2013d6d8;
    if (-1 < (int)(uRam2013d6d4 << 0x1f)) {
      uStack_24 = uRam2013d6d4;
      puStack_20 = puRam2013d6d8;
      iStack_1c = iRam2013d6dc;
      goto LAB_0c91d814;
    }
    if (puRam2013d6d8 < (undefined4 *)0xb) goto LAB_0c91d8b4;
    if ((undefined4 *)0xffffffef < puRam2013d6d8) goto LAB_0c91d8c4;
    puVar12 = puRam2013d6d8;
    puVar11 = puRam2013d6d8 + 4;
    iVar7 = FUN_0c689664((uint)puVar11 & 0xfffffff0,iVar7);
    uStack_24 = (uint)puVar11 & 0xfffffff0 | 1;
    puStack_20 = puVar12;
    iStack_1c = iVar7;
  }
  func_0x0ca00680(iVar7,iVar8,(int)unaff_r6 + 1);
LAB_0c91d814:
  uVar6 = FUN_0c8cb898();
  FUN_0c91cb60(puVar10,0x2013d6e0,uVar6);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  return;
}


