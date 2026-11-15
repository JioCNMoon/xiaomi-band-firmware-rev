// car_view_switch_to @ 0xca33304  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_view_switch_to(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


