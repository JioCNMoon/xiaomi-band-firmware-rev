// FUN_0c0cb500 @ 0xc0cb500  (thumb)

void FUN_0c0cb500(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_3c;
  int iStack_2c;
  
  uVar2 = *(uint *)(param_1 + 0x94);
  iVar8 = (int)uVar2 >> 8;
  iVar1 = (int)param_3 >> 8;
  if (((iVar8 < *(int *)(param_1 + 0x78)) || (iVar1 < *(int *)(param_1 + 0x78))) &&
     ((*(int *)(param_1 + 0x74) <= iVar8 || (*(int *)(param_1 + 0x74) <= iVar1)))) {
    uVar7 = uVar2 & 0xff;
    uVar4 = *(uint *)(param_1 + 0x90);
    if (iVar8 != iVar1) {
      iVar11 = param_3 - uVar2;
      iVar9 = param_2 - uVar4;
      if (iVar9 == 0) {
        if (iVar11 < 1) {
          iVar9 = -1;
        }
        else {
          iVar9 = 1;
        }
        iVar5 = *(int *)(param_1 + 0x7c);
        iVar10 = 0;
        if (0 < iVar11) {
          iVar10 = 0x100;
        }
        iVar11 = (uVar4 & 0xff) * 2;
        if (iVar5 != 0) {
          *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) + (iVar10 - uVar7);
          *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
               (iVar10 - uVar7) * iVar11 + *(int *)(*(int *)(param_1 + 0x7c) + 8);
        }
        iVar8 = iVar8 + iVar9;
        iVar5 = (iVar10 + -0x80) * 2;
        FUN_0c0cb33c(param_1,(int)uVar4 >> 8,iVar8);
        while (iVar6 = *(int *)(param_1 + 0x7c), iVar8 != iVar1) {
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar5;
            *(int *)(*(int *)(param_1 + 0x7c) + 8) =
                 *(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar5 * iVar11;
          }
          iVar8 = iVar8 + iVar9;
          FUN_0c0cb33c(param_1,(int)uVar4 >> 8,iVar8);
        }
        if (iVar6 != 0) {
          iVar10 = ((param_3 & 0xff) - 0x100) + iVar10;
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar10;
          *(int *)(*(int *)(param_1 + 0x7c) + 8) =
               iVar10 * iVar11 + *(int *)(*(int *)(param_1 + 0x7c) + 8);
        }
        goto LAB_0c0cb5ce;
      }
      if (iVar11 < 1) {
        iVar11 = uVar2 - param_3;
        iStack_3c = -1;
        iStack_2c = 0;
        uVar2 = uVar7;
      }
      else {
        iStack_3c = 1;
        iStack_2c = 0x100;
        uVar2 = 0x100 - uVar7;
      }
      iVar5 = (int)(iVar9 * uVar2) / iVar11;
      iVar10 = iVar9 * uVar2 - iVar11 * iVar5;
      if (iVar10 < 0) {
        iVar5 = iVar5 + -1;
      }
      uVar2 = iVar5 + uVar4;
      if (iVar10 < 0) {
        iVar10 = iVar10 + iVar11;
      }
      FUN_0c0cb3ac(param_1,iVar8,uVar4,uVar7,uVar2,iStack_2c);
      iVar8 = iVar8 + iStack_3c;
      FUN_0c0cb33c(param_1,(int)uVar2 >> 8,iVar8);
      uVar4 = uVar2;
      if (iVar1 != iVar8) {
        iVar5 = (iVar9 * 0x100) / iVar11;
        iVar9 = iVar9 * 0x100 - iVar11 * iVar5;
        if (iVar9 < 0) {
          iVar5 = iVar5 + -1;
          iVar9 = iVar9 + iVar11;
        }
        iVar6 = 0x100 - iStack_2c;
        do {
          iVar10 = iVar10 + iVar9;
          iVar3 = iVar5 + 1;
          if (iVar10 < iVar11) {
            iVar3 = iVar5;
          }
          uVar4 = uVar2 + iVar3;
          if (iVar11 <= iVar10) {
            iVar10 = iVar10 - iVar11;
          }
          FUN_0c0cb3ac(param_1,iVar8,uVar2,iVar6,uVar4,iStack_2c,iVar6);
          iVar8 = iVar8 + iStack_3c;
          FUN_0c0cb33c(param_1,(int)uVar4 >> 8,iVar8);
          uVar2 = uVar4;
        } while (iVar1 != iVar8);
      }
      uVar7 = 0x100 - iStack_2c;
      iVar8 = iVar1;
    }
    FUN_0c0cb3ac(param_1,iVar8,uVar4,uVar7,param_2,param_3 & 0xff);
  }
LAB_0c0cb5ce:
  *(int *)(param_1 + 0x90) = param_2;
  *(uint *)(param_1 + 0x94) = param_3;
  return;
}


