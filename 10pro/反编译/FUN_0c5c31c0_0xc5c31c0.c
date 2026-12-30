// FUN_0c5c31c0 @ 0xc5c31c0  (thumb)

void FUN_0c5c31c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r5;
  undefined4 uVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x20) = param_3;
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  func_0x0c4c8628(param_1,0x148,0x1e0);
  uVar1 = *unaff_r5;
  func_0x0c4c89c0(uVar1);
  func_0x0c4c7c60(uVar1);
  func_0x0c4c80a0(uVar1);
  func_0x0c4c93c0(uVar1);
  func_0x0c4c80a0(*unaff_r5,0x38);
  func_0x0c4c93c0(*unaff_r5,0x20);
  func_0x0c4c8248(*unaff_r5,8);
  widget12_emoji_update(*unaff_r5,unaff_r7 + 8);
  FUN_0c99dbe8(*unaff_r5);
  FUN_0c99c7b8(*unaff_r5,3);
  FUN_0c99bcc8(*unaff_r5);
  return;
}


