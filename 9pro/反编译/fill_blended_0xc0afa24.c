// fill_blended @ 0xc0afa24  (thumb)

int fill_blended(int param_1)

{
  int iVar1;
  
  FUN_0c0a6b70(*(int *)(param_1 + 0x40) + 0x2c8);
  FUN_0c0a616c(*(int *)(param_1 + 0x40) + 0x2c8);
  iVar1 = FUN_0c0a6c00(*(int *)(param_1 + 0x40) + 0x2c8,0x2c626188,0);
  if ((iVar1 == 0) &&
     (iVar1 = _lv_disp_get_refr_timer(*(int *)(param_1 + 0x40) + 0x2c8), iVar1 == 0)) {
    FUN_0c0a6b70(*(int *)(param_1 + 0x40) + 0x2d4);
    FUN_0c0a616c(*(int *)(param_1 + 0x40) + 0x2d4);
    iVar1 = FUN_0c0a6c00(*(int *)(param_1 + 0x40) + 0x2d4,0x2c626190,0);
    if (iVar1 == 0) {
      iVar1 = _lv_disp_get_refr_timer(*(int *)(param_1 + 0x40) + 0x2d4);
    }
  }
  return iVar1;
}


