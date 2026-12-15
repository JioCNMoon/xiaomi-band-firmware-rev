// FUN_0c853320 @ 0xc853320  (thumb)

undefined4 FUN_0c853320(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_58;
  undefined1 auStack_4c [36];
  int iStack_28;
  
  uStack_58 = 0;
  func_0x0c596e18(auStack_4c,0,0x2c);
  FUN_0ca4fa14(&uStack_58);
  FUN_0ca52f8c(&uStack_58,auStack_4c);
  uVar3 = (int)((param_1 * 10.0 * 3600.0) / 10.0) - iStack_28;
  uVar4 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  uVar5 = uVar4 / 0xe10;
  if (uVar5 == 0) {
    uVar2 = FUN_0ca41974(0x2ccbd25c,uVar4 * -0x6e5d4c3b);
    FUN_0ca46938(param_2,param_3,0x2cbe8de4,uVar2);
    return 1;
  }
  if ((int)uVar3 < 1) {
    uVar2 = 0x2ccbd2a4;
    uVar1 = 0x2ccbd2bc;
  }
  else {
    uVar2 = 0x2ccbd274;
    uVar1 = 0x2ccbd28c;
  }
  uVar2 = FUN_0ca41990(uVar1,uVar2,uVar5);
  FUN_0ca46938(param_2,param_3,uVar2,uVar5);
  return 0;
}


