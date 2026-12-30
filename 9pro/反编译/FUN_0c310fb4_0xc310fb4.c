// FUN_0c310fb4 @ 0xc310fb4  (thumb)

void FUN_0c310fb4(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  
  iVar1 = FUN_0c310e10(param_3,param_4,param_5,param_4,param_4);
  *(byte *)(iVar1 + 0x17) = param_2 | *(byte *)(iVar1 + 0x17);
  FUN_0c30e8a8(param_1 + 0x48,param_6);
  if ((*(int *)(param_1 + 0x60) == 0) || (*(int *)(param_1 + 0x60) == param_6)) {
    *(int *)(param_1 + 0x60) = iVar1;
  }
  return;
}


