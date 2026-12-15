// hidd_virtual_unplug_cb @ 0xc2debe8  (thumb)

void hidd_virtual_unplug_cb(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14) * 0x40;
  *param_2 = iVar1;
  param_2[2] = iVar1 + *(int *)(param_1 + 0x20) * 0x40;
  iVar1 = *(int *)(param_1 + 0x18) * 0x40;
  param_2[3] = iVar1;
  param_2[1] = iVar1 + *(int *)(param_1 + 0x1c) * -0x40;
  return;
}


