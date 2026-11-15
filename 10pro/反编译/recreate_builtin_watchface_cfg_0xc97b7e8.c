// recreate_builtin_watchface_cfg @ 0xc97b7e8  (FUN_0c3a2658)

undefined4
recreate_builtin_watchface_cfg(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(7,0x2cca8e94,0x2cdb903c,param_2,param_4);
  iVar1 = (**(code **)(param_1 + 0x60))
                    (param_1,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                     *(undefined4 *)(param_3 + 0x14));
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = (int)*(short *)(param_3 + 0x18);
    return 0;
  }
  return 0xffffffff;
}


