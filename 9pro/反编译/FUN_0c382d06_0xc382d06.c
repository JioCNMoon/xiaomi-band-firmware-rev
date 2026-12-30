// FUN_0c382d06 @ 0xc382d06  (thumb)

int * FUN_0c382d06(int *param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_1 + 0x30);
  while (iVar1 = (*pcVar2)(), iVar1 != 0) {
    param_1 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
    pcVar2 = *(code **)(*param_1 + 0x30);
  }
  return param_1;
}


