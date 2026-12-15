// bt_drv_reg_op_data_backup_write_2 @ 0xc9b4a80  (thumb)

uint * bt_drv_reg_op_data_backup_write_2(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 0xc) << 0x1f)) {
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar4 = *(uint *)(param_2 + 0x14);
    *param_1 = *(uint *)(param_2 + 0xc);
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    return param_1;
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)FUN_0ca47fd4();
      if ((int)(uRam2011fe68 << 0x1f) < 0) {
        puVar2 = (uint *)FUN_0c9c1eac(uRam2011fe70,uRam2011fe68 & 0xfffffffe);
      }
      if ((int)(uRam2011fe5c << 0x1f) < 0) {
        puVar2 = (uint *)FUN_0c9c1e9c(uRam2011fe64,uRam2011fe5c & 0xfffffffe);
        return puVar2;
      }
      return puVar2;
    }
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar4);
    *param_1 = uVar4 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0cbbb490(puVar1,uVar5,uVar3 + 1);
  return param_1;
}


