// FUN_0c354308 @ 0xc354308  (thumb)

undefined8 FUN_0c354308(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  iVar4 = FUN_0c152346(param_3,param_4,uRam200d59bc);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_0c35e5e0(1,0x2c709e00,0x2c709e21,0x6e);
    iVar3 = *(int *)(*(int *)(iVar4 + 0xc) + 4);
    iVar2 = *(int *)(iVar4 + 0xc);
    while (iVar1 = iVar3, iVar2 != iVar4 + 8) {
      if (*(int *)(iVar2 + -0x38) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + -0x38) + 0x4c) = 0;
      }
      bt_drv_regop_disable_le_slave_latency(*(undefined4 *)(iVar2 + -0x38));
      FUN_0c35baf8(*(undefined4 *)(iVar2 + -0x40),extraout_r1,*(undefined4 *)(iVar2 + -0x30),
                   *(undefined4 *)(iVar2 + -0x2c));
      FUN_0c35baf8(param_1,extraout_r1_00,*(undefined4 *)(iVar2 + -0x28),
                   *(undefined4 *)(iVar2 + -0x24));
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    if (*(int *)(iVar4 + 0x10) == 0) {
      FUN_0c477168(*(undefined4 *)(iVar4 + 4));
      *(undefined4 *)(iVar4 + 0x10) = 1;
    }
    uVar5 = 1;
  }
  return CONCAT44(1,uVar5);
}


