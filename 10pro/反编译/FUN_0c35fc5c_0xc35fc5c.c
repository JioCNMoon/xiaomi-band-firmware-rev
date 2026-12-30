// FUN_0c35fc5c @ 0xc35fc5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c35fb6c) */

void FUN_0c35fc5c(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int unaff_r4;
  uint uVar2;
  int unaff_r6;
  undefined4 in_cr3;
  uint uStack000001e0;
  
  while( true ) {
    uVar2 = unaff_r6 - 5;
    software_hlt(0xc);
    *(short *)(param_3 + 0x3c) = (short)unaff_r4 + -0x1d5;
    if (uVar2 >> 6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = unaff_r6 + 0x65;
    if (0x47 < unaff_r4 - 0x25aU) break;
    unaff_r4 = unaff_r4 + -900;
  }
  uStack000001e0 = (uint)*(ushort *)(uVar2 + param_3);
  uRam00000007 = (undefined1)unaff_r6;
  coprocessor_loadlong(0xc,in_cr3,uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x55,0xc35fcb8);
  (*pcVar1)();
}


