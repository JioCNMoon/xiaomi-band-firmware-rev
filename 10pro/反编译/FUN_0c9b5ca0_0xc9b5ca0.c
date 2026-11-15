// FUN_0c9b5ca0 @ 0xc9b5ca0  (FUN_0c3a2658)

void FUN_0c9b5ca0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_2 + 0x94) = 0;
  *(undefined1 *)(param_2 + 0x9c) = 0;
  iVar1 = func_0x0ca00f98(*(undefined4 *)(param_2 + 0xb0),0x38,param_3,0,param_4);
  if (iVar1 != 0) {
    *(int *)(param_2 + 0xb0) = iVar1;
    func_0x0ca00ec0(iVar1,0x2cdbbffc,0x38);
    *(undefined4 *)(param_2 + 0xac) = 7;
  }
  if ((*(int *)(param_2 + 0xb4) != 100) &&
     (iVar1 = func_0x0ca00f98(*(undefined4 *)(param_2 + 0xb8),800), iVar1 != 0)) {
    *(undefined4 *)(param_2 + 0xb4) = 100;
    *(int *)(param_2 + 0xb8) = iVar1;
  }
  func_0x0ca000c0(param_2,2);
  func_0x0ca000c0(param_2,0x10000);
  func_0x0ca002d0(param_2,0xca75519,0x13,0);
  uVar2 = func_0x0c404d10();
  func_0x0ca01188(param_2,uVar2);
  return;
}


