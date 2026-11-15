//  @ 0xc1d0078  (thumb)

void FUN_0c1d0078(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while (iVar1 = *(int *)(param_2 + 0x28), iVar1 != 0) {
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0xe) << 0x1d)) {
      func_0x0c1d8498(*(undefined4 *)(iVar1 + 4));
    }
    func_0x0c1d7ece(param_2 + 0x24,iVar1);
    func_0x0c1d8498(iVar1);
  }
  func_0x0c1d84c4(param_2 + 0x24);
  while (iVar1 = *(int *)(param_2 + 0x34), iVar1 != 0) {
    func_0x0c1d7ece(param_2 + 0x30,iVar1);
    func_0x0c1d8498(iVar1);
  }
  func_0x0c1d84c4(param_2 + 0x30);
  return;
}


