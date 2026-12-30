// FUN_0c18ce74 @ 0xc18ce74  (thumb)

void FUN_0c18ce74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = detail_get_time(0x2c6724ff);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c672516,0x2c6711f4);
  }
  else {
    uVar2 = screen_status(0x2c673074,0,0,1,param_4);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    event_bt(param_1);
  }
  return;
}


