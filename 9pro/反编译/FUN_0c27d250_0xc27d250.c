//  @ 0xc27d250  (thumb)

void FUN_0c27d250(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) == 0x2c63c570)) {
    iVar2 = *(int *)(param_1 + 0x18);
    iRam200cdf40 = iRam200cdf40 + 1;
    iRam200cde98 = *(int *)(iVar2 + 8);
    if ((iRam200cde98 == 1) && (cRam200cdead != '\0')) {
      cRam200cdead = '\0';
      func_0x0c3e39a8(0x220008);
    }
    func_0x0c06b0e8(6,0x2c6bdf38,0x2c624167,0x2c6c031a,*(undefined4 *)(iVar2 + 0x14));
    iVar3 = (int)fRam200cdf48;
    func_0x0c06b0e8(6,0x2c6bdf5d,0x2c624167,0x2c6c031a,iVar3);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar2 < 0x3a) {
      if (iVar2 + 0x11 < 0 == SCARRY4(iVar2,0x11)) {
        if (5 < iVar2) {
          return;
        }
        if (0x13 < iRam200bd310) {
          return;
        }
        if (iRam200cde98 != 0) {
          return;
        }
        cRam200cdead = '\x01';
        func_0x0c06b0e8(6,0x2c6bdfdf,0x2c624167,0x2c6c031a,iVar3);
        uVar1 = 2;
      }
      else {
        func_0x0c06b0e8(6,0x2c6bdfaf,0x2c624167,0x2c6c031a,iVar3);
        uVar1 = 3;
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6bdf80,0x2c624167,0x2c6c031a,iVar3);
      uVar1 = 0;
    }
    func_0x0c283108(uVar1);
  }
  return;
}


