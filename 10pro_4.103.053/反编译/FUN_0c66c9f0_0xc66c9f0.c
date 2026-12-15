// FUN_0c66c9f0 @ 0xc66c9f0  (thumb)

void FUN_0c66c9f0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0c666eb4();
    *param_1 = iVar1;
    if (iVar1 == 0) goto LAB_0c66ca20;
    *(undefined1 *)((int)param_1 + 5) = 1;
  }
  if ((param_2 != 0) && (*(char *)((int)param_1 + 6) == '\0')) {
    (**(code **)(iVar1 + 0x5c))(iVar1,0xc66c9b1,param_2,param_1,param_4);
    (**(code **)(*param_1 + 0x68))(*param_1,0xc66c929,param_2,param_1);
    iVar1 = *param_1;
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
LAB_0c66ca20:
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 1) = (char)iVar1;
  return;
}


