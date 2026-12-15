// FUN_0c4e20d0 @ 0xc4e20d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c279550) */
/* WARNING: Removing unreachable block (ram,0x0c279540) */
/* WARNING: Removing unreachable block (ram,0x0c279548) */
/* WARNING: Removing unreachable block (ram,0x0c279594) */

uint FUN_0c4e20d0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_3c;
  
  if (param_2 == 0) {
    return param_1;
  }
  iVar5 = FUN_0c54c004(0x2cbe6034);
  *(int *)(param_2 + 0x74) = iVar5;
  if (iVar5 < 1) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cc21aa4,0x2cc21a94);
    return uVar8;
  }
  uVar6 = ps_record_2(1,0x60);
  *(undefined4 *)(param_2 + 0x70) = uVar6;
  FUN_0c279398(*(undefined4 *)(param_2 + 0x18),uVar6,iVar5);
  FUN_0c529434(param_2);
  puVar10 = *(undefined4 **)(param_2 + 0x70);
  uVar6 = FUN_0c5294a4();
  *puVar10 = uVar6;
  iVar5 = *(int *)(param_2 + 0x70);
  if ((*(uint *)(iVar5 + 0x30) & 3) == 0) {
    FUN_0c279000(*(undefined4 *)(iVar5 + 4),iVar5 + 0x38,0x17);
    uVar8 = *(uint *)(iVar5 + 0x30);
    if ((int)(uVar8 << 0x1d) < 0) {
      *(uint *)(iVar5 + 0x30) = uVar8 & 0xfffffffb;
      iVar1 = *(int *)(iVar5 + 4);
      if (-1 < (int)(uVar8 << 0x1c)) goto LAB_0c279530;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    }
    iVar1 = *(int *)(iVar5 + 4);
LAB_0c279530:
    FUN_0c27a2d0(iVar1,*(undefined4 *)(iVar5 + 0x5c));
    FUN_0c278e90(*(undefined4 *)(iVar5 + 4),iVar5 + 0x38,1);
    uVar8 = *(uint *)(iVar5 + 0x30);
    if ((-1 < (int)(uVar8 << 0x1d)) &&
       (*(uint *)(iVar5 + 0x30) = uVar8 | 4, (int)(uVar8 << 0x1c) < 0)) {
      *(int *)(*(int *)(iVar5 + 4) + 4) = *(int *)(*(int *)(iVar5 + 4) + 4) + 1;
    }
    *(undefined **)(iVar5 + 0x34) = &UNK_0c4e2ad9;
    return 0;
  }
  iVar1 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
  FUN_0c279000(*(undefined4 *)(iVar1 + 4),iVar1 + 0x38,0x17);
  uVar8 = *(uint *)(iVar1 + 0x30);
  if ((int)(uVar8 << 0x1d) < 0) {
    iVar2 = *(int *)(iVar1 + 4);
    *(uint *)(iVar1 + 0x30) = uVar8 & 0xfffffffb;
    if (-1 < (int)(uVar8 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  }
  iVar2 = *(int *)(iVar1 + 4);
LAB_0c2795d8:
  uVar8 = *(uint *)(iVar1 + 0x5c);
  iVar1 = *(int *)(iVar2 + 0x14);
  puVar10 = *(undefined4 **)(iVar1 + 0x11c);
  puStack_48 = (undefined4 *)uVar8;
  iStack_3c = iVar5;
  if (puVar10 == (undefined4 *)0x0) {
    puStack_4c = puVar10;
    puStack_44 = puVar10;
    if (uVar8 < *(uint *)(iVar2 + 0x3c)) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x38) + uVar8 * 8);
      piVar9 = *(int **)(*(int *)(iVar2 + 0x38) + uVar8 * 8);
      puStack_50 = (undefined4 *)0x0;
      if (piVar3 != piVar9) {
        do {
          puStack_50 = (undefined4 *)((uint)puStack_50 | piVar9[2]);
          piVar9 = (int *)*piVar9;
        } while (piVar3 != piVar9);
        uVar4 = *(uint *)(iVar2 + 0x24);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar8 = FUN_0ca27048(uVar4,3,uVar8,&puStack_50);
        return uVar8;
      }
    }
    puStack_50 = puVar10;
    puStack_48 = puVar10;
    uVar8 = FUN_0ca27048(*(undefined4 *)(iVar2 + 0x24),2,uVar8,&puStack_50);
    return uVar8;
  }
  iVar5 = puVar10[2];
  if (0 < iVar5) {
    iVar7 = 0;
    iVar12 = uVar8 * 8;
    do {
      while( true ) {
        iVar11 = iVar7 * 0x10;
        if (*(uint *)(puVar10[1] + iVar7 * 0x10 + 8) != uVar8) break;
        *(undefined4 *)(puVar10[1] + iVar11) = 0;
        piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + iVar12);
        if ((int *)(*(int *)(iVar2 + 0x38) + iVar12) != piVar3) {
          do {
            *(uint *)(puVar10[1] + iVar11) = *(uint *)(puVar10[1] + iVar11) | piVar3[2];
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + iVar12));
        }
        puStack_50 = *(undefined4 **)(puVar10[1] + iVar11);
        if (puStack_50 != (undefined4 *)0x0) {
          uVar4 = *(uint *)(iVar2 + 0x24);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar8 = FUN_0ca27048(uVar4,3,uVar8,&puStack_50);
          return uVar8;
        }
        *(undefined4 *)(puVar10[1] + iVar11 + 8) = 0xffffffff;
        iVar5 = puVar10[2];
        iVar7 = iVar7 + 1;
        if (iVar5 <= iVar7) goto LAB_0c27a35c;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
LAB_0c27a35c:
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  uVar4 = FUN_0c27a114(*(undefined4 *)(iVar2 + 0x24),iVar1 + 0x8c,*puVar10,2,uVar8,&puStack_50);
  if (uVar8 < *(uint *)(iVar2 + 0x3c)) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + uVar8 * 8);
    uVar4 = uVar8;
    if ((int *)(*(int *)(iVar2 + 0x38) + uVar8 * 8) != piVar3) {
      do {
        piVar3[3] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + uVar8 * 8));
    }
  }
  return uVar4;
}


