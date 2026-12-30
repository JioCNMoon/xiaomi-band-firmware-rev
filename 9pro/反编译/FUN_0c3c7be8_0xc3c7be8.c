// FUN_0c3c7be8 @ 0xc3c7be8  (thumb)

void FUN_0c3c7be8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = FUN_0c47485a(*(undefined4 *)(param_2 + 8));
  if (iVar1 != 0) {
    if (iVar1 == *(int *)(iVar2 + 0x48)) goto LAB_0c3c7c02;
    watch_sport_run_indoor(param_2);
  }
  VYYhX7Y(iVar2,param_2);
LAB_0c3c7c02:
  FUN_0c1bb78e(param_2);
  return;
}


