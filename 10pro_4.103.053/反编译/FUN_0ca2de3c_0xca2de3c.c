// FUN_0ca2de3c @ 0xca2de3c  (thumb)

void FUN_0ca2de3c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0x100) < param_2)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa470,param_2);
    }
    FUN_0ca2d04c(0x2ccfa444,0x1a);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  (*(code *)0x2767f5)(*(int *)(param_1 + 0x150) * (param_2 - iVar1) + *(int *)(param_1 + 0x148),0);
  return;
}


