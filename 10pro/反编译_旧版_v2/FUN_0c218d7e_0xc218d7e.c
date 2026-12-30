// FUN_0c218d7e @ 0xc218d7e  (FUN_0c3a2658)

undefined4 FUN_0c218d7e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4 >> 1;
  if (param_4 >> 1 < param_2) {
    iVar2 = param_2;
  }
  iVar1 = (**(code **)(param_1 + 0x10))
                    (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),iVar2 << 2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar1;
    return 0;
  }
  return 0xffffffff;
}


