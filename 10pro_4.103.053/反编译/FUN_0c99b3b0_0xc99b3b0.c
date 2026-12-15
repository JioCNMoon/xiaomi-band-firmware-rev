// FUN_0c99b3b0 @ 0xc99b3b0  (thumb)

uint FUN_0c99b3b0(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_48 [36];
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca == '\x01') {
    if (cRam2011e4c2 != '\0') {
      if (sRam2011e4c0 == 0) {
        FUN_0ca4ef40(3,0,0x2ccf3288);
      }
      else {
        if (((param_1 == 0) || (param_2 == (short *)0x0)) || (sVar1 = *param_2, sVar1 == 0)) {
          FUN_0ca4ef40(3,0,0x2ccf30d0);
          return 9;
        }
        sRam2011e49c = sVar1;
        if (sRam2011e4c0 != -1) {
          uRam2011e3f8 = 2;
          iVar2 = FUN_0c9a3ce0();
          if ((((iVar2 == 0) && (FUN_0c99d0f8(uRam2011e400,10000), bRam2011e4c4 == 0)) &&
              (cRam2011e41d != '\0')) &&
             (((cRam2011e421 == -0x40 && (cRam2011e422 == '0')) ||
              ((cRam2011e41d != '\x01' &&
               (((cRam2011e426 == -0x40 && (cRam2011e427 == '0')) ||
                ((cRam2011e41d != '\x02' && ((cRam2011e42b == -0x40 && (cRam2011e42c == '0')))))))))
              ))) {
            func_0x0cbbb510(auStack_48,0,0x20);
            uRam2011e3f8 = 0x11;
            uVar3 = FUN_0c9a3d60(sRam2011e4c0,0x19,0x11,0,0,0,auStack_48,3000);
            if (uVar3 != 0) {
              return uVar3;
            }
            FUN_0c99d0f8(uRam2011e400,10000);
            *param_2 = sRam2011e49c;
            uVar3 = (uint)bRam2011e4c4;
            func_0x0cbbb388(param_1,0x2011e4a0);
            return uVar3;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccf32dc,0x2ce11ee4);
      }
    }
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


