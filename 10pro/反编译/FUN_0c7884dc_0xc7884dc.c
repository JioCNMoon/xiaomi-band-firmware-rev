// FUN_0c7884dc @ 0xc7884dc  (thumb)

void FUN_0c7884dc(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    FUN_0c130d20(4,0x2cc8622c,0x2cda1690,0xc3,param_1);
    param_1 = 0x7800;
  }
  iVar1 = FUN_0c7893e4(param_1);
  if (iVar1 == 0) {
    return;
  }
  fusion_center_page_control_next(iRam2013c4e8);
  getComputedStyle();
  font_manager_delete(iRam2013c4e8 + 0x1c);
  FUN_0c21cdc4(iRam2013c4e8);
  return;
}


