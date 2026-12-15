// FUN_0c8253f4 @ 0xc8253f4  (thumb)

void FUN_0c8253f4(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x20) = param_2[1];
  }
  return;
}


