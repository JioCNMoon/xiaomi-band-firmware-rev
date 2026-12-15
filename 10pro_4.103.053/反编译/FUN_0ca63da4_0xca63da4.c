// FUN_0ca63da4 @ 0xca63da4  (thumb)

int FUN_0ca63da4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];
  
  iVar1 = FUN_0ca28204(auStack_30,param_1 + 0x11c,0x402);
  if (-1 < iVar1) {
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca27e34(auStack_30,0,*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),0);
    FUN_0ca2a6a0(auStack_30,&uStack_38);
    FUN_0ca265b8(auStack_30);
  }
  iVar2 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca57f88(param_1);
    return iVar1;
  }
  return iVar1;
}


