// FUN_0c47329c @ 0xc47329c  (thumb)

void FUN_0c47329c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;
  
  puVar3 = &uStack_10;
  uStack_10 = param_4;
  FUN_0c130d20(6,0x2cba0d18,0x2cba0f00,0x2cd225d4);
  if (**(char **)(param_1 + 0x18) == '\a') {
    if ((*(char **)(param_1 + 0x18))[1] == '\x05') {
      FUN_0c9d9a94(0x230000);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba09e4,0xed,0);
  }
  uVar1 = 0xc4732db;
  FUN_0c124180(0x2cba09e4,0xee,0);
  param_1 = param_1 >> 7;
  uVar2 = 0xd4;
  FUN_0c453b2c(0x23);
  FUN_0c473834();
  FUN_0c130d20(6,0x2cba0d4c,0x2cba0f00,0x2cd225fc,param_1,uVar2,puVar3,uVar1);
  iRam2011114c = FUN_0c9e5048(0x2cd46514,&UNK_0c5331b1,0);
  if (iRam2011114c == 0) {
    FUN_0c130d20(6,0x2cb9a01c,0x2cba0f00,0x2cd2256c,param_1,uVar2,puVar3,uVar1);
  }
  uRam20111150 = FUN_0c981450(9,&UNK_0c533161,0);
  uRam20111160 = FUN_0c9e5158(7,0,&UNK_0c5330c9);
  uRam2011115c = FUN_0c9e5158(7,1,&UNK_0c532ca5,0);
  uRam20111158 = FUN_0c9e5158(7,5,&UNK_0c53329d,0);
  uRam20111154 = FUN_0c9e5158(7,0xe,&UNK_0c533221,0);
  return;
}


