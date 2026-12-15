// FUN_0c43414c @ 0xc43414c  (thumb)

void FUN_0c43414c(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c595b28(*(undefined4 *)(param_1 + 8),1,0);
  if (*(char *)(param_1 + 0x15) != '\0') {
    func_0x0c597288(*(undefined4 *)(param_1 + 8),0);
    uVar1 = *(undefined4 *)(param_1 + 8);
    func_0x0c5975c0(uVar1,0);
    func_0x0c595bc8(uVar1,0);
    func_0x0c596568(uVar1,0);
    func_0x0c595d88(uVar1,0);
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x20000);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x30);
  uVar1 = func_0x0c5967c8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  uVar1 = func_0x0c597850(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uVar1 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 100) = uVar1;
  return;
}


