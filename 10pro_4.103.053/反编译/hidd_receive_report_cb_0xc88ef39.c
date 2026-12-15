// hidd_receive_report_cb @ 0xc88ef39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_receive_report_cb(float param_1,int param_2)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorUnsignedToFloat
                    ((uint)(0.0 < param_1) * (int)param_1 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_2 + 0x4c) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


