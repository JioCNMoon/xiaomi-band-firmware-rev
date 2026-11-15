//  @ 0xc007a48  (thumb)

uint FUN_0c007a48(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined8 uVar4;
  
  uVar2 = func_0x0c00b14c();
  if (uRam20080998 != param_1) {
    uRam20080998 = param_1;
    func_0x0c0077d4();
    func_0x0c0077c4();
    iVar3 = 0x40160000;
    uRam40160028 = 1;
    if (cRam20082ac4 == '\0') {
      func_0x0c007590();
      iVar3 = extraout_r1;
    }
    *(undefined4 *)(iVar3 + 0xc4) = 0xff;
    cRam20082ac4 = param_1 < 0x3197501;
    if ((bool)cRam20082ac4) {
      uVar4 = func_0x0c00778c();
      if ((int)uVar4 != 0) {
        *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) + 4) = 0x20;
        func_0x0c00b4e4(0x96);
      }
    }
    uRam40160028 = 1;
    FUN_0c007850(param_1);
    FUN_0c007390(param_1,0);
    func_0x0c00b7f4(param_1);
    uRam4016804c = uRam4016804c & 0xfffffffe;
    uRam40168050 = uRam40168050 & 0xfffffffe;
    uRam40168048 = uRam40168048 & 0xfffffffe;
    pm_notify(param_1);
    func_0x0c0079a8(param_1);
    if (cRam20082ac4 == '\0') {
      uRam40168054 = uRam20082acc;
      FUN_0c00761c(uRam20082ac8);
    }
    uRam401600c4 = 0;
    if (cRam20082ac4 == '\0') {
      func_0x0c0075c0();
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


