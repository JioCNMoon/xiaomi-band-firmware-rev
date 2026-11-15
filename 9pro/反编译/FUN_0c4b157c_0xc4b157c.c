//  @ 0xc4b157c  (thumb)

void FUN_0c4b157c(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = func_0x0c4345f0();
  uVar2 = func_0x0c434bf8();
  func_0x0c434868(0);
  if (iVar3 << 0x1f < 0) {
    iVar3 = func_0x0c4346b0();
    uRam200eaf96 = (undefined1)iVar3;
    uRam200eaf98 = uVar2;
    if (iVar3 == 0) {
      uRam200eaf95 = 1;
    }
    else {
      uRam200eaf94 = 1;
    }
  }
  func_0x0c4349d0();
  bVar1 = cRam200eafa0 == '\0';
  if (bVar1) {
    cRam200eafa0 = '\x01';
  }
  func_0x0c4347c8();
  if (bVar1) {
    func_0x0c498c44(uRam200eaf74);
    func_0x0c498c24(uRam200eaf74,0x28);
  }
  return;
}


