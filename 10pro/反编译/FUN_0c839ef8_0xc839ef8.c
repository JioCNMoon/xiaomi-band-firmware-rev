// FUN_0c839ef8 @ 0xc839ef8  (thumb)

void FUN_0c839ef8(code *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  if (*(code **)(param_4 + 0xc) == param_1) {
    *(undefined4 *)(unaff_r4 + 0x10) = 0x2cda9118;
    return;
  }
  (**(code **)(param_4 + 0xc))(param_3);
  return;
}


