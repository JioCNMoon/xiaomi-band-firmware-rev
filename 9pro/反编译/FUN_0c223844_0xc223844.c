//  @ 0xc223844  (thumb)

void FUN_0c223844(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_45;
  char acStack_44 [4];
  undefined4 uStack_40;
  undefined1 *puStack_38;
  
  if (puRam200cb52c == (undefined4 *)0x0) {
    return;
  }
  if (sRam200a3956 == 100) {
    return;
  }
  iVar1 = backOut();
  if (iVar1 == 0) {
    return;
  }
  if (sRam200a3956 < 0x5a) {
    iVar1 = (int)(short)(sRam200a3956 + 10);
  }
  else {
    iVar1 = 100;
  }
  if ((cRam200cb06c == '\x02') && (func_0x0c2ea340(acStack_44,3), acStack_44[0] == '\x02')) {
    if (iVar1 == 0x46) {
      if (sRam200a3956 != 0x3c) goto LAB_0c2238d4;
      func_0x0c2ea340(acStack_44,0xd);
      if (acStack_44[0] == '\x01') {
        uStack_45 = 0;
        func_0x0c4349c0(acStack_44,0,0x2c);
        uStack_40 = 0x160027;
        puStack_38 = &uStack_45;
        func_0x0c3ca7b4(acStack_44);
        return;
      }
      uVar2 = 0;
    }
    else {
      if ((iVar1 != 0x3c) || (sRam200a3956 != 0x46)) goto LAB_0c2238d4;
      uVar2 = 1;
    }
    func_0x0c3b466c(0x160016,uVar2,1);
  }
LAB_0c2238d4:
  sRam200a3956 = (short)iVar1;
  if (cRam200cb06c == '\x02') {
    func_0x0c3b481a(*puRam200cb52c,iVar1);
  }
  func_0x0c06b0e8(6,0x2c69cedf,0x2c69ecb0,0x2c69e557,(int)sRam200a3956);
  func_0x0c228050(7,(undefined1)sRam200a3956);
  return;
}


