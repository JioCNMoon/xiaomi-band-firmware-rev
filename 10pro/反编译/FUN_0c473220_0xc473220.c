// FUN_0c473220 @ 0xc473220  (thumb)

void FUN_0c473220(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint auStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0c130d20(6,0x2cba0cbc,0x2cba0f00,0x2cd225e8);
  pbVar5 = *(byte **)(param_1 + 0x18);
  uStack_14 = (uint)pbVar5[1];
  uStack_18 = (uint)*pbVar5;
  FUN_0c130d20(6,0x2cba0cdc,0x2cba0f00,0x2cd225e8);
  uVar3 = (uint)*pbVar5;
  if (uVar3 == 7) {
    uVar3 = (uint)pbVar5[1];
    if (uVar3 == 0xe) {
      bVar1 = pbVar5[0xc];
      uStack_18 = (uint)bVar1;
      FUN_0c130d20(3,0x2cba0d04,0x2cba0f00,0x2cd225e8);
      FUN_0c47591c((uint)bVar1);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba09e4,0xf8,0);
  }
  uVar6 = 0xc473285;
  uVar2 = FUN_0c124180(0x2cba09e4,0xf9,0);
  auStack_28[1] = 0;
  puVar9 = auStack_28;
  auStack_28[0] = uVar3;
  puStack_20 = &stack0xfffffff0;
  uStack_1c = uVar6;
  FUN_0c130d20(6,0x2cba0d18,0x2cba0f00,0x2cd225d4);
  pcVar4 = *(char **)((uVar2 >> 0x1c) + 0x18);
  if (*pcVar4 == '\a') {
    if (pcVar4[1] == '\x05') {
      FUN_0c9d9a94(0x230000);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba09e4,0xed,0);
  }
  uVar6 = 0xc4732db;
  FUN_0c124180(0x2cba09e4,0xee,0);
  uVar8 = 0xd4;
  uVar7 = 0;
  FUN_0c453b2c(0x23);
  FUN_0c473834();
  FUN_0c130d20(6,0x2cba0d4c,0x2cba0f00,0x2cd225fc,uVar7,uVar8,puVar9,uVar6);
  iRam2011114c = FUN_0c9e5048(0x2cd46514,&UNK_0c5331b1,0);
  if (iRam2011114c == 0) {
    FUN_0c130d20(6,0x2cb9a01c,0x2cba0f00,0x2cd2256c,uVar7,uVar8,puVar9,uVar6);
  }
  uRam20111150 = FUN_0c981450(9,&UNK_0c533161,0);
  uRam20111160 = FUN_0c9e5158(7,0,&UNK_0c5330c9);
  uRam2011115c = FUN_0c9e5158(7,1,&UNK_0c532ca5,0);
  uRam20111158 = FUN_0c9e5158(7,5,&UNK_0c53329d,0);
  uRam20111154 = FUN_0c9e5158(7,0xe,&UNK_0c533221,0);
  return;
}


