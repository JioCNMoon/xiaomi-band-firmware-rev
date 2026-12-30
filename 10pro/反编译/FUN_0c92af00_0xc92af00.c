// FUN_0c92af00 @ 0xc92af00  (thumb)

undefined4 FUN_0c92af00(int param_1)

{
  undefined3 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  FUN_0c8cb8d4(param_1,0,1);
  func_0x0ca003b0(*(undefined4 *)(param_1 + 0x14),100);
  uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x26c));
  func_0x0ca000a0(*(undefined4 *)(param_1 + 0x14),uVar1,0);
  uVar2 = func_0x0ca00ef8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x270) = uVar2;
  func_0x0ca00300(uVar2,1);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x270),0x4000);
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x270),9,0,0);
  uVar2 = FUN_0c8c91e4(param_1);
  return uVar2;
}


