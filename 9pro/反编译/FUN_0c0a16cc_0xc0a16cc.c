// FUN_0c0a16cc @ 0xc0a16cc  (thumb)

int FUN_0c0a16cc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_108 [8];
  uint uStack_100;
  char acStack_a9 [133];
  
  FUN_0c068350(acStack_a9 + 1,0x80,0x2c64bb12,param_1);
  iVar1 = FUN_0c2ffc56(acStack_a9 + 1,auStack_108);
  if (-1 < iVar1) {
    if ((uStack_100 & 0xf000) == 0x4000) {
      iVar2 = FUN_0c064138(acStack_a9 + 1);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        iVar3 = func_0x0c434888(acStack_a9 + 1);
        if ((iVar3 != 0) && (acStack_a9[iVar3] == '/')) {
          acStack_a9[iVar3] = '\0';
          iVar3 = iVar3 + -1;
        }
        do {
          do {
            iVar1 = FUN_0c064198(iVar2);
            if (iVar1 == 0) {
              iVar1 = tms_cityConfig_update_data(iVar2);
              if (-1 < iVar1) {
                acStack_a9[iVar3 + 1] = '\0';
                iVar1 = FUN_0c2ff774(acStack_a9 + 1);
                if (iVar1 == 0) {
                  FUN_0c06b0e8(6,0x2c628e80,acStack_a9 + 1);
                  return 0;
                }
              }
              FUN_0c06b0e8(6,0x2c628e68,acStack_a9 + 1,iVar1);
              return iVar1;
            }
            iVar1 = iVar1 + 1;
            iVar4 = func_0x0c434c78(iVar1,0x2c62b00f);
          } while ((iVar4 == 0) || (iVar4 = func_0x0c434c78(iVar1,0x2c6f6a08), iVar4 == 0));
          FUN_0c068350(acStack_a9 + iVar3 + 1,0x80 - iVar3,0x2c658097,iVar1);
          iVar1 = FUN_0c0a16cc(acStack_a9 + 1);
        } while (-1 < iVar1);
        tms_cityConfig_update_data(iVar2);
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c628e59,acStack_a9 + 1);
      iVar1 = FUN_0c2ffe00(acStack_a9 + 1);
    }
  }
  return iVar1;
}


