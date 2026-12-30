// FUN_0c0bdb14 @ 0xc0bdb14  (thumb)

void FUN_0c0bdb14(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*param_1 + 0x60) + 0x40);
  if (iVar1 == 0x28) {
    if (*(char *)((int)param_1 + 0x267) != '\0') goto LAB_0c0bdb3a;
  }
  else if (iVar1 != 0x23) goto LAB_0c0bdb3a;
  *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) =
       *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) + param_4;
LAB_0c0bdb3a:
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) = *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 8;
  return;
}


