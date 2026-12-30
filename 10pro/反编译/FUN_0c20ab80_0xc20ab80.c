// FUN_0c20ab80 @ 0xc20ab80  (thumb)

undefined4 FUN_0c20ab80(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c20a498(param_1,7,param_2);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0x7c) {
    do {
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_0c20a498(param_1,6,param_2 & 0xfffffffb);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      while (*(int *)(param_1 + 0x10) == 0x5e) {
        iVar1 = FUN_0c20305c(param_1);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = app_func_bitmap(param_1,6,param_2 & 0xfffffffb);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = *(int *)(param_1 + 0x40);
        iVar3 = iVar1 + 0x100;
        if (*(int *)(iVar1 + 0x11c) == *(int *)(param_1 + 4)) {
          uVar2 = *(undefined4 *)(iVar1 + 0x104);
        }
        else {
          FUN_0c21a21c(iVar3,0xc0);
          auStack_24[0] = *(undefined4 *)(param_1 + 4);
          FUN_0c21a158(iVar3,auStack_24);
          uVar2 = *(undefined4 *)(iVar1 + 0x104);
          *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
        }
        *(undefined4 *)(iVar1 + 0x118) = uVar2;
        FUN_0c21a21c(iVar3,0xae);
      }
      iVar1 = *(int *)(param_1 + 0x40);
      iVar3 = iVar1 + 0x100;
      if (*(int *)(iVar1 + 0x11c) == *(int *)(param_1 + 4)) {
        uVar2 = *(undefined4 *)(iVar1 + 0x104);
      }
      else {
        FUN_0c21a21c(iVar3,0xc0);
        auStack_24[0] = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar3,auStack_24);
        uVar2 = *(undefined4 *)(iVar1 + 0x104);
        *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar1 + 0x118) = uVar2;
      FUN_0c21a21c(iVar3,0xaf);
    } while (*(int *)(param_1 + 0x10) == 0x7c);
  }
  return 0;
}


