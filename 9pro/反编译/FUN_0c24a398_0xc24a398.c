//  @ 0xc24a398  (thumb)

void FUN_0c24a398(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (piRam200cc86c == (int *)0x0) {
    uVar2 = 0x2c75d60e;
  }
  else {
    iVar1 = piRam200cc86c[2];
    if (iVar1 == 0) {
      uVar2 = 0x2c6ac610;
    }
    else if (piRam200cc86c[3] == 0) {
      uVar2 = 0x2c6ac5a2;
    }
    else {
      if (*piRam200cc86c != 0) {
        uVar2 = *(undefined4 *)(piRam200cc86c[3] + 0x50);
        if (cRam200b5c91 == '\0') {
          func_0x0c1f02ec(iVar1,0);
          func_0x0c1bba44(piRam200cc86c[3],2);
          func_0x0c1c303a(uVar2,0xffffffff,0);
          uVar2 = 0x2c6abf07;
          iVar1 = *piRam200cc86c;
        }
        else {
          func_0x0c1f02ec(iVar1,1);
          func_0x0c1bbaba(piRam200cc86c[3],2);
          func_0x0c1c303a(uVar2,0xff333333,0);
          uVar2 = 0x2c6abeee;
          iVar1 = *piRam200cc86c;
        }
        uVar2 = func_0x0c0645e0(uVar2);
        func_0x0c1f01be(iVar1,uVar2);
        return;
      }
      uVar2 = 0x2c6ac5b0;
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad9b0,uVar2);
  return;
}


