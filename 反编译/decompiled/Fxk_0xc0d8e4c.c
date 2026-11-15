/* Fxk @ 0xc0d8e4c */

undefined4 Fxk(void)

{
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar1;
  undefined4 *in_stack_00000010;
  undefined8 *in_stack_00000014;
  
  uVar1 = func_0x0c67db90(uRam0c0d8e84,uRam0c0d8e88);
  uVar1 = func_0x0c67df00((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),uRam0c0d8e7c,uRam0c0d8e80);
  *in_stack_00000010 = unaff_r10;
  in_stack_00000010[1] = unaff_r11;
  *in_stack_00000014 = uVar1;
  return 0;
}

