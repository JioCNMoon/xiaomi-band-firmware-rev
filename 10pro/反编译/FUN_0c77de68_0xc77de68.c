// FUN_0c77de68 @ 0xc77de68  (thumb)

void FUN_0c77de68(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) << 0x17 < 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 0) {
      while( true ) {
        iVar1 = FUN_0c72aee8(iVar2 + 8);
        *(int *)(iVar2 + 0x14) = iVar1;
        if (iVar1 == 0) break;
        if (*(int *)(iVar2 + 0x10) == iVar1) {
          *(undefined4 *)(iVar2 + 0x10) = 0;
        }
        status_init(iVar1 + -4);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        status_init(*(int *)(iVar2 + 0x10) + -4);
      }
      status_init(*(undefined4 *)(iVar2 + 0x20));
      status_init(*(undefined4 *)(iVar2 + 0x24));
      status_init(iVar2);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_0c72af0c(param_1 + 0x68);
    return;
  }
  return;
}


