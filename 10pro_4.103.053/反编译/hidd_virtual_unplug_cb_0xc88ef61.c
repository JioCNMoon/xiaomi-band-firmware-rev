// hidd_virtual_unplug_cb @ 0xc88ef61  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_virtual_unplug_cb(float param_1,int param_2)

{
  uint in_fpscr;
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = fRam0c88efac + -(fRam0c88efac * param_1) * fRam0c88efb0;
  uVar2 = VectorUnsignedToFloat
                    ((uint)(0.0 < fVar1) * (int)fVar1 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_2 + 0x50) = param_1;
  *(undefined4 *)(param_2 + 0x54) = uVar2;
  if (*(int *)(param_2 + 0x60) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


