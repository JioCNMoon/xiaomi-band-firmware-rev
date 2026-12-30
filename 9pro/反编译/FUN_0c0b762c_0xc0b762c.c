// FUN_0c0b762c @ 0xc0b762c  (thumb)

undefined4 FUN_0c0b762c(int param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x2dd) != '\0') && (iVar2 = *(int *)(param_1 + 0x2e0), iVar2 != 0)) {
    if (param_4 == 0) {
      if (*(char *)(iVar2 + 0x20) == '\0') {
        uVar1 = FUN_0c0b742c();
        *(undefined4 *)(iVar2 + 0x24) = uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x2e0);
      if (*(char *)(iVar2 + 0x21) == '\0') {
        return *(undefined4 *)(iVar2 + 0x24);
      }
      iVar2 = *(int *)(iVar2 + 0x28);
    }
    else {
      if (*(char *)(iVar2 + 0x2c) == '\0') {
        uVar1 = FUN_0c0b742c(param_1,1);
        *(undefined4 *)(iVar2 + 0x30) = uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x2e0);
      if (*(char *)(iVar2 + 0x2d) == '\0') {
        return *(undefined4 *)(iVar2 + 0x30);
      }
      iVar2 = *(int *)(iVar2 + 0x34);
    }
    if (*(int *)(iVar2 + 0x1c) == 0) {
      if (**(uint **)(iVar2 + 4) <= param_2) {
        return 6;
      }
      uVar1 = 0;
    }
    else {
      if (*(uint *)(iVar2 + 0x14) <= param_2) {
        param_2 = *(uint *)(iVar2 + 0x14) - 1;
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + param_2 * 4);
      param_2 = *(uint *)(*(int *)(iVar2 + 0x1c) + param_2 * 4);
    }
    iVar2 = FUN_0c0b5368(param_1,iVar2,uVar1,param_2);
    *param_3 = iVar2 + *param_3;
  }
  return 0;
}


