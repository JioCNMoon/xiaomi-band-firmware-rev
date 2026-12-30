// FUN_0c6ce0b8 @ 0xc6ce0b8  (thumb)

void FUN_0c6ce0b8(float *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if ((int)((uint)(*param_1 < 0.0) << 0x1f) < 0) {
        *param_1 = 0.0;
      }
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}


