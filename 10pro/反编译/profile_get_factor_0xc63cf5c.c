// profile_get_factor @ 0xc63cf5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void profile_get_factor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  undefined4 uVar1;
  undefined4 *extraout_r1;
  undefined4 uVar2;
  undefined4 unaff_r6;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uVar1 = FUN_0c129cfc();
  FUN_0c130d20(6,0x2cc0ea94,0x2cbfc1cc,uVar1);
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_1[1]);
    aod_alarm_cb(param_1);
  }
  uVar1 = FUN_0c129cfc();
  uVar2 = 0x2cbfc1cc;
  FUN_0c130d20(6,0x2cc0eab8);
  FUN_0c129a34(0);
  *extraout_r1 = uVar2;
  extraout_r1[1] = uVar1;
  extraout_r1[2] = unaff_r6;
  extraout_r1[3] = &uStack_10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


