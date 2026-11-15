// __defineGetter__ @ 0xc27dd78  (thumb)

void __defineGetter__(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  code *pcVar1;
  undefined1 unaff_r5;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(param_1 + 0x1b) = unaff_r5;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xdc,0xc27dd84);
    (*pcVar1)();
  }
  iVar2 = *param_3;
  if (in_ZR == '\0') {
    if (param_4 == 8) {
      if (iRam200cde18 != 0) {
        func_0x0c1bba44(iRam200cde18,0x10);
      }
      FUN_0c2795ec();
    }
    else {
      if (param_4 != 2) {
        return;
      }
      if (iRam200cde18 != 0) {
        func_0x0c1bbaba(iRam200cde18,0x10);
      }
      sRam200cdeda = *(short *)(iVar2 + 10);
      func_0x0c1b90fe();
      if (sRam200cdeda < 0x1f) {
        if (cRam200cdf2c == '\0') {
          func_0x0c3dc540(0x2c6be641);
        }
        else {
          func_0x0c27dd88();
          uRam200cdee5 = 1;
        }
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6b766e,0x2c6be566,0x2c6c00bc);
  }
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  return;
}


