/* XhRF3F @ 0xc170f68 */

undefined4 XhRF3F(uint param_1)

{
  byte bVar1;
  uint unaff_r4;
  byte *unaff_r6;
  uint uVar2;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar3;
  int in_stack_00000020;
  
  while( true ) {
    func_0x0c16f470(param_1);
    func_0x0c4c88f4(600);
    func_0x0c16f4dc(unaff_r6[1],1);
    if (unaff_r8 == unaff_r4) {
      func_0x0c16f404();
    }
    else {
      func_0x0c16f470(unaff_r6[1]);
    }
    func_0x0c4c88f4(300);
    func_0x0c16f404(*unaff_r6);
    func_0x0c4c88f4(900);
    func_0x0c16f470(*unaff_r6);
    func_0x0c4c88f4(600);
    *(char *)(in_stack_00000020 + unaff_r4) = (char)unaff_r10;
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r9 <= unaff_r4) break;
    uVar2 = 7;
    unaff_r10 = 0;
    do {
      func_0x0c16f470(*unaff_r6);
      func_0x0c4c88f4(600);
      if ((uVar2 & 0xff) == 7) {
        func_0x0c16f4dc(unaff_r6[1],0,1);
      }
      func_0x0c4c88f4(600);
      func_0x0c16f404(*unaff_r6);
      func_0x0c4c88f4(900);
      bVar1 = func_0x0c16f500(unaff_r6[1]);
      unaff_r10 = unaff_r10 | (uint)bVar1 << (uVar2 & 0xff) & 0xff;
      func_0x0c4c88f4(300);
      bVar3 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar3);
    param_1 = (uint)*unaff_r6;
  }
  func_0x0c16f84e();
  return 0;
}

