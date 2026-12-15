// FUN_0c1cdc18 @ 0xc1cdc18  (thumb)

undefined4 FUN_0c1cdc18(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_14 [2];
  
  if (param_1 == 2) {
    FUN_0c1cca78(0x2cbc6130);
    uVar1 = FUN_0ca48520(param_2[1],0,10);
    iVar2 = FUN_0c37aecc(aiStack_14,*param_2,uVar1);
    if (iVar2 == 0) {
      FUN_0ca46bb8(0x2cbc614c);
      if (aiStack_14[0] != 0) {
        FUN_0ca4688c(0x2cbc6168,uVar1);
        FUN_0ca57f88(aiStack_14[0]);
      }
    }
    else {
      FUN_0ca46bb8(0x2cbc6180);
    }
    uVar3 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


