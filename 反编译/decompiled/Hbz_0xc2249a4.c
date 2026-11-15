/* Hbz @ 0xc2249a4 */

/* WARNING: Instruction at (ram,0x0c224a3a) overlaps instruction at (ram,0x0c224a38)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2249ea) */
/* WARNING: Removing unreachable block (ram,0x0c224a5a) */
/* WARNING: Removing unreachable block (ram,0x0c224a00) */
/* WARNING: Removing unreachable block (ram,0x0c224a18) */
/* WARNING: Removing unreachable block (ram,0x0c224a2a) */
/* WARNING: Removing unreachable block (ram,0x0c224a40) */
/* WARNING: Removing unreachable block (ram,0x0c224a54) */
/* WARNING: Removing unreachable block (ram,0x0c224a4a) */

undefined4 Hbz(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  code *unaff_r5;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_cr2;
  
  coprocessor_storelong(0xc,in_cr2,in_r12);
  coprocessor_store(0xc,in_cr2,param_1);
  coprocessor_load(0xc,in_cr2,in_r12 + -0x2cc);
  coprocessor_store(0xc,in_cr2,in_r12 + -0x2cc);
  coprocessor_load(0xc,in_cr2,param_1);
  if (param_1 != -0x2cc) {
    coprocessor_storelong(0xc,in_cr2,unaff_r4);
    coprocessor_storelong(0xc,in_cr2,unaff_r8);
    coprocessor_store(0xc,in_cr2,param_1);
    coprocessor_store(0xc,in_cr2,unaff_r8);
    coprocessor_load(0xc,in_cr2,in_r12 + -0x2cc);
    coprocessor_load(0xc,in_cr2,in_r12 + -0x2cc);
    (*unaff_r5)((uint)unaff_r5 >> 0x10,uRam0000004c,uRam00000050);
    uVar1 = func_0x0c13904c(0);
    return uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

