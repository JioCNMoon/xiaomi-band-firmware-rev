//  @ 0xc4a710e  (thumb)

void FUN_0c4a710e(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_110 [260];
  
  func_0x0c4349c0(auStack_110,0,0x100);
  iVar1 = func_0x0c06860c(auStack_110,0xff,in_stack_00000000,&stack0x00000004);
  if (0 < iVar1) {
    if (iRam200e9c94 == 0) {
      func_0x0c06b0e8(2,0x2c63ffd7,auStack_110);
    }
    else {
      func_0x0c06b7aa(auStack_110,1);
      func_0x0c06b7aa(0x2c77f9e2,1,2,iRam200e9c94);
      func_0x0c06a2d0(iRam200e9c94);
    }
  }
  return;
}


