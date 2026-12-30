// FUN_0c0babf8 @ 0xc0babf8  (thumb)

void FUN_0c0babf8(int param_1,byte param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_2 = param_2 & 0xf;
  *(byte *)(param_1 + 0x61) = param_4 & 0xf0 | param_2;
  if (param_2 == 0xb) {
    FUN_0c0b9f38(param_1,0);
    FUN_0c0ba0ac(param_1,0);
    iVar1 = FUN_0c077b80(param_1);
    iVar3 = *(int *)(param_1 + 0x44);
    iVar2 = FUN_0c077b94(param_1);
    FUN_0c0b9db0(param_1,(iVar3 + iVar1 * 0x100 + -1) / iVar3,
                 (*(int *)(param_1 + 0x48) + iVar2 * 0x100 + -1) / *(int *)(param_1 + 0x48));
    FUN_0c078744(param_1);
    return;
  }
  if (param_2 != 0xc) {
    FUN_0c078744(param_1);
    return;
  }
  FUN_0c0b9f38(param_1,0);
  FUN_0c0ba0ac(param_1,0);
  FUN_0c0b9db0(param_1,0x100);
  FUN_0c078744(param_1);
  return;
}


