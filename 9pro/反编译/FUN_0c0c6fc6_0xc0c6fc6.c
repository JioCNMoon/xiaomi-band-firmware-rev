// FUN_0c0c6fc6 @ 0xc0c6fc6  (thumb)

int FUN_0c0c6fc6(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < *param_2) {
    iVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar1 = FUN_0c0c6ad2(param_1,param_2,1);
  }
  else if (*param_2 == *(uint *)(param_1 + 0x18)) {
    FUN_0c0c6a24();
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      *param_2 = *(uint *)(param_1 + 0x18);
    }
  }
  else {
    iVar1 = FUN_0c0c6c3c(param_1,param_2,1);
  }
  return iVar1;
}


