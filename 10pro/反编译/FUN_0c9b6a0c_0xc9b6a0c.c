// FUN_0c9b6a0c @ 0xc9b6a0c  (thumb)

void FUN_0c9b6a0c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00150(param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0ca00150(param_2);
    if (*(int *)(param_1 + 0x5c) == iVar1) goto LAB_0c9b6a3e;
    func_0x0ca002d8(param_2);
  }
  func_0x0ca000c0(param_2,4);
  func_0x0ca012a8(*(undefined4 *)(param_1 + 0x5c),param_2);
LAB_0c9b6a3e:
  func_0x0ca013a8(param_2);
  return;
}


