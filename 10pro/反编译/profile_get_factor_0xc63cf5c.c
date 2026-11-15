// profile_get_factor @ 0xc63cf5c  (FUN_0c3a2658)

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
  uVar1 = func_0x0c129cfc();
  func_0x0c130d20(6,0x2cc0ea94,0x2cbfc1cc,uVar1);
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_1[1]);
    func_0x0c138ff8(param_1);
  }
  uVar1 = func_0x0c129cfc();
  uVar2 = 0x2cbfc1cc;
  func_0x0c130d20(6,0x2cc0eab8);
  func_0x0c129a34(0);
  *extraout_r1 = uVar2;
  extraout_r1[1] = uVar1;
  extraout_r1[2] = unaff_r6;
  extraout_r1[3] = &uStack_10;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


