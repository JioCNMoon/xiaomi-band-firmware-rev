// FUN_0c6cb26c @ 0xc6cb26c  (thumb)

void FUN_0c6cb26c(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  ushort uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r7;
  int iVar10;
  int iVar11;
  undefined4 in_lr;
  bool bVar12;
  
  iVar10 = *(int *)(param_1 + 0xc);
  if (((iVar10 != 0) && (*(char *)(iVar10 + 0x35) != '\0')) &&
     (puVar2 = (ushort *)func_0x0c595db0(param_2), puVar2 != (ushort *)0x0)) {
    iVar9 = *(int *)(iVar10 + 0x38);
    uVar1 = *puVar2;
    if (iVar9 != 0) {
      iVar3 = func_0x0c596478(iVar9);
      iVar3 = iVar3 + -1;
      if (-1 < iVar3) {
        do {
          iVar4 = func_0x0c597210(iVar9,iVar3);
          if (iVar4 == 0) break;
          iVar5 = func_0x0c596168(iVar4,0x2cdc4700);
          iVar3 = iVar3 + -1;
          if (((iVar5 != 0) && (*(int *)(iVar4 + 0x18) != 0)) &&
             (*(uint *)(*(int *)(iVar4 + 0x18) + 0x18) == (uint)uVar1)) {
            func_0x0c597748(iVar4);
            break;
          }
        } while (iVar3 != -1);
      }
    }
    if (*(int *)(iVar10 + 0xc) != 0) {
      FUN_0ca4ef40(6,0,0x2cc6d544,0x2cc6cf4c,0x2cdd2004,*(undefined4 *)(puVar2 + 2));
      uVar1 = *puVar2;
      iVar9 = *(int *)(iVar10 + 0xc);
      if (iVar9 != 0) {
        iVar3 = func_0x0c596478(iVar9);
        if (iVar3 != 0) {
          iVar4 = 0;
          do {
            iVar5 = func_0x0c597210(iVar9,iVar4);
            if ((iVar5 != 0) && (iVar6 = func_0x0c597230(), iVar6 != 0)) {
              iVar11 = 0;
              do {
                piVar7 = (int *)func_0x0c596d28(iVar5,iVar11);
                iVar11 = iVar11 + 1;
                if ((piVar7 != (int *)0x0) && (*piVar7 == 0xc6c9979)) {
                  uVar8 = *(ushort *)(piVar7 + 1);
                  goto LAB_0c6cb348;
                }
              } while (iVar6 != iVar11);
            }
            uVar8 = 0;
LAB_0c6cb348:
            if (uVar1 == uVar8) {
              if (iVar5 != 0) {
                func_0x0c597748(iVar5);
              }
              break;
            }
            iVar4 = iVar4 + 1;
          } while (iVar3 != iVar4);
        }
        iVar9 = *(int *)(iVar10 + 0xc);
      }
      iVar10 = func_0x0c596478();
      if (iVar10 < 1) {
        return;
      }
      FUN_0c6cd58c(iVar9);
      iVar3 = iVar10 / *(int *)(iVar9 + 0x98);
      iVar10 = iVar10 - *(int *)(iVar9 + 0x98) * iVar3;
      if (iVar10 != 0) {
        iVar3 = iVar3 + 1;
      }
      bVar12 = *(short *)(iVar9 + 0x8c0) != 2;
      if (bVar12) {
        iVar10 = 0x49;
      }
      if (!bVar12) {
        iVar10 = 100;
      }
      iVar4 = *(int *)(iVar9 + 0x8c) + *(int *)(iVar9 + 0x90) + iVar3;
      *(int *)(iVar9 + 0xa0) = iVar3;
      FUN_0c89e7dc(iVar9,*(int *)(iVar9 + 0x94) * iVar10,iVar4 * iVar10,iVar4,unaff_r4,unaff_r5,
                   unaff_r7,in_lr);
      func_0x0c5974f0(iVar9);
      FUN_0c6cd804(iVar9,0);
      (*(code *)0x2c4259)(iVar9,0,0xff);
      return;
    }
  }
  return;
}


