//  @ 0xc299edc  (thumb)

undefined4 FUN_0c299edc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined4 in_stack_00000328;
  
  if (unaff_r4 != 0x6c) {
    if (unaff_r4 == 0x6c) {
      uVar1 = func_0x0c06b0e8(6,0x2c6c8fe2,0x2c6a40c4,0x2c6c9f39,cRam200cea50);
      if ((cRam200cea50 != '\0') && (*piRam200b9684 != 0)) {
        func_0x0c1c2cf2(uRam200cec78);
        iRam200cec8c = *piRam200b9684;
        uVar1 = FUN_0c299c4c(uRam200cec78);
        cRam200cea50 = '\0';
      }
      return uVar1;
    }
    while( true ) {
      func_0x0c064b8a(0x2c6c582d,param_2);
      if (*(char *)(unaff_r5 + 1) == '\x01') break;
      param_2 = 0x2e8;
    }
    *unaff_r7 = unaff_r4;
    unaff_r7[1] = unaff_r4;
    *(undefined1 *)unaff_r7 = 10;
    func_0x0c3b466c(0x20001);
    iVar2 = func_0x0c3d3b90(*(undefined4 *)(unaff_r5 + 0x10));
    func_0x0c42d0b4(iVar2 == 0);
    uVar1 = func_0x0c0e10b8();
    func_0x0c28b8bc();
    func_0x0c3ce76c(0x2c6c9001,0xd);
    func_0x0c1d967e(uVar1);
    func_0x0c06b0e8(6,0x2c6c900f,0x2c6c58e6,0x2c6ca0a5);
    *(undefined1 *)unaff_r7 = 7;
    func_0x0c3b466c(0x20001);
    func_0x0c06b0e8(6,0x2c6c902f,0x2c6c58e6,0x2c6ca0a5);
    func_0x0c1d967e();
    in_stack_00000328 = func_0x0c06b0e8(6,0x2c6c9050,0x2c6c58e6,0x2c6ca0a5);
  }
  return in_stack_00000328;
}


