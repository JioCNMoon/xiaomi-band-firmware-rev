// FUN_0c0f7c34 @ 0xc0f7c34  (thumb)

int FUN_0c0f7c34(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(param_2 + 8);
  while ((iVar1 = uVar2 * 0x18 + iVar1, *(char *)(iVar1 + 9) != 'D' ||
         (*(int *)(iVar1 + 0x10) != param_2))) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if (uVar2 == 0) {
      return 0x2c64af78;
    }
  }
  return iVar1;
}


