// on_heartrate_guidance_destroy @ 0xc9fda30  (FUN_0c3a2658)

undefined4
on_heartrate_guidance_destroy
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined1 auStack_50 [64];
  
  if (param_1 == 0) {
    func_0x0c124180(0x2ccbd308,0x106,0);
  }
  else {
    func_0x0c12a8bc(auStack_50,0x40,0x2ccbd2d0,*(undefined4 *)(param_2 * 4 + 0x2cdc315c));
    iVar1 = func_0x0c9fde5c(auStack_50,param_3,param_5,param_4,param_6,param_7,param_8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  func_0x0c130d20(3,0x2ccbd384,0x2ccbd22c,0x2cdc3108);
  return 0xffffffff;
}


