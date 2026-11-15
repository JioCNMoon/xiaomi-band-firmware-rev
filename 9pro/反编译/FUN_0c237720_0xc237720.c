//  @ 0xc237720  (thumb)

void FUN_0c237720(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r8;
  
  func_0x0c1c1158();
  func_0x0c1bbaba();
  if (iRam200cbafc != 0) {
    if (*(char *)(*(int *)(iRam200cbafc + 0x68) + 0x38) == '\x01') {
      func_0x0c1bef54();
      func_0x0c0645e0(0x2c6a4f74);
      func_0x0c1e3e08();
      goto LAB_0c23775a;
    }
  }
  func_0x0c1bef78();
LAB_0c23775a:
  func_0x0c1baf58();
  iVar4 = *(int *)(unaff_r4 + 0x50);
  uVar3 = func_0x0c0645e0(0x2c6a4f14);
  func_0x0c1e3e08(iVar4,uVar3);
  func_0x0c1baf58(iVar4,0xd8,0x27d1);
  func_0x0c1bc8b8();
  func_0x0c1bc880(iVar4);
  func_0x0c1bc880();
  sVar2 = (*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16);
  if (0xc0 < sVar2) {
    func_0x0c1b916c(iVar4,0xc0);
  }
  sVar1 = (*(short *)(unaff_r8 + 0x1a) + 1) - *(short *)(unaff_r8 + 0x16);
  if (0x4a < sVar1) {
    func_0x0c1b916c();
  }
  if ((sVar2 < 0x31) && (sVar1 < 0x26)) {
    func_0x0c1baf58();
    func_0x0c1baf58();
  }
  func_0x0c1bafe2();
  return;
}


