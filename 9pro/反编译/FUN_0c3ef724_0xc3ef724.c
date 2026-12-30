// FUN_0c3ef724 @ 0xc3ef724  (thumb)

undefined4 FUN_0c3ef724(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 - 2U < 2) && (iVar1 = FUN_0c468830(*(undefined4 *)(param_2 + 0x40)), iVar1 == 0)) {
    param_2 = param_2 + 0x40;
  }
  else {
    param_2 = param_2 + 0x2c + (uint)*(byte *)(param_3 + 0x2c75e080) * 4;
  }
  FUN_0c3ef3a0(param_1,param_2);
  return param_1;
}


