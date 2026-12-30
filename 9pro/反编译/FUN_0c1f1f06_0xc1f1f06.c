// FUN_0c1f1f06 @ 0xc1f1f06  (thumb)

bool FUN_0c1f1f06(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x24));
  if (param_2 < uVar1) {
    uVar2 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,param_2);
    FUN_0c1f1e08(uVar2,param_5);
    FUN_0c1ef672(param_1);
  }
  else {
    FUN_0c1d97ec(3,0x2c68994e,0xc4,0x2c68d4f2,0x2c689968);
  }
  return param_2 < uVar1;
}


