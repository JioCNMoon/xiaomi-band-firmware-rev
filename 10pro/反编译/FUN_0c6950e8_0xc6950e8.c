// FUN_0c6950e8 @ 0xc6950e8  (thumb)

void FUN_0c6950e8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    *(undefined4 *)
     (*param_2 +
     ((param_2[3] + param_2[1]) - param_2[2] * ((param_2[3] + param_2[1]) / param_2[2])) * 4) =
         param_1;
    iVar1 = param_2[1];
    if (iVar1 != param_2[2]) {
      param_2[1] = iVar1 + 1;
      return;
    }
    param_2[3] = (param_2[3] + 1) - iVar1 * ((param_2[3] + 1) / iVar1);
    return;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x3b,0x2cc1f1c0);
  return;
}


