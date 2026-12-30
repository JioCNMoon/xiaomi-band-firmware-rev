// FUN_0c5843c8 @ 0xc5843c8  (thumb)

void FUN_0c5843c8(void)

{
  code *pcVar1;
  int unaff_r8;
  undefined4 in_cr2;
  
  coprocessor_store(0xc,in_cr2,unaff_r8 + 0x2f4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x68,0xc5843cc);
  (*pcVar1)();
}


