// ancs_data_source_subscribed_callback @ 0xc050528  (thumb)

void ancs_data_source_subscribed_callback(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bStack_4a;
  byte bStack_49;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c5dbffc);
  }
  else {
    uStack_38 = FUN_0c043d90();
    iVar1 = gattc_slave_device_alloc(param_1,9,&bStack_4a);
    if (((iVar1 == 0) && ((int)((uint)bStack_4a << 0x1f) < 0)) || (9 < *(byte *)(param_1 + 0x50))) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      if (*(char *)(param_1 + 0x24) != '\0') {
        FUN_0c0426ac(0,param_1 + 0x30,&UNK_0c0d0529,param_1,*(uint *)(param_1 + 0x28) / 100,0);
      }
      iVar2 = 5;
      uStack_24 = 0x41bb3333;
      uStack_20 = 0;
      do {
        bStack_49 = 9;
        remove_bonded_dev_by_lru(param_1,9,&bStack_49,1);
        if ((int)((uint)bStack_49 << 0x1f) < 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uStack_48 = CONCAT31(uStack_48._1_3_,1);
      remove_bonded_dev_by_lru(param_1,1,&uStack_48,6);
      uStack_40 = uStack_48;
      uStack_3c = uStack_44;
      if (cRam200b4892 == '\0') {
        if ((12000 < (ushort)((short)uStack_48 + 6000U)) ||
           (20000 < (ushort)(uStack_48._2_2_ + 10000U))) {
          bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,0);
          bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),0xb,1);
          bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,0xcd);
          cRam200b4892 = '\x01';
        }
      }
      else if (((ushort)((short)uStack_48 + 4999U) < 9999) &&
              ((ushort)(uStack_48._2_2_ + 7999U) < 15999)) {
        bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,0);
        bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),0xb,0);
        bt_drv_reg_op_data_backup_write(*(undefined4 *)(param_1 + 0x2c),10,0xcd);
        cRam200b4892 = '\0';
      }
      fVar3 = (float)(longlong)
                     (int)(short)((short)cRam200b413c *
                                 *(short *)((int)&uStack_40 + (uint)bRam200b413f * 2)) / 10.0;
      fVar5 = (float)(longlong)
                     (int)(short)((short)cRam200b413d *
                                 *(short *)((int)&uStack_40 + (uint)bRam200b4140 * 2)) / 10.0;
      fVar4 = (float)(longlong)
                     (int)(short)((short)cRam200b413e *
                                 *(short *)((int)&uStack_40 + (uint)bRam200b4141 * 2)) / 10.0;
      fStack_30 = fVar5 * 0.0165 + fVar3 * 1.0033 + fVar4 * 0.0076;
      fStack_2c = fVar5 * 1.0529 + fVar3 * 0.0082 + fVar4 * 0.0025;
      fStack_28 = fVar5 * 0.0121 + fVar3 * -0.0666 + fVar4 * 1.0483;
      if (iVar1 == 0) {
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_38,0x20);
      }
    }
    else {
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) + 1;
      if (*(char *)(param_1 + 0x24) == '\0') {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      else {
        FUN_0c0426ac(0,param_1 + 0x30,&UNK_0c0d0529,param_1,0x32,0);
      }
    }
  }
  return;
}


