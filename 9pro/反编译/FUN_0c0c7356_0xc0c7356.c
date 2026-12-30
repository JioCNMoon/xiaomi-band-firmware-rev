// FUN_0c0c7356 @ 0xc0c7356  (thumb)

undefined4 FUN_0c0c7356(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x18) != '\0') && (*(int *)(param_1 + 0x1c) == *param_2)) {
    iVar1 = FUN_0c0c7216();
    if (*(char *)(iVar1 + 0x18) == '\0') {
      return 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(int *)(param_1 + 0x1c);
    return uVar2;
  }
  uVar2 = FUN_0c0c728e(param_1,param_2,1);
  return uVar2;
}


