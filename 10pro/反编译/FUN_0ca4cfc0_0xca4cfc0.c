// FUN_0ca4cfc0 @ 0xca4cfc0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4cfc0(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int unaff_r7;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined8 in_d16;
  undefined8 in_d20;
  undefined8 in_d24;
  undefined8 in_d30;
  
  coprocessor_load(0xf,in_cr7,(uint)*(byte *)(unaff_r7 + 0x1f));
  *(undefined2 *)(param_2 + 0x20) = param_4;
  uVar1 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_moveto(0xf,1,5,unaff_r7,in_cr4,in_cr14);
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_moveto(0xf,6,5,unaff_r7,in_cr8,in_cr14);
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_movefromRt(0xf,6,5,in_cr12,in_cr14);
  FPMaxNum(in_d16,in_d30);
  FPMaxNum(in_d20,in_d30);
  FPMinNum(in_d24,in_d30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


