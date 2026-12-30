// FUN_0c0c0e86 @ 0xc0c0e86  (thumb)

void FUN_0c0c0e86(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c0ada48(param_2);
    iVar2 = *param_1;
    iVar1 = iVar1 + 1;
    if ((iVar2 == 0) || ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0)) {
      iVar2 = FUN_0c0adaa8(iVar1);
    }
    else {
      iVar2 = FUN_0c0adafc(iVar2,iVar1,(uint)*(byte *)(param_1 + 5) << 0x1f,iVar2,param_4);
    }
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
      FUN_0c0ada18(iVar2,param_2,iVar1);
      iVar1 = param_1[1];
      *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) | 8;
      FUN_0c078744(iVar1);
      FUN_0c077df8(iVar1);
    }
  }
  return;
}


