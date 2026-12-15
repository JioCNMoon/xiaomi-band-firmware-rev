// FUN_0c826a38 @ 0xc826a38  (thumb)

void FUN_0c826a38(int param_1,int *param_2)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x1f0) == 0) ||
       (iVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x90))(), param_2 == (int *)0x0)) ||
      (iVar1 == 0)) ||
     ((*param_2 == 0 || (iVar1 = func_0x0c597140(*param_2,iVar1 + 8), iVar1 != 0)))) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 0x9c))();
  }
  if (iVar1 != 0) {
    if (*(undefined4 **)(iVar1 + 0x4c) != (undefined4 *)0x0) {
      (*(code *)0x1c02fdc5)(**(undefined4 **)(iVar1 + 0x4c),&UNK_0c8c1c9d,(char)param_2[6]);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe4f4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffbf8);
  return;
}


