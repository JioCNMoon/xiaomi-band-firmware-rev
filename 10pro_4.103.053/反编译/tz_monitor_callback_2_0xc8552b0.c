// tz_monitor_callback_2 @ 0xc8552b0  (thumb)

bool tz_monitor_callback_2(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = uRam20116600;
  if ((uRam20116600 != 0) && (uVar1 = *(uint *)(uRam20116600 + 0xc), uVar1 != 0)) {
    uVar1 = (uint)*(byte *)(uVar1 + 0x80);
  }
  return (int)uVar1 <= param_2;
}


