// FUN_0c0ff44c @ 0xc0ff44c  (thumb)

void FUN_0c0ff44c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_1;
  piVar3 = *(int **)(iVar2 + 0xc);
  iVar1 = start_nfc_reminder(iVar2);
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 0x10;
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  if (1 < iVar1 + 1) {
    if (*(uint *)(iVar2 + 0x1c) <= *(int *)(iVar2 + 0xc) + 0x10U) {
      FUN_0c0ff2cc(iVar2);
      param_1[1] = 1;
    }
  }
  return;
}


