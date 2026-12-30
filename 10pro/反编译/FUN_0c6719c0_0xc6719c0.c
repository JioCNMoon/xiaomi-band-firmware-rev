// FUN_0c6719c0 @ 0xc6719c0  (thumb)

int FUN_0c6719c0(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uRam201288a1 = param_1;
  if (cRam20128848 != '\x01') {
    return 0xeb;
  }
  if (cRam2012889c == '\0') {
    uVar1 = 0;
    uRam20128849 = 3;
  }
  else {
    if (cRam20128859 != -0x1f) {
      cRam2012889c = 0;
      return 3;
    }
    uVar1 = 4;
    uRam20128849 = uVar1;
  }
  uRam201288ea = 0;
  uRam201288a3 = 3;
  uRam201288ac = 0;
  uRam201288ee = 0;
  uRam2012886d = 0;
  iVar2 = FUN_0c66f468(uVar1);
  if (iVar2 == 0) {
    cRam20128848 = 5;
    return 0;
  }
  uRam20128849 = 0;
  return iVar2;
}


