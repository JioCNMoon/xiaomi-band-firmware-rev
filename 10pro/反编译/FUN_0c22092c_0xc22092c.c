// FUN_0c22092c @ 0xc22092c  (thumb)

int FUN_0c22092c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x5c) & 3) == 0) {
    if (*(char *)(param_1 + 8) == '\a') {
      iVar1 = FUN_0c221870();
    }
    else {
      if (*(char *)(param_1 + 8) != '\f') goto LAB_0c220942;
      iVar1 = FUN_0c223f20();
    }
    if (((iVar1 == 0) && (uVar2 = *(uint *)(param_1 + 0x5c), -1 < (int)(uVar2 << 0x1d))) &&
       (*(uint *)(param_1 + 0x5c) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
      return 0;
    }
  }
  else {
LAB_0c220942:
    iVar1 = -0x16;
  }
  return iVar1;
}


