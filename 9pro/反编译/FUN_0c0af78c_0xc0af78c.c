// FUN_0c0af78c @ 0xc0af78c  (thumb)

int FUN_0c0af78c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  
  if ((param_4 == 0) || (uVar1 = FUN_0c4848e6(), uVar1 < param_4)) {
    return -0x3080;
  }
  iVar2 = lv_barcode_change_buf_size(param_1,param_2,param_5,param_6);
  if (iVar2 == -0x3180) {
    return -0x3280;
  }
  if ((iVar2 == 0) && (iVar2 = FUN_0c48495a(param_1 + 0x24,param_3,param_4), iVar2 == 0)) {
    return 0;
  }
  if (iVar2 + 0x7f < 0 != SCARRY4(iVar2,0x7f)) {
    return iVar2;
  }
  return iVar2 + -0x3280;
}


