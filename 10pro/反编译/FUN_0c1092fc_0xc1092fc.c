// FUN_0c1092fc @ 0xc1092fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1092fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  FUN_0c124180(0x2ccbfa80,0xae,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


