// FUN_0c2e13e8 @ 0xc2e13e8  (thumb)

void FUN_0c2e13e8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x1f8) == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    FUN_0c2e8c44(param_1,5,0,0x2ccbbf4c,0x2cb51ecc);
    FUN_0c2dc774(0x2cb51ecc);
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 != 0) {
    FUN_0c2e8c44(param_1,5,0,0x2ccbbf4c,0x2cb51f04);
    FUN_0c2dc774(0x2cb51f04);
  }
  FUN_0c2dd91c(param_1,param_2,param_3);
  *(int *)(param_2 + 0x1f8) = param_1;
  FUN_0c2de3e4(param_1);
  return;
}


