// reminder_data_list_add @ 0xc415b08  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void reminder_data_list_add(undefined4 param_1,int param_2)

{
  undefined4 *extraout_r1;
  undefined4 unaff_r6;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined2 *puStack_ac;
  
  func_0x0c130d20(4,0x2cb8ebb8,0x2cb8e884,0x2cd1c1d4,param_2);
  func_0x0c4c8980(&uStack_b4,0,0xa4);
  uStack_b4 = 0x90007;
  uStack_b0 = 2;
  puStack_ac = (undefined2 *)func_0x0c13903c(param_2 + 4);
  if (puStack_ac != (undefined2 *)0x0) {
    *puStack_ac = (short)param_2;
    func_0x0c4c8db0(puStack_ac + 1,param_1,param_2);
    func_0x0c9e52dc(&uStack_b4,0);
    func_0x0c138ff8(puStack_ac);
    return;
  }
  func_0x0c124180(0x2cb8ebdc,0x15c);
  *extraout_r1 = puStack_ac;
  extraout_r1[1] = param_2;
  extraout_r1[2] = unaff_r6;
  extraout_r1[3] = auStack_b8;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


