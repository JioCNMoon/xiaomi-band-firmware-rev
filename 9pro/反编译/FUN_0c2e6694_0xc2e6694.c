// FUN_0c2e6694 @ 0xc2e6694  (thumb)

void FUN_0c2e6694(int *param_1,int param_2)

{
  ushort uVar1;
  
  if ((*(char *)(param_2 + 8) == '\a') || (*(char *)(param_2 + 8) == '\x04')) {
    uVar1 = *(ushort *)(param_1 + 6);
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if (uVar1 <= *(byte *)(*param_1 + 0x18)) {
      uVar1 = *(ushort *)((int)param_1 + 0x1a);
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      if (uVar1 <= *(byte *)(*param_1 + 0x18)) {
        return;
      }
    }
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 2;
  }
  return;
}


