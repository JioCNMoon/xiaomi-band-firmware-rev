// car_view_stack_push @ 0xca332fc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_view_stack_push(undefined4 param_1,ushort *param_2,int param_3,ushort param_4)

{
  undefined2 unaff_r7;
  
  *param_2 = (ushort)(byte)param_2[0xf];
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


