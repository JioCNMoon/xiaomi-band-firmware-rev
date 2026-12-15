// dfx_channel_cmd_flush @ 0xc2fa8f0  (thumb)

undefined4 dfx_channel_cmd_flush(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x0c597140(param_2,0x2cbf4c20);
  if (iVar1 != 0) {
    return 0xc;
  }
  *param_3 = uVar2;
  return 0;
}


