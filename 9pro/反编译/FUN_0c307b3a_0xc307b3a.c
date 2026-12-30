// FUN_0c307b3a @ 0xc307b3a  (thumb)

undefined4 FUN_0c307b3a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe10) + 1;
  *(int *)(param_1 + 0xe10) = iVar2;
  if (*(int *)(param_1 + 0xe0c) < iVar2) {
    *(int *)(param_1 + 0xe0c) = iVar2;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0xde0 + iVar2 * 8) == 0) {
      param_1 = param_1 + iVar2 * 8;
      *(undefined4 *)(param_1 + 0xde0) = 1;
      return *(undefined4 *)(param_1 + 0xddc);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
  uVar1 = FUN_0c071170(*(undefined4 *)(param_1 + 0xc0));
  return uVar1;
}


