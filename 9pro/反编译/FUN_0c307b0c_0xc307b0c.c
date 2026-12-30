// FUN_0c307b0c @ 0xc307b0c  (thumb)

void FUN_0c307b0c(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x150)) {
    iVar1 = FUN_0c307ac8();
    if ((*(byte *)(iVar1 + 2) & 0xf0) == 0x40) {
      *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x50;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    }
  }
  return;
}


