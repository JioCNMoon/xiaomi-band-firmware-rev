// FUN_0c91315c @ 0xc91315c  (thumb)

uint FUN_0c91315c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  int iStack_4c;
  
  if ((*(uint *)(param_1 + 0x38) & 3) == 0) {
    FUN_0c279000(*(undefined4 *)(param_1 + 0xc),param_1 + 0x40,0x17);
    uVar6 = *(uint *)(param_1 + 0x38);
    if ((int)(uVar6 << 0x1d) < 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x38) = uVar6 & 0xfffffffb;
      if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c2794d8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    }
    iVar1 = *(int *)(param_1 + 0xc);
LAB_0c2794d8:
    FUN_0c27a2d0(iVar1,*(undefined4 *)(param_1 + 100));
    return 0;
  }
  uVar4 = 0;
  uVar13 = FUN_0ca3dfe4(0x2cbe4fec,0x73);
  uVar6 = (uint)(uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  if (uVar13 < 0x1000000000) {
    unaff_r4 = iVar1;
    if ((*(uint *)(iVar1 + 0x30) & 3) == 0) {
      FUN_0c279000(*(undefined4 *)(iVar1 + 4),iVar1 + 0x38,0x17);
      uVar7 = *(uint *)(iVar1 + 0x30);
      if ((int)(uVar7 << 0x1d) < 0) {
        *(uint *)(iVar1 + 0x30) = uVar7 & 0xfffffffb;
        iVar2 = *(int *)(iVar1 + 4);
        if (-1 < (int)(uVar7 << 0x1c)) goto LAB_0c279530;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
      }
      iVar2 = *(int *)(iVar1 + 4);
LAB_0c279530:
      FUN_0c27a2d0(iVar2,*(undefined4 *)(iVar1 + 0x5c));
      if (uVar6 != 0) {
        uVar7 = uVar6 & 1;
        if ((int)(uVar6 << 0x1c) < 0) {
          uVar7 = uVar7 | 2;
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar7 = uVar7 | 4;
        }
        if ((int)(uVar6 << 0x1d) < 0) {
          uVar7 = uVar7 | 0x10;
        }
        FUN_0c278e90(*(undefined4 *)(iVar1 + 4),iVar1 + 0x38,uVar7);
        uVar6 = *(uint *)(iVar1 + 0x30);
        if ((-1 < (int)(uVar6 << 0x1d)) &&
           (*(uint *)(iVar1 + 0x30) = uVar6 | 4, (int)(uVar6 << 0x1c) < 0)) {
          *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + 1;
        }
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fec,0x7c,0);
  }
  iVar1 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
  FUN_0c279000(*(undefined4 *)(iVar1 + 4),iVar1 + 0x38,0x17);
  uVar6 = *(uint *)(iVar1 + 0x30);
  if ((int)(uVar6 << 0x1d) < 0) {
    iVar2 = *(int *)(iVar1 + 4);
    *(uint *)(iVar1 + 0x30) = uVar6 & 0xfffffffb;
    if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  }
  iVar2 = *(int *)(iVar1 + 4);
LAB_0c2795d8:
  uVar6 = *(uint *)(iVar1 + 0x5c);
  iVar1 = *(int *)(iVar2 + 0x14);
  puVar9 = *(undefined4 **)(iVar1 + 0x11c);
  puStack_58 = (undefined4 *)uVar6;
  iStack_4c = unaff_r4;
  if (puVar9 == (undefined4 *)0x0) {
    puStack_5c = puVar9;
    puStack_54 = puVar9;
    if (uVar6 < *(uint *)(iVar2 + 0x3c)) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x38) + uVar6 * 8);
      piVar8 = *(int **)(*(int *)(iVar2 + 0x38) + uVar6 * 8);
      puStack_60 = (undefined4 *)0x0;
      if (piVar3 != piVar8) {
        do {
          puStack_60 = (undefined4 *)((uint)puStack_60 | piVar8[2]);
          piVar8 = (int *)*piVar8;
        } while (piVar3 != piVar8);
        uVar7 = *(uint *)(iVar2 + 0x24);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        uVar6 = FUN_0ca27048(uVar7,3,uVar6,&puStack_60);
        return uVar6;
      }
    }
    puStack_60 = puVar9;
    puStack_58 = puVar9;
    uVar6 = FUN_0ca27048(*(undefined4 *)(iVar2 + 0x24),2,uVar6,&puStack_60);
    return uVar6;
  }
  iVar10 = puVar9[2];
  if (0 < iVar10) {
    iVar5 = 0;
    iVar12 = uVar6 * 8;
    do {
      while( true ) {
        iVar11 = iVar5 * 0x10;
        if (*(uint *)(puVar9[1] + iVar5 * 0x10 + 8) != uVar6) break;
        *(undefined4 *)(puVar9[1] + iVar11) = 0;
        piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + iVar12);
        if ((int *)(*(int *)(iVar2 + 0x38) + iVar12) != piVar3) {
          do {
            *(uint *)(puVar9[1] + iVar11) = *(uint *)(puVar9[1] + iVar11) | piVar3[2];
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + iVar12));
        }
        puStack_60 = *(undefined4 **)(puVar9[1] + iVar11);
        if (puStack_60 != (undefined4 *)0x0) {
          uVar7 = *(uint *)(iVar2 + 0x24);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          uVar6 = FUN_0ca27048(uVar7,3,uVar6,&puStack_60);
          return uVar6;
        }
        *(undefined4 *)(puVar9[1] + iVar11 + 8) = 0xffffffff;
        iVar10 = puVar9[2];
        iVar5 = iVar5 + 1;
        if (iVar10 <= iVar5) goto LAB_0c27a35c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar10);
  }
LAB_0c27a35c:
  puStack_60 = (undefined4 *)0x0;
  puStack_5c = (undefined4 *)0x0;
  puStack_58 = (undefined4 *)0x0;
  puStack_54 = (undefined4 *)0x0;
  uVar7 = FUN_0c27a114(*(undefined4 *)(iVar2 + 0x24),iVar1 + 0x8c,*puVar9,2,uVar6,&puStack_60);
  if (uVar6 < *(uint *)(iVar2 + 0x3c)) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + uVar6 * 8);
    uVar7 = uVar6;
    if ((int *)(*(int *)(iVar2 + 0x38) + uVar6 * 8) != piVar3) {
      do {
        piVar3[3] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + uVar6 * 8));
    }
  }
  return uVar7;
}


