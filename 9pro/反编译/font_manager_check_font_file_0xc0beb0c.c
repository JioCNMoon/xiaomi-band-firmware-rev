// font_manager_check_font_file @ 0xc0beb0c  (thumb)

void font_manager_check_font_file(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)((int)param_1 + 0x12e) == 0) goto LAB_0c0beb58;
  iVar1 = *(int *)(*(int *)(*param_1 + 0x60) + 0x40);
  if (iVar1 == 0x28) {
    if (*(char *)((int)param_1 + 0x267) == '\0') {
LAB_0c0beb30:
      iVar2 = *(int *)(param_2 + 0x10);
      iVar3 = *(int *)(iVar2 + param_3 * 8);
      iVar1 = FUN_0c0b52e8(param_4,(int)*(short *)((int)param_1 + 0x12e),param_1[0x8e]);
      *(int *)(iVar2 + param_3 * 8) = iVar1 + iVar3;
    }
  }
  else if (iVar1 == 0x23) goto LAB_0c0beb30;
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) = *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 8;
LAB_0c0beb58:
  if ((short)param_1[0x4c] != 0) {
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      iVar2 = *(int *)(param_2 + 0x10) + param_3 * 8;
      iVar3 = *(int *)(iVar2 + 4);
      iVar1 = FUN_0c0b52e8(param_4,(int)(short)param_1[0x4c],param_1[0x8e]);
      *(int *)(iVar2 + 4) = iVar1 + iVar3;
    }
    *(byte *)(*(int *)(param_2 + 0x18) + param_3) =
         *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 0x10;
  }
  return;
}


