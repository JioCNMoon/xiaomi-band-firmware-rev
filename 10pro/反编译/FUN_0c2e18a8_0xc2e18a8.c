// FUN_0c2e18a8 @ 0xc2e18a8  (thumb)

void FUN_0c2e18a8(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2df34c(param_2 + 0x18);
  if ((param_1 != *(float *)(iVar1 + 0xc)) && ((!NAN(*(float *)(iVar1 + 0xc)) || (!NAN(param_1)))))
  {
    iVar1 = FUN_0c2df34c(param_2 + 0x18);
    *(float *)(iVar1 + 0xc) = param_1;
    FUN_0c2de3e4(param_2);
  }
  return;
}


