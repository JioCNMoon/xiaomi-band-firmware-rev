// dfx_cmd_register_fd @ 0xc1cb7e4  (thumb)

int dfx_cmd_register_fd(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined2 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cbc4f5c,0x2cd7728c);
    iVar1 = -1;
  }
  else {
    FUN_0c27aebc(&uStack_28,0);
    uStack_20 = uStack_28;
    uStack_1c = uStack_24;
    iVar1 = FUN_0c2838a8(uRam200fde6c,0x2cbc4f78,&uStack_20,0,0);
    if (iVar1 == 0) {
      *param_1 = uStack_20;
      *param_2 = (short)uStack_1c;
    }
  }
  return iVar1;
}


