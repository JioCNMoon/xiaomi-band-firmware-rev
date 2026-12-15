// sc6651_input_current_3 @ 0xc9583dc  (thumb)

void sc6651_input_current_3(int param_1,uint *param_2)

{
  int iVar1;
  byte bStack_11;
  
  bStack_11 = 0;
  iVar1 = FUN_0c958348(param_1,*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x18),&bStack_11);
  if (-1 < iVar1) {
    *param_2 = (uint)bStack_11;
  }
  return;
}


