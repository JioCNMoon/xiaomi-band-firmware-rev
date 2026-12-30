// FUN_0c1f0258 @ 0xc1f0258  (thumb)

undefined4 FUN_0c1f0258(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = interconnect_state_clear(*(undefined4 *)(param_1 + 0x24));
  if (param_2 < uVar1) {
    uVar2 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,param_2);
  }
  else {
    FUN_0c1d97ec(3,0x2c68994e,0x135,0x2c68d4cb,0x2c689968);
    uVar2 = 0;
  }
  return uVar2;
}


