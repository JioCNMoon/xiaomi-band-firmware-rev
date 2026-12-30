// FUN_0c45282c @ 0xc45282c  (thumb)

void FUN_0c45282c(int param_1,int param_2,char param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = uRam20110258;
    iRam20110270 = param_2;
    iRam20110274 = param_1;
    if (param_3 != '\n') {
      uVar1 = FUN_0c4cd7b4(param_3);
    }
    uRam20110254 = uVar1;
    cRam20110280 = param_3;
    FUN_0c452700(param_2);
    return;
  }
  FUN_0c130d20(3,0x2cb99894,0x2cb98d18,0x2cd1fcac,param_4);
  return;
}


