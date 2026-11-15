// car_view_stack_pop @ 0xca32dac  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void car_view_stack_pop(int param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  uint unaff_r5;
  
  bVar1 = *(byte *)(param_1 + 0x1e);
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)(unaff_r5 >> 10);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


