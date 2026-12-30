// FUN_0c4901e0 @ 0xc4901e0  (thumb)

undefined4
FUN_0c4901e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uStack_2c;
  uint uStack_28;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,0x14c,0x200007d1);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c7b10(uVar1,uStack_2c,0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_28,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8960(uVar1,0x4000);
  uVar2 = FUN_0c48ca3c(uVar1,param_2,0,1);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c8960(uVar2,0x4000);
  uVar3 = FUN_0c408c60(uVar2);
  puVar4 = (undefined4 *)report_screen_on_count_power_event(8);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cba99dc,0x2cd24660);
  }
  else {
    *puVar4 = param_6;
    puVar4[1] = param_4;
  }
  func_0x0c4c83f0(uVar3,&UNK_0c54fe31,7,puVar4);
  uVar3 = FUN_0c48ca78(uVar1,0x130,0x2010ce5c,0x999999,param_3);
  func_0x0c4c8d60(uVar3,param_3,param_5);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
  func_0x0c4c8960(uVar3,0x4000);
  return uVar1;
}


