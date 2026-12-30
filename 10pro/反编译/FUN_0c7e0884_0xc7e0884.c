// FUN_0c7e0884 @ 0xc7e0884  (thumb)

undefined8 FUN_0c7e0884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  
  iVar1 = execute_alarm_callback(param_3,param_4,uRam2013ceac);
  if (iVar1 != 0) {
    FUN_0c85475c(1,0x2cc97c74,0x2cc97c64,0x49);
    FUN_0c228758(iVar1 + 4);
    FUN_0c7d63f8(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
    FUN_0c7d63f8(param_1,extraout_r1_00,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c))
    ;
    FUN_0c7d63f8(param_1,extraout_r1_01,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44))
    ;
    FUN_0c7d63f8(param_1,extraout_r1_02,*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c))
    ;
  }
  FUN_0c85475c(1,0x2cc97ca8,0x2cc97c64,0x51);
  return 0x100000001;
}


