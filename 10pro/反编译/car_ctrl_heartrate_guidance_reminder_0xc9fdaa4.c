// car_ctrl_heartrate_guidance_reminder @ 0xc9fdaa4  (FUN_0c3a2658)

undefined4
car_ctrl_heartrate_guidance_reminder
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined1 auStack_58 [68];
  
  if (param_1 == 0) {
    func_0x0c124180(0x2ccbd308,0x106,0);
  }
  else {
    unaff_r6 = 0xffffffff;
    func_0x0c12a8bc(auStack_58,0x40,0x2ccbd2d0,*(undefined4 *)(param_2 * 4 + 0x2cdc315c));
    iVar1 = func_0x0c9fde5c(auStack_58,param_3,param_5,param_4,0xffffffff,param_6,param_7);
    if (iVar1 == 0) {
      return 0;
    }
  }
  func_0x0c130d20(3,0x2ccbd384,0x2ccbd22c,0x2cdc3108);
  return unaff_r6;
}


