// FUN_0c114fb0 @ 0xc114fb0  (thumb)

void FUN_0c114fb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xdb8)) {
    iVar2 = *(int *)(param_1 + 0xdb4);
    if (iVar2 != 0) {
      iVar1 = 0;
      while( true ) {
        iVar2 = iVar2 + iVar1 * 0x1c;
        mock_device_basic_info(*(undefined4 *)(iVar2 + 0x18));
        *(undefined4 *)(iVar2 + 0x18) = 0;
        iVar1 = iVar1 + 1;
        if (*(int *)(param_1 + 0xdb8) <= iVar1) break;
        iVar2 = *(int *)(param_1 + 0xdb4);
      }
      mock_device_basic_info(*(undefined4 *)(param_1 + 0xdb4));
      *(undefined4 *)(param_1 + 0xdb4) = 0;
    }
    return;
  }
  return;
}


