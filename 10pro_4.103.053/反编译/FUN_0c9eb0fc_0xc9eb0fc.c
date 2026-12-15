// FUN_0c9eb0fc @ 0xc9eb0fc  (thumb)

undefined4 FUN_0c9eb0fc(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf6dc0,0x17c,0);
  }
  else {
    iVar1 = FUN_0c9ea91c(*(undefined2 *)(param_1 + 10));
    if (iVar1 != 0) {
      *param_2 = 8;
      FUN_0ca4ecfc(param_2 + 1,iVar1,0x60);
      *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


