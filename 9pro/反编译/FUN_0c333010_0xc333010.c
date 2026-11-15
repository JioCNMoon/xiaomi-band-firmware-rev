//  @ 0xc333010  (thumb)

void FUN_0c333010(int param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = func_0x0c30e9ca(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) break;
    if (iVar2 == iVar1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    func_0x0c070790(iVar1 + -4);
  }
  if (iVar2 != 0) {
    func_0x0c070790(iVar2 + -4);
  }
  func_0x0c070790(*(undefined4 *)(param_1 + 0x20));
  func_0x0c070790(*(undefined4 *)(param_1 + 0x24));
  func_0x0c070790(param_1);
  return;
}


