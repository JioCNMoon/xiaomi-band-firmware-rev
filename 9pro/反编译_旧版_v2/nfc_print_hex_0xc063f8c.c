// nfc_print_hex @ 0xc063f8c  (thumb)

int nfc_print_hex(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) + param_3 < 0x41) {
    func_0x0c4349f0(param_1 + 0x18 + *(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
    iVar1 = param_3;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0xc))();
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))(*(int *)(param_1 + 0x10),param_2,param_3);
    }
  }
  return iVar1;
}


