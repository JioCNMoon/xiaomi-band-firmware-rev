//  @ 0xc230ae4  (thumb)

bool FUN_0c230ae4(void)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  _in_stack_00000018 = func_0x0c06b470(0);
  iVar2 = func_0x0c0712b4(&stack0x00000018);
  func_0x0c06b0e8(6,0x2c6a224f,0x2c6b6236,0x2c6a479b);
  bVar1 = *(int *)(iVar2 + 8) - 6U < 0xe;
  if (bVar1) {
    func_0x0c06b0e8(6,0x2c6a229e,0x2c6b6236,0x2c6a479b);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a2272,0x2c6b6236,0x2c6a479b);
  }
  return !bVar1;
}


