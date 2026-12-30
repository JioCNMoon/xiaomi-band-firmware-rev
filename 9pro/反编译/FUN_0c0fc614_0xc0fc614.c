// FUN_0c0fc614 @ 0xc0fc614  (thumb)

void FUN_0c0fc614(int param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = FUN_0c47694e(iVar2,1);
    if (iVar1 != 0) {
      return;
    }
    if (iVar2 == 0x112) break;
    FUN_0c0fbde4(param_1);
  }
  FUN_0c0fbde4(param_1);
  return;
}


