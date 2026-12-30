// FUN_0c0bdf7c @ 0xc0bdf7c  (thumb)

void FUN_0c0bdf7c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((*param_2 != 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    iVar2 = *param_2 + *(int *)(param_1 + 0x16c);
    *(int *)(param_1 + 0x16c) = iVar2;
    if ((-1 < iVar2) &&
       ((*(int *)(param_1 + 0x1b0) < 1 ||
        (iVar2 <= *(int *)(*(int *)(*(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x1b0) * 0x10 +
                                   -4) + 8))))) {
      *(undefined1 *)(param_1 + 0x17c) = 0;
      if (-1 < *param_2) {
        return;
      }
      uVar3 = *(int *)(param_1 + 0x274) + 1;
      *(uint *)(param_1 + 0x274) = uVar3;
      if (uVar3 <= *(uint *)(param_1 + 0x278)) {
        return;
      }
      uVar1 = 0x8b;
      goto LAB_0c0bdf8a;
    }
  }
  uVar1 = 0x84;
LAB_0c0bdf8a:
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}


