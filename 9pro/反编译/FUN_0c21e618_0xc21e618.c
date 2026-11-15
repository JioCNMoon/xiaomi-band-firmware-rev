//  @ 0xc21e618  (thumb)

void FUN_0c21e618(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c06b0e8(3,0x2c69b371,0x2c6ea7f5,0x2c69bfa6,in_r3);
  uRam200cada1 = 1;
  FUN_0c21e4c0();
  if (iRam200cad50 == 0) {
    iRam200cad50 = func_0x0c1da288(&UNK_0c297279,300);
  }
  else {
    func_0x0c1dbae8(iRam200cad50);
  }
  if (cRam200cad48 != '\0') {
    iVar1 = removeKeyFrame();
    if (iVar1 != 0) {
      FUN_0c217e80(0);
    }
    cRam200cad48 = '\0';
    func_0x0c3b466c(0x100001,0);
  }
  return;
}


