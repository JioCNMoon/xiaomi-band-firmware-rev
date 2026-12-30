// FUN_0c43e530 @ 0xc43e530  (thumb)

void FUN_0c43e530(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb959d4,0x2cb8a42c,0x2cd1e7e0,param_4);
    return;
  }
  iRam2010fbec = func_0x0c4c7a40(0x4c);
  if (iRam2010fbec != 0) {
    uRam2010faf9 = 0;
    iRam2010fb38 = param_2;
    uRam2010fb00 = FUN_0c131664(0);
    iVar1 = iRam2010fbec;
    uVar2 = func_0x0c4c7ed0(&UNK_0c4fd79d,1000,0);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    uRam2010fb3c = FUN_0c9b2a54(0x2cb95a1c);
    FUN_0c9b2c70(uRam2010fb3c,60000);
    FUN_0c9b2cbc(uRam2010fb3c,2);
    FUN_0c43defc(param_2);
    return;
  }
  FUN_0c130d20(3,0x2cb959ec,0x2cb8a42c,0x2cd1e7e0,param_4);
  return;
}


