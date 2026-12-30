// FUN_0c020e5c @ 0xc020e5c  (thumb)

void FUN_0c020e5c(float *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 < param_2) {
    iVar1 = iVar1 + 1;
    if ((int)((uint)(*param_1 < 0.0) << 0x1f) < 0) {
      *param_1 = 0.0;
    }
    param_1 = param_1 + 1;
  }
  return;
}


