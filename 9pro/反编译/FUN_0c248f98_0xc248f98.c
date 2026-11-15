//  @ 0xc248f98  (thumb)

void FUN_0c248f98(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = iRam200a4efc;
  if (iRam200cc854 == 3) {
    piVar2 = (int *)0x200cc780;
    if (iRam200cc780 == 0) {
      return;
    }
    func_0x0c1d8698();
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)0x200a4efc;
    if (iRam200a4efc == 0) {
      if (iRam200cc780 != 0) {
        func_0x0c1d8698();
        iRam200cc780 = iVar1;
      }
      iRam200a4efc = 3;
      if (iRam200cc854 == 1) {
        uRam200cc830 = 0;
        func_0x0c3b466c(0x2201,2);
      }
      else if (iRam200cc854 == 2) {
        if (iRam200cc910 != 0) {
          func_0x0c1d8698();
          iRam200cc910 = 0;
        }
        if (*piRam200cc7c0 == 0x25) {
          func_0x0c4349c0(auStack_44,0,0x2c);
          uStack_40 = 0x160025;
          func_0x0c3ca7b4(auStack_44);
        }
        else {
          func_0x0c250e8c(uRam200cc90c,uRam200ccafc);
          iRam200cc854 = iRam200cc854 + 1;
        }
      }
    }
    iVar1 = iRam200a4efc + -1;
  }
  *piVar2 = iVar1;
  return;
}


