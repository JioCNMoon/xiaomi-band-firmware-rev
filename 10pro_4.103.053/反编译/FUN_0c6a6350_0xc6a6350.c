// FUN_0c6a6350 @ 0xc6a6350  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a66dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a6618: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a6628: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a661c) */
/* WARNING: Removing unreachable block (ram,0x0c6a66e0) */
/* WARNING: Removing unreachable block (ram,0x0c6a662c) */

void FUN_0c6a6350(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uStack_a0;
  int aiStack_80 [2];
  int aiStack_78 [2];
  char acStack_70 [8];
  undefined1 auStack_68 [68];
  
  FUN_0ca4ef40(6,0,0x2cc666c4,0x2cc65e90);
  piVar13 = *(int **)(param_1 + 0x48);
  if (((piVar13 != (int *)0x0) && (*piVar13 != 0)) && (uVar1 = func_0x0c596478(param_2), 9 < uVar1))
  {
    iVar2 = func_0x0c597210(param_2,3);
    iVar3 = func_0x0c597210(param_2,4);
    iVar4 = func_0x0c597210(param_2,5);
    iVar5 = func_0x0c597210(param_2,6);
    iVar6 = func_0x0c597210(param_2,7);
    iVar7 = func_0x0c597210(param_2,8);
    iVar8 = func_0x0c597210(param_2,9);
    iVar9 = func_0x0c597210(param_2,10);
    if (((((iVar2 != 0) && (iVar3 != 0)) && ((iVar4 != 0 && ((iVar5 != 0 && (iVar6 != 0)))))) &&
        (iVar7 != 0)) && ((iVar8 != 0 && (iVar9 != 0)))) {
      iVar17 = piVar13[6];
      if (iVar17 == 0) {
        func_0x0c5964b8(iVar9,1);
        func_0x0c596cf0(iVar4,1);
        *(undefined1 *)((int)piVar13 + 9) = 0;
        piVar13[3] = 0;
        piVar13[10] = 0;
        if (*(int *)(iVar4 + 0x18) != 0) {
          FUN_0c87c444(iVar4,*(int *)(iVar4 + 0x18),0x7fff);
        }
        uVar10 = 0x2cbd9654;
      }
      else {
        func_0x0c5964b8(iVar4,1);
        func_0x0c596cf0(iVar9,1);
        uVar1 = (uint)*(byte *)(iVar17 + 0x12);
        iVar9 = *(int *)(iVar17 + 0x14);
        uStack_a0 = (uint)*(byte *)(iVar17 + 0x11);
        if (piVar13[10] != iVar9) {
          piVar13[10] = iVar9;
          if (*(int *)(iVar4 + 0x18) != 0) {
            FUN_0c87c2fc(iVar4);
          }
          iVar9 = FUN_0c87c204(iVar4,0xff281d,1);
          if (iVar9 == 0) {
            return;
          }
          FUN_0c87c344(iVar4,iVar9,10);
          FUN_0c879228(iVar4,iVar9,1);
          FUN_0c879294(iVar4,iVar9,1);
          *(int *)(iVar4 + 0x18) = iVar9;
          FUN_0c87c444(iVar4,iVar9,0x7fff);
          iVar18 = 0;
          do {
            iVar16 = 0;
            iVar11 = 0;
            do {
              uVar14 = 0;
              uVar15 = *(uint *)(iVar17 + (iVar18 * 0x10 + iVar11 + 6) * 4);
              uVar12 = *(uint *)(iVar17 + (iVar18 * 0x10 + iVar11 + 0xe) * 4);
              do {
                if (((uVar15 | uVar12) >> (uVar14 & 0xff) & 1) != 0) {
                  FUN_0c87c4c4(iVar4,iVar9,iVar18,uVar14 + iVar16);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 != 0x20);
              iVar11 = iVar11 + 1;
              iVar16 = iVar16 + 0x20;
            } while (iVar11 != 8);
            iVar18 = iVar18 + 1;
          } while (iVar18 != 0x18);
          iVar9 = *(int *)(iVar17 + 0x14);
        }
        FUN_0c6a7464(piVar13,*(undefined1 *)(iVar17 + 0x13),iVar9);
        if (uVar1 == uStack_a0) {
          uStack_a0 = uVar1 - 0x1e;
        }
        FUN_0c878c2c(iVar4,1,uStack_a0,uVar1);
        func_0x0c5973b8(iVar5,0x2cc8e008,uVar1);
        func_0x0c5973b8(iVar6,0x2cc8e008,uStack_a0);
        func_0x0c5964b8(iVar5,1);
        func_0x0c5964b8(iVar6,1);
        func_0x0c5973b8(iVar7,0x2cbe8de4,0x2cc47d78);
        func_0x0c5973b8(iVar8,0x2cbe8de4,0x2cc47d80);
        func_0x0c596ac8(iVar8,iVar4,0xf,0xfffffffe);
        FUN_0c87c1a4(iVar4);
        if (*(char *)((int)piVar13 + 9) == '\0') {
          FUN_0c5f6660(iVar2,0,0x2cbe8de4,0x2cbd9654);
        }
        else {
          FUN_0c5f6660(iVar2,0,0x2cc8e008);
        }
        iVar2 = piVar13[3];
        iVar5 = iVar3;
        if (iVar2 == 0) {
          uVar10 = 0x2cbd9654;
        }
        else {
          FUN_0ca4fa14(aiStack_80);
          iVar4 = aiStack_80[0] - iVar2;
          if (0x3b < iVar4) {
            if (iVar4 < 0xe10) {
              uVar10 = FUN_0ca41990(uRam2cdcb9b0,uRam2cdcb9b4,iVar4 / 0x3c);
              func_0x0c5973b8(iVar3,uVar10,iVar4 / 0x3c);
              return;
            }
            aiStack_78[1] = 0;
            aiStack_78[0] = iVar2;
            iVar5 = FUN_0ca52f6c(aiStack_78);
            if (iVar5 == 0) {
              return;
            }
            FUN_0c9005fc(acStack_70,10);
            if (acStack_70[0] != '\x01') {
              uVar10 = FUN_0ca41974(uRam2cdcb9c0);
              FUN_0ca46938(auStack_68,0x3f,uVar10,*(undefined4 *)(iVar5 + 8));
              func_0x0c5973b8(iVar3,0x2cbe8de4,auStack_68);
              return;
            }
            iVar2 = *(int *)(iVar5 + 8);
            uVar10 = uRam2cdcb9bc;
            if (iVar2 != 0) {
              if (iVar2 < 0xc) {
                uVar10 = FUN_0ca41974(uRam2cdcb9bc);
                func_0x0c5973b8(iVar3,uVar10,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
                return;
              }
              uVar10 = uRam2cdcb9b8;
              if (iVar2 != 0xc) {
                uVar10 = FUN_0ca41974(uRam2cdcb9b8);
                func_0x0c5973b8(iVar3,uVar10,*(int *)(iVar5 + 8) + -0xc,*(undefined4 *)(iVar5 + 4));
                return;
              }
            }
            uVar10 = FUN_0ca41974(uVar10);
            func_0x0c5973b8(iVar3,uVar10,0xc,*(undefined4 *)(iVar5 + 4));
            return;
          }
          uVar10 = FUN_0ca41974(uRam2cdcba08);
        }
      }
      (*(code *)0x1c075625)(iVar5,uVar10);
      return;
    }
  }
  return;
}


