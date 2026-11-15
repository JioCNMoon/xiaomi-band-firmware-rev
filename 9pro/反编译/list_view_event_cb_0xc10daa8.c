// list_view_event_cb @ 0xc10daa8  (thumb)

void list_view_event_cb(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    pbVar2 = (byte *)*param_3;
    uVar1 = 0;
    if (pbVar2 == (byte *)0x0) goto LAB_0c10dadc;
    if ((*pbVar2 < 0x1d) && (pbVar2[1] < 5)) {
      if ((~((uint)pbVar2[5] * 0x10000 + (uint)pbVar2[4] * 0x100 + (uint)pbVar2[3] +
            (uint)pbVar2[6] * 0x1000000) & 0xff3fc00f) != 0) {
        uVar1 = 0xff;
      }
      goto LAB_0c10dadc;
    }
  }
  uVar1 = 0xff;
LAB_0c10dadc:
  *(undefined2 *)(param_1 + 1) = uVar1;
  func_0x0c480384(*param_1);
  return;
}


