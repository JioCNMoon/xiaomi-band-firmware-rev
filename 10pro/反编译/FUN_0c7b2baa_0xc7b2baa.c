// FUN_0c7b2baa @ 0xc7b2baa  (thumb)

void FUN_0c7b2baa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack00000000;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  iStack00000000 = 0x2cb3c60c;
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,param_2,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  iStack00000000 = 0x2cc8d088;
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,extraout_r1,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24)
            );
  iStack00000000 = 0x2cb47da8;
  BLE_DISABLE_PROFILE_TIMEOUT
            (*unaff_r4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
             *(undefined4 *)(unaff_r7 + 0x24));
  iVar1 = FUN_0c7a0f64(*unaff_r4,extraout_r1_01,uVar2,uVar3);
  if (iVar1 < 0) {
    charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
    uVar2 = extraout_r1_04;
  }
  else {
    iVar1 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
    if (iVar1 == 1) {
      FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x20);
      uVar2 = extraout_r1_06;
    }
    else if (iVar1 == 0) {
      BLE_DISABLE_TIMEOUT(unaff_r7 + 0x50,*unaff_r4);
      iStack00000000 = 0x2cb47da8;
      BLE_DISABLE_PROFILE_TIMEOUT
                (*unaff_r4,extraout_r1_02,*(undefined4 *)(unaff_r7 + 0x50),
                 *(undefined4 *)(unaff_r7 + 0x54));
      FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
      uVar2 = extraout_r1_03;
    }
    else {
      FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
      uVar2 = extraout_r1_05;
    }
  }
  BleTurningOff(*unaff_r4,uVar2,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  uVar2 = unaff_r4[10];
  FUN_0c85a84c();
  if ((*(byte *)(unaff_r7 + 0x2c) & 1) == 0) {
    iStack00000000 = unaff_r7 + 0x2d;
  }
  else {
    iStack00000000 = *(int *)(unaff_r7 + 0x34);
  }
  FUN_0c85a814(uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  FUN_0c7b28d0();
  return;
}


