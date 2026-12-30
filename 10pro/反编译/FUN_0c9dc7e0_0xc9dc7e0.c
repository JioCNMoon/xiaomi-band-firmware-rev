// FUN_0c9dc7e0 @ 0xc9dc7e0  (thumb)

void FUN_0c9dc7e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c9dc738(param_2);
  func_0x0ca000c0(param_2,0x4000);
  func_0x0ca00540(param_2,0x10);
  func_0x0ca00f90(param_2,0xff,0);
  uVar1 = FUN_0c404914(*(undefined1 *)(param_2 + 0x40));
  uVar2 = FUN_0c404924(*(undefined1 *)(param_2 + 0x40));
  func_0x0ca003b0(param_2,uVar1,uVar2);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) & 0xfe;
  FUN_0c988290(param_2);
  return;
}


