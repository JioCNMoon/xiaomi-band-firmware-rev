// FUN_0c862b3c @ 0xc862b3c  (thumb)

undefined4 FUN_0c862b3c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbfcdc,0x2cc56d34,0x2cdf9654);
  }
  else {
    iVar2 = FUN_0caaa664(&uStack_30,0x2cdf95e4,param_2);
    uVar1 = uStack_30;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccbfcf8,0x2cc56d34,0x2cdf9654);
    }
    else {
      iVar2 = FUN_0ca57fd4(uStack_30);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc56d34,0x2cdf9654);
      }
      else {
        FUN_0caa9eb8(&uStack_48,iVar2,uVar1);
        uStack_2c = uStack_48;
        uStack_28 = uStack_44;
        uStack_24 = uStack_40;
        uStack_20 = uStack_3c;
        iStack_1c = iStack_38;
        iVar3 = FUN_0caaa5ec(&uStack_2c,0x2cdf95e4,param_2);
        if (iVar3 != 0) {
          FUN_0c8629d4(param_1,iVar2,uStack_30);
          FUN_0ca57f88(iVar2);
          return 0;
        }
        iVar3 = iStack_1c;
        if (iStack_1c == 0) {
          iVar3 = 0x2cbccee8;
        }
        FUN_0ca4ef40(3,0,0x2ccbfd1c,0x2cc56d34,0x2cdf9654,iVar3);
        FUN_0ca57f88(iVar2);
      }
    }
  }
  return 0xffffffff;
}


