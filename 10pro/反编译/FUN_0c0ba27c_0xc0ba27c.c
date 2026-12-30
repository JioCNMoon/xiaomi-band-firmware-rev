// FUN_0c0ba27c @ 0xc0ba27c  (thumb)

void FUN_0c0ba27c(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  bVar3 = *(byte *)(param_1 + 0x61) & 0xf;
  if (bVar3 == 0xb) {
    FUN_0c0b9f38(param_1,0);
    FUN_0c0ba0ac(param_1,0);
    iVar1 = FUN_0c077b80(param_1);
    iVar4 = *(int *)(param_1 + 0x44);
    iVar2 = FUN_0c077b94(param_1);
    FUN_0c0b9db0(param_1,(iVar4 + iVar1 * 0x100 + -1) / iVar4,
                 (*(int *)(param_1 + 0x48) + iVar2 * 0x100 + -1) / *(int *)(param_1 + 0x48));
    return;
  }
  if (bVar3 != 0xc) {
    return;
  }
  FUN_0c0b9f38(param_1,0);
  FUN_0c0ba0ac(param_1,0);
  FUN_0c0b9db0(param_1,0x100);
  return;
}


