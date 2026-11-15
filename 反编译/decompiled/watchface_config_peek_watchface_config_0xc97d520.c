/* watchface_config_peek_watchface_config @ 0xc97d520 */

/* WARNING: Control flow encountered bad instruction data */

undefined4
watchface_config_peek_watchface_config
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *param_4;
  if (iVar2 != 0) {
    uVar1 = (**(code **)(iVar2 + 0x6c))(iVar2,param_1,param_2,param_3);
    return uVar1;
  }
  func_0x0c130d74(3,uRam0c97d634);
  return 0xffffffff;
}

