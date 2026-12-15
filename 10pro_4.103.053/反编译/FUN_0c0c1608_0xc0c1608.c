// FUN_0c0c1608 @ 0xc0c1608  (thumb)

undefined4 FUN_0c0c1608(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    if (param_2 < 0xb) {
      if (param_2 == 8) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = 1;
      }
      uVar1 = func_0x0c0c1a58();
      if (param_2 != 10) {
        uRam200b9650 = uRam200b9650 & ~(ushort)(1 << (param_2 & 0xff));
      }
      if ((uRam200b9650 == 0) || (param_2 == 10)) {
        uRam400800a4 = uVar2;
        if (cRam200b8769 == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam200b8768 != '\0') && (uRam200b9650 == 0)) {
        func_0x0c0c1a98(2);
      }
      func_0x0c0c1a88(uVar1);
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


