// FUN_0c85080c @ 0xc85080c  (thumb)

void FUN_0c85080c(int *param_1)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  undefined4 uVar6;
  int iStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
    uVar5 = 0x2cca41d4;
    uStack_18 = 0x2cb343d8;
    uStack_14 = 0x2cca41a0;
    uStack_1c = 0x2cca41b0;
    uStack_20 = 0x2cca41d4;
    FUN_0c85475c(3,0x2cc960e0,0x2cca4194,0xc0);
    FUN_0c124180(0x2cca4208,0xc0,0);
  }
  else {
    uVar5 = (uint)*(byte *)(iVar4 + 0xaa);
    if (uVar5 != 0) {
      FUN_0c21e6b4(*(undefined4 *)(iVar4 + 0x18));
      return;
    }
  }
  uStack_18 = 0x2cb343d8;
  uStack_14 = 0x2cca4238;
  uStack_1c = 0x2cca41b0;
  uVar3 = 0xc2;
  uStack_20 = 0x2cca4254;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4194);
  uVar6 = 0xc850873;
  uVar2 = uVar5;
  FUN_0c124180(0x2cca4208,0xc2);
  iVar4 = ~uVar3 - unaff_r6;
  uVar3 = 0x2cca4254U >> (uVar2 & 0x1f) | 0x2cca4254 << 0x20 - (uVar2 & 0x1f);
  *(int *)(((uVar3 - uVar2) - (uint)(uVar3 < 0xca)) + 0xc) = iVar4;
  iStack_30 = -uVar2;
  uStack_2c = uVar5;
  puStack_28 = &stack0xfffffff0;
  uStack_24 = uVar6;
  iVar1 = draw_weather_info(*(undefined4 *)(iVar4 + 0x10));
  if (iVar1 == 0) {
    iVar4 = FUN_0c21edf0(*(undefined4 *)(iVar4 + 0x20));
    if (iVar4 != 0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x283,0x2cca4364,0x2cca42d8,0x2cb343d8,0x2cca433c);
      FUN_0c124180(0x2cca4208,0x283,0);
      goto LAB_0c8508ec;
    }
  }
  else {
    iVar4 = FUN_0c21ed98(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0xc));
    if (iVar4 != 0) {
LAB_0c8508ec:
      uVar5 = 0x281;
      FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x281,0x2cca4308,0x2cca42d8,0x2cb343d8,0x2cca4298);
      FUN_0c124180(0x2cca4208,0x281,0);
      *(uint *)(((uint)&iStack_30 | 0x2cca4308) * ((uint)&iStack_30 | 0x2cca4308) + 0xc) = ~uVar5;
      aod_alarm_cb(~uVar5 | extraout_r1);
      return;
    }
  }
  return;
}


