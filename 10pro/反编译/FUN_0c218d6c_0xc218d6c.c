// FUN_0c218d6c @ 0xc218d6c  (thumb)

undefined4 FUN_0c218d6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 <= *(int *)(param_1 + 4)) {
    return 0;
  }
  iVar2 = (*(int *)(param_1 + 4) * 3) / 2;
  if (iVar2 < param_2) {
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


