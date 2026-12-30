// FUN_0c474124 @ 0xc474124  (thumb)

void FUN_0c474124(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x24));
  if (param_2 < uVar1) {
    uVar2 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,param_2);
    FUN_0c1c303a(uVar2,param_3,0);
  }
  else {
    FUN_0c1d97ec(3,0x2c68994e,0xef,0x2c79edb1,0x2c689968);
  }
  return;
}


