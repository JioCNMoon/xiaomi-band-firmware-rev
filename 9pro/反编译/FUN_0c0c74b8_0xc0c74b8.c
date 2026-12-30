// FUN_0c0c74b8 @ 0xc0c74b8  (thumb)

undefined4 FUN_0c0c74b8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x18) != '\0') && (*(int *)(param_1 + 0x1c) == *param_2)) {
    iVar1 = FUN_0c0c73a8();
    if (*(char *)(iVar1 + 0x18) == '\0') {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(int *)(param_1 + 0x1c);
    return uVar2;
  }
  uVar2 = FUN_0c0c7402(param_1,param_2,1);
  return uVar2;
}


