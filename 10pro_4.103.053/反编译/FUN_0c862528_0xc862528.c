// FUN_0c862528 @ 0xc862528  (thumb)

undefined4 FUN_0c862528(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbfcdc,0x2cc56d34,0x2cdf8e0c);
  }
  else {
    iVar1 = FUN_0caaa664(&uStack_30,0x2cdf951c,param_1);
    uVar3 = uStack_30;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccbfcf8,0x2cc56d34,0x2cdf8e0c);
    }
    else {
      iVar1 = FUN_0ca57fd4(uStack_30);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc56d34,0x2cdf8e0c);
      }
      else {
        FUN_0caa9eb8(&uStack_50,iVar1,uVar3);
        uStack_2c = uStack_50;
        uStack_28 = uStack_4c;
        uStack_24 = uStack_48;
        uStack_20 = uStack_44;
        iStack_1c = iStack_40;
        iVar2 = FUN_0caaa5ec(&uStack_2c,0x2cdf951c,param_1);
        if (iVar2 != 0) {
          uStack_31 = 0;
          if (cRam201166ac == '\0') {
            FUN_0ca4ef40(3,0,0x2cc56034,0x2cc56d34,0x2cdf8df0);
          }
          else {
            uVar3 = FUN_0c379fe0(0,0,0,0,0,0x201166ac,1,0);
            uVar4 = FUN_0c379e40(&uStack_31,1,iVar1,uStack_30);
            FUN_0c37a100(0x2ccbfcc8,uVar3,uVar4,0);
            FUN_0c379f1c(uVar3);
            FUN_0c379e18(uVar4);
          }
          FUN_0ca57f88(iVar1);
          return 0;
        }
        iVar2 = iStack_1c;
        if (iStack_1c == 0) {
          iVar2 = 0x2cbccee8;
        }
        FUN_0ca4ef40(3,0,0x2ccbfd1c,0x2cc56d34,0x2cdf8e0c,iVar2);
        FUN_0ca57f88(iVar1);
      }
    }
  }
  return 0xffffffff;
}


