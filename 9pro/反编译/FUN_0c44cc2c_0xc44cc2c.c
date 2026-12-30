// FUN_0c44cc2c @ 0xc44cc2c  (thumb)

void FUN_0c44cc2c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(param_1 + 0x20) + 0x20);
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
  while( true ) {
    iVar2 = iVar1;
    if (iVar1 == 0) {
      param_1 = FUN_0c064b8a(0x2c65dea0,0xb52a);
      iVar2 = iVar1;
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    if (param_1 == iVar2) break;
    piVar3 = (int *)(iVar2 + 0xc);
  }
  *piVar3 = iVar1;
  return;
}


