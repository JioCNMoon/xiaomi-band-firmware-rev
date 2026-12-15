// FUN_0c8253a8 @ 0xc8253a8  (thumb)

void FUN_0c8253a8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || (iVar1 = *param_2, iVar1 == 0)) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x3c) != 0) && (*(int *)(iVar1 + 0x38) != 0)) {
    if (*(uint *)(iVar1 + 0x3c) <= *(uint *)(iVar1 + 0x40)) {
      *(int *)(iVar1 + 0x20) = param_2[1];
      return;
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x38) + *(uint *)(iVar1 + 0x40) * 0x14 + 0xd) = 1;
    *(int *)(*(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x40) * 0x14 + 0x10) = param_2[1];
    return;
  }
  *(int *)(iVar1 + 0x20) = param_2[1];
  return;
}


