// FUN_0c33d1e4 @ 0xc33d1e4  (thumb)

void FUN_0c33d1e4(int param_1,uint param_2)

{
  if (((uint)*(byte *)(param_1 + 4) << 0x1d) >> 0x1f != param_2) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfb | (byte)((param_2 & 1) << 2);
    if ((param_2 != 0) && (*(code **)(param_1 + 0x14) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c33d204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x14))();
      return;
    }
  }
  return;
}


