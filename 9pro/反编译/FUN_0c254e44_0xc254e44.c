//  @ 0xc254e44  (thumb)

void FUN_0c254e44(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6aefdd,0x2c6a8da8,0x2c6afd30);
  func_0x0c3dbbd0(0x200cd02c);
  FUN_0c254a14(0x200cccd0);
  if ((cRam200cd02c == '\0') || (iRam200ccf10 != 0)) {
    if (cRam200cccd1 != '\0') {
      return;
    }
    uVar2 = 0x2c6af015;
  }
  else {
    func_0x0c3dba6c();
    if (cRam200cccd1 != '\0') {
      return;
    }
    uVar2 = 0x2c6af056;
  }
  func_0x0c06b0e8(6,uVar2,0x2c6ad471,0x2c6afd30);
  iVar1 = func_0x0c417d3a(0x2c6ac490,0x2c6797c4);
  if (iVar1 != 0) {
    func_0x0c06b0e8(6,0x2c6af03c,0x2c6a8da8,0x2c6afd30,0x2c6ac490,iVar1);
  }
  uRam200cccd0 = 0;
  FUN_0c251bf8(0x200cccd0);
  if (iRam200cce00 != 0 || iRam200cce04 != 0) {
    func_0x0c3b5b28();
    iRam200cce00 = 0;
    iRam200cce04 = 0;
  }
  if (iRam200cce08 != 0 || iRam200cce0c != 0) {
    func_0x0c3b5b28();
    iRam200cce08 = 0;
    iRam200cce0c = 0;
  }
  return;
}


