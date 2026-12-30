// FUN_0c648974 @ 0xc648974  (thumb)

void FUN_0c648974(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  uint unaff_r6;
  
  *(int *)(param_4 + 0x4c) = unaff_r4;
  uVar1 = unaff_r6 >> 0x11;
  uRam0000001a = unaff_r5;
  if (unaff_r4 < 0xd4) {
    get_protocol_version(uRam20126584,0,uVar1,param_2 + -0xbc,&UNK_0c648c00,param_4,0,0);
    return;
  }
  car_ctrl_heartrate_guidance_reminder(uVar1,param_2 + uVar1);
  return;
}


