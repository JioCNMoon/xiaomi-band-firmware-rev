// FUN_0c8744dc @ 0xc8744dc  (thumb)

void FUN_0c8744dc(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  func_0x0c597388(param_2);
  func_0x0c596248(param_2,0x200007d1);
  func_0x0c596708(param_2,0);
  func_0x0c596f60(param_2,0);
  func_0x0c597208(param_2,0);
  func_0x0c597238(param_2,0);
  uVar1 = FUN_0c874aec();
  *(undefined1 *)(param_2 + 0x3c) = uVar1;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x3d) = *(byte *)(param_2 + 0x3d) & 0xfa | 1;
  return;
}


