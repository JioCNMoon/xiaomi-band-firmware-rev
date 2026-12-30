// hrs_gatts_disconnected_callback @ 0xc4c59a8  (thumb)

void hrs_gatts_disconnected_callback(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (0xdb < param_1) {
    param_1 = 0xdc;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  uVar1 = FUN_0c125c38(uRam2cd1a6e8);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb3ef8);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


