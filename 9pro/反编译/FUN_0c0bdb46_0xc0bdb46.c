// FUN_0c0bdb46 @ 0xc0bdb46  (thumb)

void FUN_0c0bdb46(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
       (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
     (*(char *)((int)param_1 + 0x269) == '\0')) {
    iVar1 = *(int *)(param_2 + 0x10) + param_3 * 8;
    *(int *)(iVar1 + 4) = param_4 + *(int *)(iVar1 + 4);
  }
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) =
       *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 0x10;
  return;
}


