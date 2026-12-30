// FUN_0c5b8948 @ 0xc5b8948  (thumb)

undefined4 FUN_0c5b8948(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cbee0cc,0x2cbe9948,0x2cd3ff28);
  if (param_1 == 0) {
    uVar3 = 0x2cb47da8;
  }
  else {
    puVar1 = (uint *)async_complete_screen_state_change(1,8);
    if (puVar1 != (uint *)0x0) {
      puRam2012011c = puVar1;
      *puVar1 = param_2;
      uVar2 = async_complete_screen_state_change(param_2,1);
      puVar1[1] = uVar2;
      if (uVar2 == 0) {
        aod_alarm_cb(puVar1);
        puRam2012011c = (uint *)0x0;
        return 0xffffffff;
      }
      func_0x0c4c8db0(uVar2,param_1,param_2);
      FUN_0c674cf8(uVar2,param_2 & 0xffff);
      FUN_0c981584(0x1e0003,puRam2012011c,1);
      return 0;
    }
    uVar3 = 0x2cbee0fc;
    puRam2012011c = (uint *)0x0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ff28,uVar3);
  return 0xffffffff;
}


