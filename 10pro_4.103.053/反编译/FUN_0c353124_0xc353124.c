// FUN_0c353124 @ 0xc353124  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c279540) */

uint FUN_0c353124(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int unaff_r4;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_3c;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x161,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c2794b8();
  uVar4 = param_2 & 1;
  if ((int)(param_2 << 0x1e) < 0) {
    uVar4 = uVar4 | 2;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    uVar4 = uVar4 | 4;
  }
  if (uVar4 < 0x10) {
    unaff_r4 = param_1;
    if ((*(uint *)(param_1 + 0x30) & 3) == 0) {
      FUN_0c279000(*(undefined4 *)(param_1 + 4),param_1 + 0x38,0x17);
      uVar6 = *(uint *)(param_1 + 0x30);
      if ((int)(uVar6 << 0x1d) < 0) {
        *(uint *)(param_1 + 0x30) = uVar6 & 0xfffffffb;
        iVar1 = *(int *)(param_1 + 4);
        if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c279530;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      }
      iVar1 = *(int *)(param_1 + 4);
LAB_0c279530:
      FUN_0c27a2d0(iVar1,*(undefined4 *)(param_1 + 0x5c));
      if (uVar4 != 0) {
        uVar6 = uVar4 & 1;
        if ((int)(uVar4 << 0x1e) < 0) {
          uVar6 = uVar6 | 4;
        }
        if ((int)(uVar4 << 0x1d) < 0) {
          uVar6 = uVar6 | 0x10;
        }
        FUN_0c278e90(*(undefined4 *)(param_1 + 4),param_1 + 0x38,uVar6);
        uVar4 = *(uint *)(param_1 + 0x30);
        if ((-1 < (int)(uVar4 << 0x1d)) &&
           (*(uint *)(param_1 + 0x30) = uVar4 | 4, (int)(uVar4 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
        }
        *(undefined4 *)(param_1 + 0x34) = 0xc35298d;
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fec,0x7c,0);
  }
  iVar1 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
  FUN_0c279000(*(undefined4 *)(iVar1 + 4),iVar1 + 0x38,0x17);
  uVar4 = *(uint *)(iVar1 + 0x30);
  if ((int)(uVar4 << 0x1d) < 0) {
    iVar2 = *(int *)(iVar1 + 4);
    *(uint *)(iVar1 + 0x30) = uVar4 & 0xfffffffb;
    if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2795d8;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  }
  iVar2 = *(int *)(iVar1 + 4);
LAB_0c2795d8:
  uVar4 = *(uint *)(iVar1 + 0x5c);
  iVar1 = *(int *)(iVar2 + 0x14);
  puVar8 = *(undefined4 **)(iVar1 + 0x11c);
  puStack_48 = (undefined4 *)uVar4;
  iStack_3c = unaff_r4;
  if (puVar8 == (undefined4 *)0x0) {
    puStack_4c = puVar8;
    puStack_44 = puVar8;
    if (uVar4 < *(uint *)(iVar2 + 0x3c)) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x38) + uVar4 * 8);
      piVar7 = *(int **)(*(int *)(iVar2 + 0x38) + uVar4 * 8);
      puStack_50 = (undefined4 *)0x0;
      if (piVar3 != piVar7) {
        do {
          puStack_50 = (undefined4 *)((uint)puStack_50 | piVar7[2]);
          piVar7 = (int *)*piVar7;
        } while (piVar3 != piVar7);
        uVar6 = *(uint *)(iVar2 + 0x24);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        uVar4 = FUN_0ca27048(uVar6,3,uVar4,&puStack_50);
        return uVar4;
      }
    }
    puStack_50 = puVar8;
    puStack_48 = puVar8;
    uVar4 = FUN_0ca27048(*(undefined4 *)(iVar2 + 0x24),2,uVar4,&puStack_50);
    return uVar4;
  }
  iVar9 = puVar8[2];
  if (0 < iVar9) {
    iVar5 = 0;
    iVar11 = uVar4 * 8;
    do {
      while( true ) {
        iVar10 = iVar5 * 0x10;
        if (*(uint *)(puVar8[1] + iVar5 * 0x10 + 8) != uVar4) break;
        *(undefined4 *)(puVar8[1] + iVar10) = 0;
        piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + iVar11);
        if ((int *)(*(int *)(iVar2 + 0x38) + iVar11) != piVar3) {
          do {
            *(uint *)(puVar8[1] + iVar10) = *(uint *)(puVar8[1] + iVar10) | piVar3[2];
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + iVar11));
        }
        puStack_50 = *(undefined4 **)(puVar8[1] + iVar10);
        if (puStack_50 != (undefined4 *)0x0) {
          uVar6 = *(uint *)(iVar2 + 0x24);
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          uVar4 = FUN_0ca27048(uVar6,3,uVar4,&puStack_50);
          return uVar4;
        }
        *(undefined4 *)(puVar8[1] + iVar10 + 8) = 0xffffffff;
        iVar9 = puVar8[2];
        iVar5 = iVar5 + 1;
        if (iVar9 <= iVar5) goto LAB_0c27a35c;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
  }
LAB_0c27a35c:
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  uVar6 = FUN_0c27a114(*(undefined4 *)(iVar2 + 0x24),iVar1 + 0x8c,*puVar8,2,uVar4,&puStack_50);
  if (uVar4 < *(uint *)(iVar2 + 0x3c)) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x38) + uVar4 * 8);
    uVar6 = uVar4;
    if ((int *)(*(int *)(iVar2 + 0x38) + uVar4 * 8) != piVar3) {
      do {
        piVar3[3] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(iVar2 + 0x38) + uVar4 * 8));
    }
  }
  return uVar6;
}


