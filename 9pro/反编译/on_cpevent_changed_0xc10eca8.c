// on_cpevent_changed @ 0xc10eca8  (thumb)

undefined4 on_cpevent_changed(uint param_1)

{
  undefined4 uVar1;
  
  if (bRam200bc598 == param_1) {
    uVar1 = 0x200bc598;
  }
  else if (bRam200bc59d == param_1) {
    uVar1 = 0x200bc59d;
  }
  else {
    uVar1 = 0x200bc5a2;
    if (bRam200bc5a2 != param_1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


