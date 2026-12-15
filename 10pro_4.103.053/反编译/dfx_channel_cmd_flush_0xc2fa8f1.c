// dfx_channel_cmd_flush @ 0xc2fa8f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dfx_channel_cmd_flush(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x0c597140(param_2,_LAB_0c2fa910);
  if (iVar1 == 0) {
    *param_3 = uVar2;
    return 0;
  }
  return 0xc;
}


