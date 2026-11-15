// lv_barcode_update @ 0xc0afb70  (thumb)

int lv_barcode_update(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c0afb62();
  func_0x0c4349f0(param_1,param_2,0x80);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_2 + 0x68) != 0) {
    iVar1 = func_0x0c07110c(1,0x154);
    *(int *)(param_1 + 0x68) = iVar1;
    if (iVar1 == 0) {
      return -0x7f00;
    }
    func_0x0c0b4bf8();
    iVar1 = func_0x0c0bacf4(*(undefined4 *)(param_1 + 0x68),
                            *(undefined4 *)(*(int *)(param_2 + 0x68) + 0xc),
                            *(undefined4 *)(*(int *)(param_2 + 0x68) + 8));
    if (iVar1 != 0) {
      func_0x0c070790(*(undefined4 *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
      return iVar1;
    }
  }
  if (*(int *)(param_2 + 0x70) == 0) {
    return 0;
  }
  iVar1 = func_0x0c07110c(1,*(undefined4 *)(param_2 + 0x74));
  *(int *)(param_1 + 0x70) = iVar1;
  if (iVar1 == 0) {
    return -0x7f00;
  }
  func_0x0c4349f0(iVar1,*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74));
  return 0;
}


