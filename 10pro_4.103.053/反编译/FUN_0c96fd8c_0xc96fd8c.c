// FUN_0c96fd8c @ 0xc96fd8c  (thumb)

undefined4 FUN_0c96fd8c(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  uRam200ebe92 = 0xff;
  cVar4 = '\x03';
  uRam2011c16f = 0;
  uRam2011c184 = 0;
  uRam2011c180 = 0;
  uRam2011c16e = 0;
  uRam2011c16c = 0;
  uRam2011c172 = 0;
  uRam2011c171 = 0;
  uRam2011c170 = 0;
  uRam200ebe91 = 1;
  uRam2011c174 = 0;
  uRam2011c17c = 0;
  uRam2011c12c = 0;
  uRam2011c178 = 0;
  uRam2011c13a = 0;
  uRam200ebe93 = 3;
  uRam2011c1ac = 0;
  do {
    iVar2 = FUN_0c971238(0x36);
    if (iVar2 == 0xaa55) {
      uVar3 = FUN_0c971238(0x1ec);
      uVar5 = ~uVar3 & 0xffff;
      FUN_0c9711dc(0x1ec,uVar5);
      uVar3 = FUN_0c971238(0x1ec);
      if (uVar5 == uVar3) {
        FUN_0c9711dc(0x1ec,~uVar5 & 0xffff);
        FUN_0c9711dc(0x508,0x7fff);
        if (param_1 == (undefined4 *)0x0) {
          uRam2011c138 = FUN_0c96b474();
        }
        else {
          iVar2 = FUN_0c96f960(*param_1,*(undefined2 *)(param_1 + 1),0);
          if (iVar2 != 0) {
            return 0xfffffffc;
          }
          uRam2011c138 = FUN_0c96b474();
          FUN_0c96fa24(param_1);
        }
        if (pcRam2011c168 != (code *)0x0) {
          (*pcRam2011c168)();
        }
        uVar1 = FUN_0c971238(0x72);
        FUN_0c9711dc(0x72,uVar1 | 0x11);
        uRam2011c16e = 1;
        return 0;
      }
    }
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  return 0xfffffffc;
}


