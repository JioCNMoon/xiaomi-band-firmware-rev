// FUN_0c695330 @ 0xc695330  (thumb)

void FUN_0c695330(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (iVar1 = param_2[2], param_3 < iVar1)) {
    *(undefined4 *)
     (*param_2 + ((param_3 + param_2[3]) - iVar1 * ((param_3 + param_2[3]) / iVar1)) * 4) = param_1;
    return;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x84,0x2cc1f260);
  return;
}


