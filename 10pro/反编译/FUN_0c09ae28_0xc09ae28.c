// FUN_0c09ae28 @ 0xc09ae28  (thumb)

void FUN_0c09ae28(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x153;
    uVar4 = 0x2cb36dfc;
  }
  else {
    if (param_1[0xb] == 0) goto LAB_0c09aff6;
    uVar1 = FUN_0c099974(*(undefined1 *)((int)param_1 + 0x11));
    uVar3 = (uint)param_1[10] / uVar1;
    if (uVar1 <= (uint)param_1[10]) {
      FUN_0c0a9fa0(4,0x2cb3693c,0x15a,0x2cce14cc,0x2cb36e28,param_1[0xb]);
      uVar1 = uVar3;
      FUN_0c0a9fa0(4,0x2cb3693c,0x15b,0x2cce14cc,0x2cb97234,uVar3);
      uVar5 = func_0x0c0c7820(param_1[3]);
      uVar6 = func_0x0c0c7820(param_1[2]);
      uVar7 = func_0x0c0c7820(param_1[1]);
      uVar8 = func_0x0c0c7820(*param_1);
      FUN_0c0a9fa0(4,0x2cb3693c,0x15c,0x2cce14cc,0x2cb36e34,uVar1,uVar8,uVar7,uVar6,uVar5);
      FUN_0c0a9fa0(4,0x2cb3693c,0x15f,0x2cce14cc,0x2cb36f6c,*(undefined1 *)((int)param_1 + 0x11));
      FUN_0c0a9fa0(4,0x2cb3693c,0x160,0x2cce14cc,0x2cb36e64,*(undefined1 *)(param_1 + 4));
      FUN_0c0a9fa0(4,0x2cb3693c,0x161,0x2cce14cc,0x2cb36e70,*(undefined1 *)(param_1 + 0xc));
      FUN_0c0a9fa0(4,0x2cb3693c,0x162,0x2cce14cc,0x2cb36e84,*(undefined1 *)((int)param_1 + 0x31));
      FUN_0c0a9fa0(4,0x2cb3693c,0x163,0x2cce14cc,0x2cb3826c,*(undefined1 *)((int)param_1 + 0x32));
      FUN_0c0a9fa0(4,0x2cb3693c,0x164,0x2cce14cc,0x2cb36cc4,*(undefined1 *)(param_1 + 0x11));
      if (uVar3 < 0x3e9) {
        FUN_0c09998c(param_1,0x1c04d0a9,0);
      }
      else {
        FUN_0c0a9fa0(2,0x2cb3693c,0x16a,0x2cce14cc,0x2cb36e98,1000);
      }
      if (param_1[0xd] != 0) {
        FUN_0c0a9fa0(4,0x2cb3693c,0x16e,0x2cce14cc,0x2cb36eb8,param_1[0xe]);
        FUN_0c0a9fa0(4,0x2cb3693c,0x16f,0x2cce14cc,0x2cb36dd0,param_1[0xf]);
        FUN_0c0a9fa0(4,0x2cb3693c,0x170,0x2cce14cc,0x2cb36ec8,param_1[0x10]);
        FUN_0c09a8d8(param_1[0xd]);
      }
      return;
    }
    uVar2 = 0x158;
    uVar4 = 0x2cb36e20;
  }
  do {
    FUN_0c0a9fa0(3,0x2cb3693c,uVar2,0x2cce14cc,0x2cb348d4,uVar4);
    FUN_0c0a8480();
LAB_0c09aff6:
    uVar2 = 0x154;
    uVar4 = 0x2cb36e0c;
  } while( true );
}


