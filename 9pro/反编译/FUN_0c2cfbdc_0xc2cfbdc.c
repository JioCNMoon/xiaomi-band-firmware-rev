// FUN_0c2cfbdc @ 0xc2cfbdc  (thumb)

void FUN_0c2cfbdc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0eff,param_4);
  iRam200c90c8 = FUN_0c0657ec(*(undefined4 *)(param_2 + 4),0,0x10);
  if (iRam200c90c8 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c6de46f;
  }
  else {
    uVar1 = 6;
    uVar2 = 0x2c648f93;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c6526b4,0x2c6e0eff,param_4);
  return;
}


