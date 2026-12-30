// FUN_0c8c7914 @ 0xc8c7914  (thumb)

void FUN_0c8c7914(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c96fdd0(param_2);
  *(char *)(param_1 + 0x30) = (char)iVar1;
  if (iVar1 != 0) {
    func_0x0ca004e0(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  func_0x0ca000d8(*(undefined4 *)(param_1 + 0x14),0x80);
  return;
}


