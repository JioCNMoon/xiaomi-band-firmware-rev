// FUN_0ca21ff8 @ 0xca21ff8  (thumb)

int FUN_0ca21ff8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    iVar1 = FUN_0ca42594(iVar2);
    if (-1 < iVar1) {
      FUN_0ca61a5c(1,iVar2 + 0x28);
      FUN_0ca61a5c(1,iVar2 + 0x38);
      FUN_0ca61a5c(1,iVar2 + 0x48);
      FUN_0ca42720(iVar2);
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0ca3dfe4(0x2ccf9c48,0x801,0);
  return 0;
}


