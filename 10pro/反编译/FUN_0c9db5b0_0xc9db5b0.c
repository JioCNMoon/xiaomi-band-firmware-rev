// FUN_0c9db5b0 @ 0xc9db5b0  (thumb)

undefined4 FUN_0c9db5b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca00c98(0x200eb900);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = func_0x0ca00a48(iVar1,param_1);
    if (iVar2 == 0) break;
    iVar1 = func_0x0ca00fb8(0x200eb900,iVar1);
  }
  return 1;
}


