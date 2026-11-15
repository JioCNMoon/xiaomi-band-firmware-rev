//  @ 0xc1fdce0  (thumb)

void FUN_0c1fdce0(void)

{
  int iVar1;
  int aiStack_14 [2];
  
  func_0x0c06b0e8(4,0x2c6900aa,0x2c68a8b2,0x2c690cdd);
  aiStack_14[0] = 0xff;
  func_0x0c4e08f0(aiStack_14);
  func_0x0c06b0e8(4,0x2c6900cd,0x2c68a8b2,0x2c690cdd,aiStack_14[0]);
  if (aiStack_14[0] == 0xa5) {
    func_0x0c1fc238();
  }
  else if ((aiStack_14[0] - 2U < 0xa3) && (proc_read(), aiStack_14[0] == 2)) {
    iVar1 = iRam200c9930;
    func_0x0c06b0e8(4,0x2c6900e9,0x2c68a8b2,0x2c690f8b,iRam200c9930);
    if (iRam200c9930 == 2) {
      func_0x0c06b0e8(4,0x2c69010c,0x2c68a8b2,0x2c690cdd,iVar1);
      func_0x0c20057c();
    }
  }
  return;
}


