// FUN_0c0f1f3c @ 0xc0f1f3c  (thumb)

undefined4 FUN_0c0f1f3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  if (iRam200bad98 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a26f,0x2c641b8f);
  }
  else {
    FUN_0c0f09a0(param_1,1);
    iVar1 = FUN_0c0f1b90(param_1,auStack_1c);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(iRam200bad98 + 0x14))(auStack_1c[0],param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffff;
}


