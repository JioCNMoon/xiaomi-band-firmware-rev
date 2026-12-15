// FUN_0c493bc4 @ 0xc493bc4  (thumb)

void FUN_0c493bc4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c4abc94(param_2);
  if (iVar1 != 0) {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x124));
    *(char *)(param_1 + 0x11a) = (char)iVar1;
    return;
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x124),1);
  *(char *)(param_1 + 0x11a) = (char)iVar1;
  return;
}


