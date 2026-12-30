// FUN_0c915d5c @ 0xc915d5c  (thumb)

/* WARNING: Instruction at (ram,0x0c915fd4) overlaps instruction at (ram,0x0c915fd2)
    */
/* WARNING: Removing unreachable block (ram,0x0c915fd4) */
/* WARNING: Removing unreachable block (ram,0x0c915fe8) */
/* WARNING: Removing unreachable block (ram,0x0c916004) */
/* WARNING: Removing unreachable block (ram,0x0c916092) */
/* WARNING: Removing unreachable block (ram,0x0c91600c) */
/* WARNING: Removing unreachable block (ram,0x0c916010) */
/* WARNING: Removing unreachable block (ram,0x0c916018) */
/* WARNING: Removing unreachable block (ram,0x0c916024) */
/* WARNING: Removing unreachable block (ram,0x0c916096) */
/* WARNING: Removing unreachable block (ram,0x0c91609a) */
/* WARNING: Removing unreachable block (ram,0x0c9160a2) */
/* WARNING: Removing unreachable block (ram,0x0c916034) */
/* WARNING: Removing unreachable block (ram,0x0c916036) */
/* WARNING: Removing unreachable block (ram,0x0c91603c) */
/* WARNING: Removing unreachable block (ram,0x0c91603e) */
/* WARNING: Removing unreachable block (ram,0x0c916040) */
/* WARNING: Removing unreachable block (ram,0x0c91604c) */
/* WARNING: Removing unreachable block (ram,0x0c916056) */
/* WARNING: Removing unreachable block (ram,0x0c916064) */
/* WARNING: Removing unreachable block (ram,0x0c91607c) */
/* WARNING: Removing unreachable block (ram,0x0c916084) */
/* WARNING: Removing unreachable block (ram,0x0c91608c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb4 : 0x0c915fb2 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c915d5c(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  char cVar13;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  iVar3 = iRam2013d688;
  if (iRam2013d688 != 0) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iRam2013d684 + iVar6 * 4) = 0;
      piVar9 = piRam2013d68c;
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    piRam2013d68c = (int *)0x0;
    uRam2013d690 = 0;
    if (piVar9 != (int *)0x0) {
      bVar1 = *(byte *)(piVar9 + 5);
      piVar11 = (int *)*piVar9;
      while( true ) {
        piVar2 = piVar11;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
          FUN_0c688864(piVar9,0x24);
        }
        else {
          FUN_0c688864(piVar9,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar11 = (int *)*piVar2;
        piVar9 = piVar2;
      }
    }
  }
  iVar3 = iRam2013d674;
  if (iRam2013d674 == 0) goto LAB_0c915e18;
  iVar6 = 0;
  do {
    *(undefined4 *)(iRam2013d670 + iVar6 * 4) = 0;
    puVar8 = piRam2013d678;
    iVar6 = iVar6 + 1;
  } while (iVar3 != iVar6);
  piRam2013d678 = (uint *)0x0;
  uRam2013d67c = 0;
  if (puVar8 == (uint *)0x0) goto LAB_0c915e18;
  puVar10 = (uint *)*puVar8;
  if ((int)((uint)(byte)puVar8[5] << 0x1f) < 0) goto LAB_0c915e00;
LAB_0c915de8:
  FUN_0c688864(puVar8,0x24);
  puVar8 = puVar10;
  do {
    if (puVar8 == (uint *)0x0) {
LAB_0c915e18:
      iVar3 = iRam2013d66c;
      puVar10 = piRam2013d668;
      puVar8 = &uRam2013d664;
      if (-1 < (int)(uRam2013d664 << 0x1f)) {
        uStack_24 = uRam2013d664;
        puStack_20 = piRam2013d668;
        iStack_1c = iRam2013d66c;
LAB_0c915e2a:
        uVar5 = FUN_0c8cb898();
        FUN_0c9145d4(&uStack_24,&iRam2013d684,uVar5);
        if ((int)(uStack_24 << 0x1f) < 0) {
          FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
        }
        iVar3 = iRam2013d66c;
        puVar12 = piRam2013d668;
        if (-1 < (int)(uRam2013d664 << 0x1f)) {
          uStack_24 = uRam2013d664;
          puStack_20 = piRam2013d668;
          iStack_1c = iRam2013d66c;
          goto LAB_0c915e4c;
        }
        if (piRam2013d668 < (uint *)0xb) {
          uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)piRam2013d668 << 1));
          iVar6 = (int)&uStack_24 + 1;
        }
        else {
          puVar10 = &uStack_24;
          if ((uint *)0xffffffef < piRam2013d668) goto LAB_0c915efc;
          puVar8 = piRam2013d668 + 4;
          iVar6 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
          uStack_24 = (uint)puVar8 & 0xfffffff0 | 1;
          puStack_20 = puVar12;
          iStack_1c = iVar6;
        }
        func_0x0ca00680(iVar6,iVar3,(int)puVar12 + 1);
LAB_0c915e4c:
        uVar5 = FUN_0c8cb898();
        FUN_0c915198(&uStack_24,&iRam2013d670,uVar5);
        if ((int)(uStack_24 << 0x1f) < 0) {
          FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
          return;
        }
        return;
      }
      if (piRam2013d668 < (uint *)0xb) {
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)piRam2013d668 << 1));
        iVar6 = (int)&uStack_24 + 1;
LAB_0c915e8e:
        func_0x0ca00680(iVar6,iVar3,(int)puVar10 + 1);
        goto LAB_0c915e2a;
      }
      if (piRam2013d668 < (uint *)0xfffffff0) {
        puVar12 = piRam2013d668 + 4;
        iVar6 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
        uStack_24 = (uint)puVar12 & 0xfffffff0 | 1;
        puStack_20 = puVar10;
        iStack_1c = iVar6;
        goto LAB_0c915e8e;
      }
LAB_0c915efc:
      cVar13 = SCARRY4((int)piRam2013d668,0x11);
      uVar5 = 0xc915f01;
      heapcheck();
      iStack_40 = iRam0000001f;
      piVar9 = piRam0000001b;
      uVar4 = uRam00000017;
      iVar3 = iRam00000013;
      if (cVar13 == '\0') {
        uStack_2c = uVar5;
        puStack_30 = auStack_28;
        puStack_34 = puVar10;
        puStack_38 = &uRam2013d664;
        uStack_3c = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_44 = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_40 != 0) {
          uVar7 = piVar9[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar7 = uVar7 & uVar4 - 1;
          }
          else if (uVar4 <= uVar7) {
            uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
          }
          *(int ***)(iVar3 + uVar7 * 4) = &piStack_44;
          if (iRam0000001f != 0) {
            uVar7 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar7 = uVar7 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar7) {
              uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
          }
        }
        if (piVar9 == (int *)0x0) goto LAB_0c915fb0;
        piVar11 = (int *)*piVar9;
        if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c915f98;
        break;
      }
    }
    else {
      puVar10 = (uint *)*puVar8;
      if (-1 < (int)((uint)(byte)puVar8[5] << 0x1f)) goto LAB_0c915de8;
LAB_0c915e00:
      FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
    }
    FUN_0c688864(puVar8,0x24);
    puVar8 = puVar10;
  } while( true );
LAB_0c915f80:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar11;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c915fb0:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar4 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c915f80;
LAB_0c915f98:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar11;
  } while( true );
}


