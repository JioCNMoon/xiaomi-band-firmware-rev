// end_btn_click_handler @ 0xc671a8c  (FUN_0c3a2658)

int end_btn_click_handler(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if ((cRam20128848 == '\x01') && (cRam2012886d != '\0')) {
    if (cRam2012885c != '\0') {
      return 0xe6;
    }
    if ((param_1 <= uRam201288f2) &&
       (((sRam201288f0 == 0 ||
         (iVar2 = func_0x0c673ad8(uRam2012884d,0,0,sRam201288f0,param_4), iVar2 == 0)) ||
        (*(char *)(iVar2 + 10) == '\0')))) {
      uRam201288f4 = (undefined2)param_1;
      uVar1 = uRam201288ec >> 2;
      uRam201288ea = 0;
      uRam20128849 = 10;
      uRam201288fc = param_2;
      if ((uRam201288ec < 0x20) && (cRam2012889d != '\0')) {
        uVar3 = (uVar1 - 4) * 4 & 0xff;
        cRam20128848 = 7;
        if (0xf < uVar3) {
          cRam20128848 = 7;
          uRam20128849 = 10;
          uRam2012886e = uVar1;
          uRam201288ea = 0;
          return 3;
        }
        uRam2012886e = uVar1;
        func_0x0c6715ec(uVar3 + 0x2012885d);
      }
      else {
        iVar2 = func_0x0c66f468();
        if (iVar2 != 0) {
          uRam20128849 = 0;
          return iVar2;
        }
        cRam20128848 = 7;
      }
      return 0;
    }
  }
  return 3;
}


