// FUN_0c6bc76e @ 0xc6bc76e  (thumb)

uint FUN_0c6bc76e(int param_1,uint param_2)

{
  if (param_1 == 0) {
    param_2 = 0;
  }
  else if (param_2 != 0) {
    FUN_0c6bc6e8(param_1,0,(int)(short)(param_2 - 1));
    if ((int)(param_2 << 0x1f) < 0) {
      param_2 = (uint)*(ushort *)(param_1 + ((int)(param_2 - 1) >> 1) * 2);
    }
    else {
      param_2 = (uint)*(ushort *)(param_1 + (param_2 >> 1) * 2 + -2) +
                (uint)*(ushort *)(param_1 + (param_2 >> 1) * 2) >> 1;
    }
  }
  return param_2;
}


