// FUN_0c35fc80 @ 0xc35fc80  (thumb)

void FUN_0c35fc80(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 in_cr3;
  uint uStack000001e0;
  
  uStack000001e0 = (uint)*(ushort *)(unaff_r5 + param_3);
  *(undefined1 *)(param_4 + 7) = unaff_r6;
  coprocessor_loadlong(0xc,in_cr3,unaff_r5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x55,0xc35fcb8);
  (*pcVar1)();
}


