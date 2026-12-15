// alipay_gatt_notify @ 0xc88d945  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_gatt_notify(float param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  undefined4 uVar3;
  
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 == 0.0) << 0x1e;
  uVar2 = uVar1 | (uint)(0.0 <= param_1) << 0x1d;
  uVar3 = VectorUnsignedToFloat
                    ((uint)(0.0 < param_1) * (int)param_1 & 0xff,(byte)(uVar2 >> 0x16) & 3);
  *(undefined4 *)(param_2 + 0x70) = uVar3;
  if (!(bool)((byte)(uVar2 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)();
  return;
}


