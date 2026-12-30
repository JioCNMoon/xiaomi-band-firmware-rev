// FUN_0c2b21e8 @ 0xc2b21e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b21e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_0c1f020a();
  if (iVar1 != 4) {
    FUN_0c1f029c(param_1);
    uVar2 = FUN_0c2f3b20(0x200c9c94);
    uVar3 = async_cb();
    FUN_0c1f1e9c(param_1,uVar2,uVar3,_FUN_0c2b2320);
    uVar2 = FUN_0c2f3b20(0x200ca518);
    uVar3 = async_cb();
    FUN_0c1f1e9c(param_1,uVar2,uVar3,_FUN_0c2b2320);
    uVar2 = FUN_0c2f3b20(0x200c9c94);
    uVar3 = async_cb();
    FUN_0c1f1e9c(param_1,uVar2,uVar3,_FUN_0c2b2320);
    uVar2 = FUN_0c2f3b20(0x200ca518);
    uVar3 = async_cb();
    FUN_0c1f1e9c(param_1,uVar2,uVar3,_FUN_0c2b2320);
    FUN_0c1f0240(param_1,4);
  }
  if (param_3 == 0 && param_4 == 0) {
    FUN_0c1f1f04(param_1,0,0x2c62b0ac);
    uVar2 = FUN_0c0645fa(0x2c6d4792,0x2c6d6703,0);
    FUN_0c1f1f04(param_1,1,uVar2);
    FUN_0c1f1f04(param_1,2,0x2c62b0ac);
    uVar5 = 0;
  }
  else {
    uVar4 = FUN_0c486984(param_3,param_4,0x3c,0);
    uVar5 = uVar4 % 0x3c;
    if (uVar4 < 0x3c) {
      FUN_0c1f1f04(param_1,0,_FUN_0c2b2320);
      uVar2 = _FUN_0c2b2320;
    }
    else {
      FUN_0c1f1f04(param_1,0,0x2c69c717,uVar4 / 0x3c);
      uVar2 = FUN_0c0645fa(0x2c6d4792,0x2c6d6703,uVar4 / 0x3c);
    }
    FUN_0c1f1f04(param_1,1,uVar2);
    if (uVar5 == 0) {
      FUN_0c1f1f04(param_1,2,_FUN_0c2b2320);
      uVar2 = _FUN_0c2b2320;
      goto LAB_0c2b22a4;
    }
    FUN_0c1f1f04(param_1,2,0x2c69c717,uVar5);
  }
  uVar2 = FUN_0c0645fa(0x2c6d673a,0x2c6d671f,uVar5);
LAB_0c2b22a4:
  FUN_0c1f1f04(param_1,3,uVar2);
  return;
}


