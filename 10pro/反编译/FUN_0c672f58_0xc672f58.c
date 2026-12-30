// FUN_0c672f58 @ 0xc672f58  (thumb)

void FUN_0c672f58(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_1c;
  
  FUN_0c66e950(0x2012884c);
  if (pcRam20128a0c == (code *)0x0) {
    cRam20128848 = 1;
    return;
  }
  if (cRam20128848 == '\x03') {
    uVar1 = 0x84;
  }
  else if (cRam20128848 == '\x04') {
    uVar1 = 0x86;
  }
  else {
    if (cRam20128848 != '\x02') {
      cRam20128848 = 1;
      return;
    }
    uVar1 = 0x80;
    uStack_1c = 8;
  }
  cRam20128848 = 1;
  uStack_28 = param_1;
  uStack_27 = param_2;
  uStack_26 = param_3;
  (*pcRam20128a0c)(uVar1,&uStack_28);
  return;
}


