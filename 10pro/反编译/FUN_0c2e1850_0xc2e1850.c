// FUN_0c2e1850 @ 0xc2e1850  (thumb)

void FUN_0c2e1850(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2df340(param_2 + 0x18);
  if ((param_1 != *(float *)(iVar1 + 8)) && ((!NAN(*(float *)(iVar1 + 8)) || (!NAN(param_1))))) {
    iVar1 = FUN_0c2df340(param_2 + 0x18);
    *(float *)(iVar1 + 8) = param_1;
    FUN_0c2de3e4(param_2);
  }
  return;
}


