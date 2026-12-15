// dfx_cmd_register_fd @ 0xc1cb7e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dfx_cmd_register_fd(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined2 *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c1cb844,_DAT_0c1cb840);
    iVar1 = -1;
  }
  else {
    func_0x0c27aebc(&uStack_28,0);
    uStack_20 = uStack_28;
    uStack_1c = uStack_24;
    iVar1 = func_0x0c2838a8(*_DAT_0c1cb848,_DAT_0c1cb83c,&uStack_20,0,0);
    if (iVar1 == 0) {
      *param_1 = uStack_20;
      *param_2 = (short)uStack_1c;
    }
  }
  return iVar1;
}


