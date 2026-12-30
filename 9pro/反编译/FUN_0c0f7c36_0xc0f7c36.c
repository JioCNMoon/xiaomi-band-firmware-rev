// FUN_0c0f7c36 @ 0xc0f7c36  (thumb)

int FUN_0c0f7c36(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (param_4 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(param_2 + 8);
  while ((iVar1 = uVar2 * 0x18 + iVar1, *(char *)(iVar1 + 9) != 'D' ||
         (*(int *)(iVar1 + 0x10) != param_2))) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    if (uVar2 == 0) {
      return 0x2c64af78;
    }
  }
  return iVar1;
}


