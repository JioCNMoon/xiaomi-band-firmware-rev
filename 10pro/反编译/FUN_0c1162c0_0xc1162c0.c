// FUN_0c1162c0 @ 0xc1162c0  (thumb)

void FUN_0c1162c0(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
  if (param_2 == *(int *)(param_1 + 0xddc)) {
    iVar1 = 0;
  }
  else if (param_2 == *(int *)(param_1 + 0xde4)) {
    iVar1 = 1;
  }
  else if (param_2 == *(int *)(param_1 + 0xdec)) {
    iVar1 = 2;
  }
  else if (param_2 == *(int *)(param_1 + 0xdf4)) {
    iVar1 = 3;
  }
  else if (param_2 == *(int *)(param_1 + 0xdfc)) {
    iVar1 = 4;
  }
  else {
    if (*(int *)(param_1 + 0xe04) != param_2) {
      if (param_2 != 0) {
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb2799c);
        }
        mock_device_basic_info(param_2);
        *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
      }
      return;
    }
    iVar1 = 5;
  }
  *(undefined4 *)(param_1 + (iVar1 + 0x1bb) * 8 + 8) = 0;
  return;
}


