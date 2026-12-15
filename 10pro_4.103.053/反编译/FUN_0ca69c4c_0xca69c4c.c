// FUN_0ca69c4c @ 0xca69c4c  (thumb)

undefined4 FUN_0ca69c4c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_2c [5];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 < 0x40) {
    auStack_2c[4] = *(undefined4 *)(iRam200b8060 + 0x34);
    auStack_2c[1] = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    auStack_2c[2] = 4;
    auStack_2c[3] = 0;
    auStack_2c[0] = param_3;
    iVar1 = FUN_0ca6682c(param_2);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = FUN_0ca69888(iVar1,auStack_2c);
      FUN_0ca668c4(iVar1);
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


