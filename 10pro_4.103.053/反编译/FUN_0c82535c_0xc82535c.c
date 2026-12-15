// FUN_0c82535c @ 0xc82535c  (thumb)

void FUN_0c82535c(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || (iVar1 = *param_2, iVar1 == 0)) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
    if (*(uint *)(iVar1 + 0x34) <= *(uint *)(iVar1 + 0x24)) {
      *(int *)(iVar1 + 0x20) = param_2[1];
      return;
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x30) + *(uint *)(iVar1 + 0x24) * 0x14 + 0xd) = 1;
    *(int *)(*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x24) * 0x14 + 0x10) = param_2[1];
    return;
  }
  *(int *)(iVar1 + 0x20) = param_2[1];
  return;
}


