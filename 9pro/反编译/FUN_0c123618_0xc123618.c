// FUN_0c123618 @ 0xc123618  (thumb)

undefined4 FUN_0c123618(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x820) == *(int *)(param_2 + 0x40)) {
    if ((*(char *)(param_2 + 0x2e0) != '\0') &&
       (-1 < (int)((uint)*(byte *)(param_2 + 0x208) << 0x19))) {
      *(byte *)(param_2 + 0x208) = *(byte *)(param_2 + 0x208) | 0x40;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


