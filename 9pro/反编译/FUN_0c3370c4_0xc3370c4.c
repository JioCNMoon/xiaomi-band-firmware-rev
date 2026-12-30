// FUN_0c3370c4 @ 0xc3370c4  (thumb)

void FUN_0c3370c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar1 = FUN_0c331aa6(0xd,0x11);
  iVar2 = param_2;
  if (*(char *)(param_2 + 0x60) == -0x7d) {
    iVar2 = param_2 + 0x4e;
  }
  FUN_0c334b14(param_1,auStack_28,0);
  FUN_0c334b58(iVar1 + 1,auStack_28,param_2 + 0x1e,param_2 + 0x2e,iVar2,
               ((int)((*(uint *)(param_1 + 0x20) ^ 0x40) << 0x19) >> 0x1f) * -7 + 0x11 + param_2,
               param_1 + 0x10,*(int *)(param_1 + 0xc) + 0x40);
  FUN_0c331940(param_1,iVar1);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20000;
  FUN_0c33707c(param_1,param_2);
  return;
}


