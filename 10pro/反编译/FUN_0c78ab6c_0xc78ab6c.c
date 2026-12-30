// FUN_0c78ab6c @ 0xc78ab6c  (thumb)

undefined4 FUN_0c78ab6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  
  _wearinput_lyra_service_offline(iRam2013c4f4 + 200);
  uVar3 = (uint)(param_2 * 0x61c88647) >> 0x18;
  piVar2 = *(int **)(iRam2013c4f4 + uVar3 * 8 + 0x104);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(4,0x2cc86884,0x2cda18f4,0x159);
      AlgoHIGHLVL(iRam2013c4f4 + 200);
      return 0xffffffff;
    }
    if (param_2 == piVar2[2]) break;
    piVar2 = (int *)*piVar2;
  }
  uVar1 = FUN_0c78aa74(param_1,piVar2 + 0x34,piVar2[2],uVar3,param_4);
  AlgoHIGHLVL(iRam2013c4f4 + 200);
  return uVar1;
}


