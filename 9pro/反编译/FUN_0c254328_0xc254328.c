//  @ 0xc254328  (thumb)

void FUN_0c254328(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c6aed87,0x2c6ad471,0x2c6afaff);
  iVar1 = func_0x0c2e6b90();
  if (iVar1 == 2) {
    uVar2 = 0x2c6aeda4;
  }
  else {
    if (iRam200cd320 != 0) {
      func_0x0c06b0e8(6,0x2c6aedc0,0x2c6ad471,0x2c6afaff,cRam200ccc41);
      iVar1 = iRam200cd320;
      iVar3 = *(int *)(iRam200cd320 + 0x60);
      if (iVar3 == 0) {
        uVar2 = 0x2c6240ea;
      }
      else if (*(int *)(iRam200cd320 + 0x50) == 0) {
        uVar2 = 0x2c692fc4;
      }
      else {
        if (cRam200ccc41 == '\0') {
          func_0x0c1f02ec(iRam200cd320,0);
          func_0x0c1bbaba(iVar3,2);
          func_0x0c1c2f3a(iVar3,0xff333333,0);
          func_0x0c1c2f3a(iVar3,0xff7a7a7a,0x30000);
          func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x50),0xff333333,0);
          iVar1 = iRam200cd324;
          if (iRam200cd324 != 0) {
            uVar2 = func_0x0c0645e0(0x2c6aee02);
            goto LAB_0c254400;
          }
        }
        else {
          uVar2 = FUN_0c25418c(0x2c6aed3b);
          uRam200cd328 = (undefined1)uVar2;
          func_0x0c06b0e8(6,0x2c6aeddf,0x2c6ad471,0x2c6afaff,uVar2);
          func_0x0c1f02ec(iRam200cd320,uRam200cd328);
          func_0x0c1bba44(iVar3,2);
          func_0x0c1c2f3a(iVar3,0xff555555,0);
          func_0x0c1c2f3a(iVar3,0xffffffff,0x30000);
          uVar2 = func_0x0c1c13ec();
          func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x50),uVar2,0);
          iVar1 = iRam200cd324;
          uVar2 = uRam200cce1c;
          if (iRam200cd324 != 0) {
LAB_0c254400:
            func_0x0c1e3e08(iVar1,uVar2);
            return;
          }
        }
        uVar2 = 0x2c6aedf8;
      }
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afaff,uVar2);
      return;
    }
    uVar2 = 0x2c6aee1b;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6ad471,0x2c6afaff);
  return;
}


