// FUN_0c1ed410 @ 0xc1ed410  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c279550) */
/* WARNING: Removing unreachable block (ram,0x0c279540) */
/* WARNING: Removing unreachable block (ram,0x0c279548) */
/* WARNING: Removing unreachable block (ram,0x0c279594) */

uint FUN_0c1ed410(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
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
  undefined4 uStack_30;
  
  if (-1 < iRam200cf3d8) {
    return param_1;
  }
  if (cRam200fe580 != '\0') {
    uRam200fe581 = 1;
    uVar5 = FUN_0ca4ef40(6,0,0x2cbd1a7c,0x2cbcb8a4);
    return uVar5;
  }
  iRam200cf3d8 = FUN_0c28756c(0x2cd80e48,3);
  if (iRam200cf3d8 < 0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cbd1ab0,0x2cbcb8a4);
    return uVar5;
  }
  iRam200fe588 = iRam200cf3d8;
  uVar1 = FUN_0c1d9534();
  FUN_0c279398(uVar1,0x200fe588,iRam200cf3d8);
  if ((uRam200fe5b8 & 3) == 0) {
    FUN_0c279000(iRam200fe58c,0x200fe5c0,0x17);
    if (((int)(uRam200fe5b8 << 0x1d) < 0) &&
       (uVar5 = uRam200fe5b8 & 0xfffffffb, iVar7 = uRam200fe5b8 << 0x1c, uRam200fe5b8 = uVar5,
       iVar7 < 0)) {
      *(int *)(iRam200fe58c + 4) = *(int *)(iRam200fe58c + 4) + -1;
    }
    FUN_0c27a2d0(iRam200fe58c,uRam200fe5e4);
    FUN_0c278e90(iRam200fe58c,0x200fe5c0,1);
    if ((-1 < (int)(uRam200fe5b8 << 0x1d)) &&
       (uVar5 = uRam200fe5b8 | 4, iVar7 = uRam200fe5b8 << 0x1c, uRam200fe5b8 = uVar5, iVar7 < 0)) {
      *(int *)(iRam200fe58c + 4) = *(int *)(iRam200fe58c + 4) + 1;
    }
    uRam200fe5bc = 0xc1ed36d;
    return 0;
  }
  iVar7 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
  FUN_0c279000(*(undefined4 *)(iVar7 + 4),iVar7 + 0x38,0x17);
  uVar5 = *(uint *)(iVar7 + 0x30);
  if ((int)(uVar5 << 0x1d) < 0) {
    iVar2 = *(int *)(iVar7 + 4);
    *(uint *)(iVar7 + 0x30) = uVar5 & 0xfffffffb;
    if (-1 < (int)(uVar5 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  }
  iVar2 = *(int *)(iVar7 + 4);
LAB_0c2795d8:
  uVar5 = *(uint *)(iVar7 + 0x5c);
  uStack_30 = 0xf44f4632;
  uStack_3c = 0x200fe588;
  iVar7 = *(int *)(iVar2 + 0x14);
  puVar9 = *(undefined4 **)(iVar7 + 0x11c);
  puStack_48 = (undefined4 *)uVar5;
  if (puVar9 == (undefined4 *)0x0) {
    puStack_4c = puVar9;
    puStack_44 = puVar9;
    if (uVar5 < *(uint *)(iVar2 + 0x3c)) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x38) + uVar5 * 8);
      piVar8 = *(int **)(*(int *)(iVar2 + 0x38) + uVar5 * 8);
      puStack_50 = (undefined4 *)0x0;
      if (piVar3 != piVar8) {
        do {
          puStack_50 = (undefined4 *)((uint)puStack_50 | piVar8[2]);
          piVar8 = (int *)*piVar8;
        } while (piVar3 != piVar8);
        uVar4 = *(uint *)(iVar2 + 0x24);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar5 = FUN_0ca27048(uVar4,3,uVar5,&puStack_50);
        return uVar5;
      }
    }
    puStack_50 = puVar9;
    puStack_48 = puVar9;
    uVar5 = FUN_0ca27048(*(undefined4 *)(iVar2 + 0x24),2,uVar5,&puStack_50);
    return uVar5;
  }
  iVar10 = puVar9[2];
  if (0 < iVar10) {
    iVar6 = 0;
    iVar12 = uVar5 * 8;
    do {
      while( true ) {
        iVar11 = iVar6 * 0x10;
        if (*(uint *)(puVar9[1] + iVar6 * 0x10 + 8) != uVar5) break;
        *(undefined4 *)(puVar9[1] + iVar11) = 0;
        piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + iVar12);
        if ((int *)(*(int *)(iVar2 + 0x38) + iVar12) != piVar3) {
          do {
            *(uint *)(puVar9[1] + iVar11) = *(uint *)(puVar9[1] + iVar11) | piVar3[2];
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + iVar12));
        }
        puStack_50 = *(undefined4 **)(puVar9[1] + iVar11);
        if (puStack_50 != (undefined4 *)0x0) {
          uVar4 = *(uint *)(iVar2 + 0x24);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar5 = FUN_0ca27048(uVar4,3,uVar5,&puStack_50);
          return uVar5;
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
  uVar4 = FUN_0c27a114(*(undefined4 *)(iVar2 + 0x24),iVar7 + 0x8c,*puVar9,2,uVar5,&puStack_50);
  if (uVar5 < *(uint *)(iVar2 + 0x3c)) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + uVar5 * 8);
    uVar4 = uVar5;
    if ((int *)(*(int *)(iVar2 + 0x38) + uVar5 * 8) != piVar3) {
      do {
        piVar3[3] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + uVar5 * 8));
    }
  }
  return uVar4;
}


