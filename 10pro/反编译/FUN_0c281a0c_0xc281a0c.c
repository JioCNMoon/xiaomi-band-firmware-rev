// FUN_0c281a0c @ 0xc281a0c  (thumb)

int FUN_0c281a0c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x48) == 0x6f75746c) {
    iVar1 = FUN_0c27fa40(*param_1,(int)*(short *)(param_2 + 0x6e),(int)*(short *)(param_2 + 0x6c),
                         param_1 + 5,param_4);
    if (iVar1 == 0) {
      FUN_0c27f980(param_2 + 0x6c,param_1 + 5);
      return 0;
    }
  }
  else {
    iVar1 = 0x12;
  }
  return iVar1;
}


