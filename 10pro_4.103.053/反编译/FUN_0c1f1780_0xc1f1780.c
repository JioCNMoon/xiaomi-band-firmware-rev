// FUN_0c1f1780 @ 0xc1f1780  (thumb)

void FUN_0c1f1780(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_30 = param_3;
  uStack_2c = param_4;
  iVar1 = FUN_0ca1d280(0x2cbd2e1c,0x407,0x180,&uStack_30);
  if (iVar1 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd2e34,0x2cbcb8a4,0x2cbd2cf0,0x2cd7bab4,0x2cbd2e1c,iVar1,*puVar6);
    return;
  }
  iStack_38 = param_1;
  iStack_34 = FUN_0ca57fd4((param_1 + 1) * 4);
  if (iStack_34 == 0) {
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (0 < param_1) {
      puVar6 = (undefined4 *)(param_2 + -4);
LAB_0c1f17f6:
      puVar6 = puVar6 + 1;
      iVar2 = func_0x0c5975d8(*puVar6);
      iVar5 = iStack_34;
      uVar3 = FUN_0ca57fd4(iVar2 + 1);
      *(undefined4 *)(iVar5 + iVar4 * 4) = uVar3;
      iVar5 = *(int *)(iStack_34 + iVar4 * 4);
      if (iVar5 != 0) goto LAB_0c1f17d2;
      iVar5 = 0;
      if (iVar4 != 0) {
        do {
          puVar6 = (undefined4 *)(iStack_34 + iVar5);
          iVar5 = iVar5 + 4;
          FUN_0ca57f88(*puVar6);
        } while (iVar4 * 4 != iVar5);
      }
      FUN_0ca57f88();
      if (iVar1 != 0) {
        FUN_0ca1d30c(iVar1);
      }
      if (iStack_34 == 0) {
        return;
      }
      goto LAB_0c1f1836;
    }
LAB_0c1f1858:
    iVar4 = FUN_0ca655f0(iVar1,&iStack_38,8,0);
    if (-1 < iVar4) {
      FUN_0ca1d30c(iVar1);
      return;
    }
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd2e64,0x2cbcb8a4,0x2cbd2cf0,0x2cd7bab4,iVar1,*puVar6);
    if (iVar1 == 0) goto LAB_0c1f18d0;
  }
  FUN_0ca1d30c(iVar1);
LAB_0c1f18d0:
  if (iStack_34 != 0) {
    iVar1 = iStack_34;
    if (0 < param_1) {
LAB_0c1f1836:
      iVar4 = 0;
      iVar1 = iStack_34;
      do {
        if (*(int *)(iVar1 + iVar4 * 4) != 0) {
          FUN_0ca57f88();
          iVar1 = iStack_34;
        }
        iVar4 = iVar4 + 1;
      } while (param_1 != iVar4);
    }
    FUN_0ca57f88(iVar1);
  }
  return;
LAB_0c1f17d2:
  iVar2 = func_0x0c5975d8(*puVar6);
  func_0x0c596e18(iVar5,0,iVar2 + 1);
  iVar5 = iVar4 * 4;
  iVar4 = iVar4 + 1;
  func_0x0c596378(*(undefined4 *)(iStack_34 + iVar5),*puVar6);
  if (param_1 == iVar4) goto LAB_0c1f1858;
  goto LAB_0c1f17f6;
}


