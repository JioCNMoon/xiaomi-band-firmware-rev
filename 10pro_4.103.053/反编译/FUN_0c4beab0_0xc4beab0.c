// FUN_0c4beab0 @ 0xc4beab0  (thumb)

void FUN_0c4beab0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    uVar1 = func_0x0c596058(*(int *)(param_1 + 0x10),0xc4bea01,param_1);
    FUN_0c45f594(1,0x2cbc6670,0x2cc1e480,param_1,uVar1);
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


