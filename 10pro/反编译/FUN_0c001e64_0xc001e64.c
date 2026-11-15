// FUN_0c001e64 @ 0xc001e64  (FUN_0c3a2658)

undefined4 FUN_0c001e64(int param_1,uint param_2)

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
      uVar1 = func_0x0c002230();
      if (param_2 != 10) {
        uRam200b2798 = uRam200b2798 & ~(ushort)(1 << (param_2 & 0xff));
      }
      if ((uRam200b2798 == 0) || (param_2 == 10)) {
        uRam400800a4 = uVar2;
        if (cRam200b08d9 == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam200b08d8 != '\0') && (uRam200b2798 == 0)) {
        func_0x0c002298(2);
      }
      func_0x0c002228(uVar1);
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


