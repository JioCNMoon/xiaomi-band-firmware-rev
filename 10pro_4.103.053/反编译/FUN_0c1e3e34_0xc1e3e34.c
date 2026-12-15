// FUN_0c1e3e34 @ 0xc1e3e34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c279540) */
/* WARNING: Removing unreachable block (ram,0x0c279548) */
/* WARNING: Removing unreachable block (ram,0x0c279594) */

uint FUN_0c1e3e34(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0;
  iStack_14 = 0;
  uVar1 = FUN_0c1daefc();
  uVar2 = FUN_0cab2214(uVar1,&uStack_18);
  if (0x7fff < iStack_14) {
    return uVar2;
  }
  uRam200cedc7 = 0;
  uVar2 = FUN_0c280a18(0x200ced58);
  if (cRam200cedc6 == '\0') {
    return uVar2;
  }
  if ((uRam200ced28 & 3) == 0) {
    FUN_0c279000(iRam200cecfc,0x200ced30,0x17);
    if (((int)(uRam200ced28 << 0x1d) < 0) &&
       (uVar2 = uRam200ced28 & 0xfffffffb, iVar7 = uRam200ced28 << 0x1c, uRam200ced28 = uVar2,
       iVar7 < 0)) {
      *(int *)(iRam200cecfc + 4) = *(int *)(iRam200cecfc + 4) + -1;
    }
    FUN_0c27a2d0(iRam200cecfc,uRam200ced54);
    FUN_0c278e90(iRam200cecfc,0x200ced30,0x11);
    if ((-1 < (int)(uRam200ced28 << 0x1d)) &&
       (uVar2 = uRam200ced28 | 4, iVar7 = uRam200ced28 << 0x1c, uRam200ced28 = uVar2, iVar7 < 0)) {
      *(int *)(iRam200cecfc + 4) = *(int *)(iRam200cecfc + 4) + 1;
    }
    uRam200ced2c = 0xc1e3f51;
    return 0;
  }
  iVar7 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
  FUN_0c279000(*(undefined4 *)(iVar7 + 4),iVar7 + 0x38,0x17);
  uVar2 = *(uint *)(iVar7 + 0x30);
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar3 = *(int *)(iVar7 + 4);
    *(uint *)(iVar7 + 0x30) = uVar2 & 0xfffffffb;
    if (-1 < (int)(uVar2 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
  }
  iVar3 = *(int *)(iVar7 + 4);
LAB_0c2795d8:
  uVar2 = *(uint *)(iVar7 + 0x5c);
  uStack_3c = 0x200cecf8;
  iVar7 = *(int *)(iVar3 + 0x14);
  puVar9 = *(undefined4 **)(iVar7 + 0x11c);
  puStack_48 = (undefined4 *)uVar2;
  if (puVar9 == (undefined4 *)0x0) {
    puStack_4c = puVar9;
    puStack_44 = puVar9;
    if (uVar2 < *(uint *)(iVar3 + 0x3c)) {
      piVar4 = (int *)(*(int *)(iVar3 + 0x38) + uVar2 * 8);
      piVar8 = *(int **)(*(int *)(iVar3 + 0x38) + uVar2 * 8);
      puStack_50 = (undefined4 *)0x0;
      if (piVar4 != piVar8) {
        do {
          puStack_50 = (undefined4 *)((uint)puStack_50 | piVar8[2]);
          piVar8 = (int *)*piVar8;
        } while (piVar4 != piVar8);
        uVar5 = *(uint *)(iVar3 + 0x24);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        uVar2 = FUN_0ca27048(uVar5,3,uVar2,&puStack_50);
        return uVar2;
      }
    }
    puStack_50 = puVar9;
    puStack_48 = puVar9;
    uVar2 = FUN_0ca27048(*(undefined4 *)(iVar3 + 0x24),2,uVar2,&puStack_50);
    return uVar2;
  }
  iVar10 = puVar9[2];
  if (0 < iVar10) {
    iVar6 = 0;
    iVar12 = uVar2 * 8;
    do {
      while( true ) {
        iVar11 = iVar6 * 0x10;
        if (*(uint *)(puVar9[1] + iVar6 * 0x10 + 8) != uVar2) break;
        *(undefined4 *)(puVar9[1] + iVar11) = 0;
        piVar4 = *(int **)(*(int *)(iVar3 + 0x38) + iVar12);
        if ((int *)(*(int *)(iVar3 + 0x38) + iVar12) != piVar4) {
          do {
            *(uint *)(puVar9[1] + iVar11) = *(uint *)(puVar9[1] + iVar11) | piVar4[2];
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)(*(int *)(iVar3 + 0x38) + iVar12));
        }
        puStack_50 = *(undefined4 **)(puVar9[1] + iVar11);
        if (puStack_50 != (undefined4 *)0x0) {
          uVar5 = *(uint *)(iVar3 + 0x24);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          uVar2 = FUN_0ca27048(uVar5,3,uVar2,&puStack_50);
          return uVar2;
        }
        *(undefined4 *)(puVar9[1] + iVar11 + 8) = 0xffffffff;
        iVar10 = puVar9[2];
        iVar6 = iVar6 + 1;
        if (iVar10 <= iVar6) goto LAB_0c27a35c;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10);
  }
LAB_0c27a35c:
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  uVar5 = FUN_0c27a114(*(undefined4 *)(iVar3 + 0x24),iVar7 + 0x8c,*puVar9,2,uVar2,&puStack_50);
  if (uVar2 < *(uint *)(iVar3 + 0x3c)) {
    piVar4 = *(int **)(*(int *)(iVar3 + 0x38) + uVar2 * 8);
    uVar5 = uVar2;
    if ((int *)(*(int *)(iVar3 + 0x38) + uVar2 * 8) != piVar4) {
      do {
        piVar4[3] = 0;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)(*(int *)(iVar3 + 0x38) + uVar2 * 8));
    }
  }
  return uVar5;
}


