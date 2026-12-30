// net_uv_poll_start @ 0xc051984  (thumb)

undefined4 net_uv_poll_start(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte abStack_19 [5];
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5dc122,0x339,0);
  }
  else {
    uVar2 = *param_3;
    if (5000 < uVar2) {
      if (uVar2 < 0x2711) {
        iVar3 = 1;
      }
      else if (uVar2 < 0x4e21) {
        iVar3 = 2;
      }
      else {
        iVar3 = 3;
      }
      goto LAB_0c0519ac;
    }
  }
  iVar3 = 0;
LAB_0c0519ac:
  bVar4 = *(byte *)(iVar3 * 8 + 0x2c5dd0a0);
  uVar1 = *(undefined4 *)(iVar3 * 8 + 0x2c5dd0a4);
  *(byte *)(param_1 + 0x51) = bVar4;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  abStack_19[0] = 0;
  remove_bonded_dev_by_lru(param_1,10,abStack_19,1);
  bVar4 = bVar4 | abStack_19[0] & 0xf3;
  FUN_0c06b0e8(6,0x2c5dc145,abStack_19[0],bVar4);
  bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,bVar4);
  return 0;
}


