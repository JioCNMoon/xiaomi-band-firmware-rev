// FUN_0c66ef9c @ 0xc66ef9c  (thumb)

void FUN_0c66ef9c(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  if (iRam201075e0 != 0) {
    func_0x0c596b38(iRam201075e0);
  }
  iRam201075e0 = 0;
  uRam201075e4 = 0;
  uRam201075e8 = 0;
  iRam201075ec = 0;
  uRam201075f0 = 0;
  iVar2 = FUN_0c901054();
  if ((*(char *)(iVar2 + 0x120) != '\0') && (iVar2 = FUN_0c6704dc(), iVar2 != 0)) {
    param_1 = (**(code **)(iVar2 + 0x50))();
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    FUN_0ca4ef40(6,0,0x2cc5b688,0x2cc5eb3c,0x2cdcc8b0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc5b6a8,0x2cc5eb3c,0x2cdcc8b0,*(int *)(param_1 + 4));
    iRam201075e0 = func_0x0c596660(*(int *)(param_1 + 4) * 0x14);
    if (iRam201075e0 == 0) {
      iRam201075ec = iRam201075e0;
      FUN_0ca4ef40(3,0,0x2cc5b6c8,0x2cc5eb3c,0x2cdcc8b0,*(undefined4 *)(param_1 + 4));
    }
    else {
      iRam201075ec = *(int *)(param_1 + 4);
      iVar2 = **(int **)(param_1 + 8);
      if (iVar2 != 0) {
        iVar9 = *(char *)(iVar2 + 0x13) * 900;
        uRam201075e4 = *(int *)(iVar2 + 8) + iVar9;
        uRam201075e8 = *(int *)(iVar2 + 0xc) + iVar9;
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          do {
            while( true ) {
              iVar2 = *(int *)(*(int *)(param_1 + 8) + uVar11 * 4);
              if (iVar2 == 0) {
                return;
              }
              FUN_0ca4ef40(6,0,0x2cc5b6f8,0x2cc5eb3c,0x2cdcc8b0,*(undefined4 *)(iVar2 + 0x18),
                           *(undefined1 *)(iVar2 + 0x15),*(undefined2 *)(iVar2 + 0x16),
                           *(undefined1 *)(iVar2 + 0x12));
              iVar9 = *(char *)(iVar2 + 0x13) * 900;
              uVar4 = *(int *)(iVar2 + 8) + iVar9;
              if (uVar4 < uRam201075e4) {
                uRam201075e4 = uVar4;
              }
              uVar4 = iVar9 + *(int *)(iVar2 + 0xc);
              if (uVar4 <= uRam201075e8) break;
              uVar5 = *(uint *)(param_1 + 4);
              uVar11 = uVar11 + 1;
              uRam201075e8 = uVar4;
              if (uVar5 <= uVar11) goto LAB_0c66f0b2;
            }
            uVar5 = *(uint *)(param_1 + 4);
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar5);
LAB_0c66f0b2:
          iVar2 = uRam201075e8 - uRam201075e4;
          if (uVar5 != 0) {
            uVar11 = 0;
            do {
              iVar9 = iRam201075e0;
              iVar10 = *(int *)(*(int *)(param_1 + 8) + uVar11 * 4);
              lVar1 = (ulonglong)
                      ((*(char *)(iVar10 + 0x13) * 900 + *(int *)(iVar10 + 8)) - uRam201075e4) * 100
              ;
              uVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar2,0);
              *(undefined4 *)(iVar9 + uVar11 * 0x14) = uVar3;
              uVar5 = uVar11 + 1;
              lVar1 = (ulonglong)
                      (*(char *)(iVar10 + 0x13) * 900 + (*(int *)(iVar10 + 0xc) - uRam201075e4)) *
                      100;
              uVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar2,0);
              iVar9 = iRam201075e0;
              iVar12 = uVar11 * 0x14 + iRam201075e0;
              *(undefined4 *)(iVar12 + 4) = uVar3;
              *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar10 + 4);
              iVar12 = (int)*(char *)(iVar10 + 0x13);
              uVar6 = *(undefined4 *)(iVar10 + 0xc);
              uVar7 = *(undefined4 *)(iVar9 + uVar11 * 0x14);
              uVar8 = *(undefined4 *)(iVar10 + 8);
              FUN_0ca4ef40(6,0,0x2cc5b72c,0x2cc5eb3c,0x2cdcc8b0,uVar8,uVar7,uVar6,uVar3,iVar12);
              uVar4 = *(uint *)(param_1 + 4);
              uVar11 = uVar5;
            } while (uVar5 < uVar4);
            if ((uVar4 != 1) && (uRam201075f0 < uVar4)) {
              iVar2 = uRam201075f0 * 0x14;
              uVar11 = uRam201075f0;
              do {
                FUN_0ca4ef40(6,0,0x2cc5b788,0x2cc5eb3c,0x2cdcc8b0,uVar8,uVar7,uVar6,uVar3,iVar12);
                uVar7 = *(undefined4 *)(iRam201075e0 + iVar2 + 4);
                uVar8 = *(undefined4 *)(iRam201075e0 + iVar2);
                FUN_0ca4ef40(6,0,0x2cc5b7b4,0x2cc5eb3c,0x2cdcc8b0);
                uVar11 = uVar11 + 1;
                iVar2 = iVar2 + 0x14;
              } while (uVar11 < *(uint *)(param_1 + 4));
            }
          }
        }
      }
    }
  }
  return;
}


