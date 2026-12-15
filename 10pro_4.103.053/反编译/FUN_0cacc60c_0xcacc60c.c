// FUN_0cacc60c @ 0xcacc60c  (thumb)

void FUN_0cacc60c(undefined4 param_1,int *param_2)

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
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x3b,0x2cd10678);
  return;
}


