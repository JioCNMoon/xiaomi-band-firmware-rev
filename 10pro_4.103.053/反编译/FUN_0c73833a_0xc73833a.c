// FUN_0c73833a @ 0xc73833a  (thumb)

void FUN_0c73833a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x20) = *param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4[1];
  iVar1 = FUN_0c54c764(0x2cc4a394,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x30,iVar1);
  *(undefined **)(param_1 + 0xc) = &UNK_0c73843d;
  *(undefined **)(param_1 + 0x10) = &UNK_0c738415;
  *(undefined **)(param_1 + 0x14) = &UNK_0c738391;
  *(undefined **)(param_1 + 0x18) = &UNK_0c7383a1;
  *(undefined4 *)(param_1 + 0x1c) = 0xc738329;
  return;
}


