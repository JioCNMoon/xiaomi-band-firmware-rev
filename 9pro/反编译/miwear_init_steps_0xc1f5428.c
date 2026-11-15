// miwear_init_steps @ 0xc1f5428  (thumb)

int miwear_init_steps(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,0);
  uVar4 = func_0x0c1ba7f6(uVar3,0);
  uVar3 = func_0x0c1ba802(uVar3,0);
  sVar1 = func_0x0c1d8ab0(0x2c6efffd,2,uVar4,uVar3,0);
  uVar3 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,0xff);
  uVar4 = func_0x0c1ba7f6(uVar3,0);
  uVar3 = func_0x0c1ba802(uVar3,0);
  sVar2 = func_0x0c1d8ab0(0x2c6efffd,2,uVar4,uVar3,0);
  return (int)(short)(sVar2 + sVar1);
}


