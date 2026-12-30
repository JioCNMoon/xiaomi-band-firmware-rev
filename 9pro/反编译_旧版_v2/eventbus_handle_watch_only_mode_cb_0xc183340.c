// eventbus_handle_watch_only_mode_cb @ 0xc183340  (thumb)

undefined4
eventbus_handle_watch_only_mode_cb
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c069f18(param_1,1,1,param_2,param_4);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) {
      func_0x0c06b0e8(6,0x2c667700,0x2c667578);
    }
    else {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c66770e,0x2c667578,*puVar3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


