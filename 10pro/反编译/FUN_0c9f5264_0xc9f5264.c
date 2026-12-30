// FUN_0c9f5264 @ 0xc9f5264  (thumb)

int FUN_0c9f5264(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while( true ) {
    if (param_1 == iVar2) {
      return 0;
    }
    iVar1 = func_0x0ca00a48(iVar2 + 8,param_2);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


