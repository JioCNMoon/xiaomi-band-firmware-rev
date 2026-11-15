// dateMonthStringFullLowerEN @ 0xc3b6274  (thumb)

void dateMonthStringFullLowerEN
               (uint param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200c9ab5 == '\0') {
    *param_2 = 1;
    *param_3 = 0;
  }
  else {
    if (iRam200c9ab8 == 0) {
      if ((((param_1 == 0x1000005) || (param_1 == 0x2000005)) || (param_1 == 0x2001408)) ||
         (param_1 == 0x2001e09)) {
        *param_2 = 1;
        uVar1 = 0x2c74b2b5;
        *param_3 = 0;
      }
      else {
        iVar2 = 0;
        while( true ) {
          if (iRam200c9ac4 <= iVar2) {
            *param_2 = 0;
            if (((cRam200c9ab6 == '\0') && (iRam200c9ac4 < 1)) &&
               (iRam200c9ab8 == 0 && iRam200c9ac8 == 0)) {
              *param_3 = (param_1 & 0xff) == 3 || (param_1 & 0xff) == 6;
              return;
            }
            *param_3 = 0;
            return;
          }
          if (param_1 == *(uint *)(iRam200c9abc + iVar2 * 4)) break;
          iVar2 = iVar2 + 1;
        }
        *param_2 = 1;
        uVar1 = 0x2c74b2e2;
        *param_3 = 0;
      }
    }
    else {
      *param_2 = 1;
      uVar1 = 0x2c74b291;
      *param_3 = 0;
    }
    func_0x0c06b0e8(6,uVar1,0x2c6c299a,0x2c74c64b,param_4);
  }
  return;
}


