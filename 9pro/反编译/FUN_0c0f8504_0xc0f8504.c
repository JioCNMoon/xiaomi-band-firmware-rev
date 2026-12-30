// FUN_0c0f8504 @ 0xc0f8504  (thumb)

void FUN_0c0f8504(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  while (piVar1 = (int *)*param_2, piVar1 != (int *)0x0) {
    if ((*(byte *)((int)piVar1 + 5) & 0x18) == 0) {
      *(byte *)((int)piVar1 + 5) = *(byte *)((int)piVar1 + 5) & 0xf8 | 4;
      param_2 = piVar1;
    }
    else {
      *param_2 = *piVar1;
      FUN_0c0f8256(param_1);
    }
  }
  return;
}


