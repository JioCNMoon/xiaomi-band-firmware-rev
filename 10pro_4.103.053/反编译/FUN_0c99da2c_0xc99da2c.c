// FUN_0c99da2c @ 0xc99da2c  (thumb)

void FUN_0c99da2c(int param_1,int param_2)

{
  undefined2 auStack_38 [3];
  ushort uStack_32;
  int iStack_30;
  
  if (param_1 == 1) {
    auStack_38[0] = 0x404;
    iStack_30 = param_2;
    btdrv_reg_op_play_trig_mode_set(auStack_38);
    return;
  }
  if ((param_1 == 2) && (iRam2011e744 << 0x1e < 0)) {
    uStack_32 = (ushort)*(byte *)(param_2 + 1);
    auStack_38[0] = 0x405;
    btdrv_reg_op_play_trig_mode_set(auStack_38);
    return;
  }
  return;
}


