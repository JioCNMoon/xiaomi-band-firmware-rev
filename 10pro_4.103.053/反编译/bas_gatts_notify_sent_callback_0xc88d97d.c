// bas_gatts_notify_sent_callback @ 0xc88d97d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bas_gatts_notify_sent_callback(float param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = fRam0c88d9cc + -(fRam0c88d9cc * param_1) * fRam0c88d9d0;
  uVar2 = VectorUnsignedToFloat
                    ((uint)(0.0 < fVar1) * (int)fVar1 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 0x74) = param_1;
  *(undefined4 *)(param_2 + 0x78) = uVar2;
  if (*(int *)(param_2 + 0x84) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


