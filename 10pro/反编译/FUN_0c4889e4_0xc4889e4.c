// FUN_0c4889e4 @ 0xc4889e4  (thumb)

void FUN_0c4889e4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte extraout_var;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int aiStack_2c [2];
  
  pbVar5 = *(byte **)(param_1 + 8);
  uVar8 = *(undefined4 *)(pbVar5 + 0x14);
  iVar7 = *(int *)(pbVar5 + 4);
  uVar6 = *(undefined4 *)(pbVar5 + 8);
  uVar10 = *(undefined4 *)(pbVar5 + 0xc);
  uVar9 = *(undefined4 *)(pbVar5 + 0x10);
  if (iVar7 == 0) {
    *pbVar5 = 0;
    FUN_0c130d20(3,0x2cba78fc,0x2cba699c,0x2cd23ed8);
    return;
  }
  uVar1 = PhJfKmI();
  uVar2 = FUN_0c176920();
  FUN_0c176490(uVar2,0x2cb3d838,uVar6);
  FUN_0c176490(uVar2,0x2cb61ac8,uVar10);
  FUN_0c176490(uVar2,0x2cba779c,uVar9);
  uVar6 = FUN_0c67ddb8(uVar8);
  FUN_0c1763a8(uVar6,uVar2,0x2cba77a8);
  FUN_0c176110(uVar1,uVar2);
  iVar3 = FUN_0c135784(0x2cba7854,0);
  if (iVar3 == 0) {
    iVar3 = FUN_0c488774(uVar1);
  }
  else {
    FUN_0c130d20(3,0x2cba7924,0x2cba699c,0x2cd23ed8);
    iVar3 = FUN_0c135784(0x2cba6a2c,0);
    if ((iVar3 != 0) && (iVar3 = FUN_0c9fe3bc(0x2cba6a2c), iVar3 == 0)) {
      FUN_0c130d20(3,0x2cba6a40,0x2cba699c,0x2cd23ed8);
      return;
    }
    uVar6 = FUN_0c176920();
    FUN_0c176148(uVar6,0x2cba77dc,uVar1);
    iVar3 = FUN_0c175efc(uVar6);
    png_set_keep_unknown_chunks(uVar6);
    uVar1 = 0;
  }
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cba794c,0x2cba699c,0x2cd23ed8);
    png_set_keep_unknown_chunks(uVar1);
    *pbVar5 = 0;
    return;
  }
  uVar6 = func_0x0c4c85b0(iVar3);
  iVar4 = FUN_0c40621c(0x2cba7854,0x24,iVar3,uVar6);
  if (-1 < iVar4) {
    FUN_0c48aa54(iVar3);
    aiStack_2c[0] = iVar7;
    FUN_0c486ec8(aiStack_2c,1,0);
    *pbVar5 = (byte)~extraout_var >> 7;
    png_set_keep_unknown_chunks(uVar1);
    aod_alarm_cb(iVar3);
    return;
  }
  FUN_0c130d20(3,0x2cba7878,0x2cba699c,0x2cd23ed8);
  png_set_keep_unknown_chunks(uVar1);
  aod_alarm_cb(iVar3);
  *pbVar5 = 0;
  return;
}


