// FUN_0c23254c @ 0xc23254c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23254c(int param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r9;
  undefined4 in_cr0;
  undefined1 auStack_20 [16];
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 0) {
    coprocessor_loadlong(0xc,in_cr0,unaff_r9 + -0xa8);
    unaff_r5 = 0;
    FUN_0c03b094(4,auStack_20);
    unaff_r4 = (int *)0x200cbb70;
    FUN_0c3e2388(0xb,extraout_r1,uRam200cbb50,uRam200cbb54);
    FUN_0c06b0e8(6,0x2c6a2fc8,0x2c6a2d1d,0x2c6a4bf7);
    uRam200cba6c = 0;
  }
  FUN_0c22ea24();
  FUN_0c06b0e8(6,0x2c6a2fed,0x2c6a2d1d,0x2c6a4472);
  if (*unaff_r4 != 0) {
    FUN_0c3cea2c();
    *unaff_r4 = unaff_r5;
  }
  puVar1 = _FUN_0c232614;
  FUN_0c2313e0(*_FUN_0c232614);
  *puVar1 = 0;
  uRam200cbb00 = 0;
  return;
}


