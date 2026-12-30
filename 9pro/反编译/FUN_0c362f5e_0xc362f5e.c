// FUN_0c362f5e @ 0xc362f5e  (thumb)

undefined4 FUN_0c362f5e(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar4 = param_3 + 1;
  }
  iVar1 = FUN_0c34f874(param_2,pbVar4);
  if (iVar1 == 0) {
    FUN_0c07813e(param_1,param_4);
  }
  else {
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      param_3 = *(byte **)(param_3 + 8);
    }
    else {
      param_3 = param_3 + 1;
    }
    transitionTimingFunction(param_2,param_3);
    uVar2 = FUN_0c34f43c();
    uVar3 = func_0x0c434888();
    FUN_0c0781a8(param_1,uVar2,uVar3);
  }
  return param_1;
}


