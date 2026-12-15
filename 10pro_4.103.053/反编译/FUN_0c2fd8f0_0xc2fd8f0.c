// FUN_0c2fd8f0 @ 0xc2fd8f0  (thumb)

undefined4 FUN_0c2fd8f0(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x2dd) == '\0') {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x2e0);
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 0x2c) == '\0') {
      uVar2 = FUN_0c2fa4d0(param_1,1);
      *(undefined4 *)(iVar3 + 0x30) = uVar2;
      iVar3 = *(int *)(param_1 + 0x2e0);
      cVar1 = *(char *)(iVar3 + 0x2d);
    }
    else {
      cVar1 = *(char *)(iVar3 + 0x2d);
    }
    if (cVar1 == '\0') {
      return *(undefined4 *)(iVar3 + 0x30);
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    if (*(int *)(iVar3 + 0x1c) == 0) {
      if (**(uint **)(iVar3 + 4) <= param_2) {
        return 6;
      }
      uVar2 = 0;
    }
    else {
      if (*(uint *)(iVar3 + 0x14) <= param_2) {
        param_2 = *(uint *)(iVar3 + 0x14) - 1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x18) + param_2 * 4);
      param_2 = *(uint *)(*(int *)(iVar3 + 0x1c) + param_2 * 4);
    }
    iVar3 = FUN_0c2f8df4(param_1,iVar3,uVar2,param_2);
    *param_3 = *param_3 + iVar3;
  }
  return 0;
}


