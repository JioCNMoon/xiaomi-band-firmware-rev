// on_create @ 0xc114e18  (thumb)

undefined4 on_create(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x200bc0ac;
  if (bRam200bc0c4 != param_1) {
    if (bRam200bc100 == param_1) {
      uVar1 = 0x200bc0e8;
    }
    else {
      uVar1 = 0x200bc124;
      if (bRam200bc13c != param_1) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


