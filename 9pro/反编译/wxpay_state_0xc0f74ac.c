// wxpay_state @ 0xc0f74ac  (thumb)

int wxpay_state(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c);
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x1c) <= iVar1) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x18);
    if (*(int *)(iVar2 + iVar1 * 0x10) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  return iVar2 + iVar1 * 0x10;
}


