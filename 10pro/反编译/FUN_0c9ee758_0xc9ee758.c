// FUN_0c9ee758 @ 0xc9ee758  (thumb)

undefined4 FUN_0c9ee758(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0ca008a0();
    param_1 = func_0x0ca00b18();
  }
  uVar1 = func_0x0ca01348(param_1,0);
  func_0x0ca003b0(uVar1,0x20000050);
  func_0x0ca000e8(uVar1,9,0);
  *(undefined2 *)unaff_r7 = 0;
  *(undefined1 *)((int)unaff_r7 + 2) = 0;
  func_0x0ca000a0(uVar1,*unaff_r7,0);
  func_0x0ca00f90(uVar1,0xb2,0);
  func_0x0ca00190(uVar1,1,0);
  uVar1 = func_0x0ca00e38(uVar1);
  func_0x0ca00088(uVar1,0);
  func_0x0ca01368(uVar1,0x2cce1734,0);
  uVar2 = func_0x0ca00ed8(10);
  *(char *)(unaff_r7 + 1) = (char)uVar2;
  *(char *)((int)unaff_r7 + 6) = (char)((uint)uVar2 >> 0x10);
  *(char *)((int)unaff_r7 + 5) = (char)((uint)uVar2 >> 8);
  func_0x0ca010d0(uVar1,unaff_r7[1],0);
  func_0x0ca00a58(uVar1,0x20000050);
  func_0x0ca000e8(uVar1,9,0,0);
  uVar2 = FUN_0c609a48();
  func_0x0ca01328(uVar1,uVar2);
  return 1;
}


