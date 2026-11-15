// sports_control @ 0xc161f32  (thumb)

int * sports_control(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_2 + 0x68);
  if (*(int *)(param_2 + 0x6c) == 3) {
    uVar2 = FUN_0c14dd6e(param_1,3,0,2,param_4);
    if ((int)(uVar2 >> 0x20) == 6) {
      return (int *)0x0;
    }
    *(ulonglong *)(param_2 + 0x68) = uVar2;
  }
  piVar1 = (int *)uVar2;
  if (0xfffffff4ffffffff < uVar2) {
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


