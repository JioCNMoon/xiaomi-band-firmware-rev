// FUN_0c15ca62 @ 0xc15ca62  (thumb)

void FUN_0c15ca62(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 8);
  if ((*piVar2 != 0) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 != 0)) {
    return;
  }
  (**(code **)(*param_4 + 0x10))();
  return;
}


