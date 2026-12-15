// FUN_0c493bf4 @ 0xc493bf4  (thumb)

void FUN_0c493bf4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c4abc94(param_2);
  if (iVar1 != 0) {
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0xac));
    *(char *)(param_1 + 0x121) = (char)iVar1;
    return;
  }
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0xac),0x10);
  *(char *)(param_1 + 0x121) = (char)iVar1;
  return;
}


