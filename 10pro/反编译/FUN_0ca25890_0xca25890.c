// FUN_0ca25890 @ 0xca25890  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca25890(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r5;
  
  sRam7ffdf280 = (short)((int)unaff_r5 >> 0x1a);
  *(short *)(param_3 + 4) = sRam7ffdf280;
  *(short *)(param_3 + 4) = sRam7ffdf280;
  *(short *)(param_3 + 4) = sRam7ffdf280;
  uRam809704cd = 0x2af;
  uRam809704ad = 0x2af;
  sRam8097800c = sRam7ffdf280;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


