// isStatic @ 0xc26ae60  (thumb)

void isStatic(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char acStack_30 [8];
  undefined1 auStack_28 [2];
  byte bStack_26;
  
  func_0x0c2ea340(auStack_28,0xb);
  cVar1 = func_0x0c2606ac(1);
  iVar2 = func_0x0c2606ac(0xc);
  bRam200cd952 = bStack_26 & 1;
  if ((cVar1 == '\x02') && (iVar2 == 0x32a)) {
    bRam200cd952 = 0;
  }
  iVar2 = func_0x0c473cfa(*(undefined1 *)(param_2 + 4));
  if (iVar2 != 0) {
    bRam200cd952 = 0;
  }
  func_0x0c2ea340(acStack_30,1);
  uRam200cd953 = acStack_30[0] == '\x02';
  uRam200a83c5 = 1;
  bRam200cd957 = bRam200cd952;
  if (bRam200cd952 != 0) {
    bRam200cd957 = acStack_30[0] == '\x02';
  }
  if (iRam200cd8e4 == 0) {
    iRam200cd90c = param_2;
    func_0x0c1c2f4a(param_1,0,0);
    uRam200cd950 = 1;
    uRam200cd990 = param_3;
    uRam200cd9a0 = param_1;
    iVar2 = func_0x0c3be8b4(param_1);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6b77c9,0x2c6bf31a,0x2c6b9397);
    }
    else {
      iRam200cd8e4 = iVar2;
      func_0x0c3bea8c(iVar2,0);
      *(undefined1 *)(iVar2 + 0x5b) = 0;
      func_0x0c1bafe2(iVar2,1,0,0);
      func_0x0c3b4944(iVar2,0xf0001,&UNK_0c2e8589,0);
      func_0x0c3b4944(iVar2,0xf0005,&UNK_0c2e85b1,0);
      func_0x0c3b4944(iVar2,0xf001b,&UNK_0c2ea7b1,0);
      FUN_0c26ac80(iVar2,param_2);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6b77a7,0x2c6bf31a,0x2c6b9397);
    func_0x0c3bf588(iRam200cd8e4,(int)*(short *)(iRam200cd8e4 + 0x50));
  }
  return;
}


