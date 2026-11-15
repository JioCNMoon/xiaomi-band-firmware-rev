// addKeyFrame @ 0xc21fb98  (thumb)

void addKeyFrame(void)

{
  int iVar1;
  undefined1 uVar2;
  char acStack_20 [8];
  char acStack_18 [12];
  
  if (cRam200cb410 == '\0') {
    func_0x0c2ea340(acStack_20,2);
    func_0x0c2ea340(acStack_18,1);
    uVar2 = 0;
    if ((acStack_20[0] == '\x01') ||
       ((acStack_18[0] == '\x01' && (iVar1 = func_0x0c2e6b90(), uVar2 = 1, iVar1 != 2)))) {
      FUN_0c21f968(uVar2);
    }
  }
  return;
}


