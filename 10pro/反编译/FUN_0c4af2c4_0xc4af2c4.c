// FUN_0c4af2c4 @ 0xc4af2c4  (FUN_0c3a2658)

void FUN_0c4af2c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    uVar2 = func_0x0c9e065c();
    cRam2011342c = (char)uVar2;
    func_0x0c130d20(6,0x2cbaec20,0x2cbaec08,0x2cd25d84,uVar2);
    if (cRam2011342c == '\0') {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 0x16002d;
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 0x160046;
    }
  }
  else {
    if (iVar1 == 1) {
      iVar1 = func_0x0c9e0c68();
      if (iVar1 == 0) {
        isArray(*(undefined4 *)(iRam20113448 + 0xc),0);
        func_0x0c9e0c9c(1);
        func_0x0c4c8e30(*(undefined4 *)(iRam20113448 + 0x10),0x99,0);
        func_0x0c4c91b0(*(undefined4 *)(iRam20113448 + 0x10),2);
      }
      else {
        isArray(*(undefined4 *)(iRam20113448 + 0xc),1);
        func_0x0c9e0c9c(0);
        func_0x0c4c8e30(*(undefined4 *)(iRam20113448 + 0x10),0xff,0);
        func_0x0c4c8960(*(undefined4 *)(iRam20113448 + 0x10),2);
      }
      goto LAB_0c4af2da;
    }
    if ((iVar1 != 2) || (iVar1 = func_0x0c9e0c68(), iVar1 != 0)) goto LAB_0c4af2da;
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x16001a;
  }
  (*pcRam200eb6e4)(auStack_44);
LAB_0c4af2da:
  bRam20113438 = func_0x0c9e0c68();
  bRam20113438 = bRam20113438 ^ 1;
  func_0x0c5decfc();
  func_0x0c52177c(bRam20113438);
  return;
}


