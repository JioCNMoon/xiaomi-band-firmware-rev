// FUN_0c110cc0 @ 0xc110cc0  (thumb)

uint FUN_0c110cc0(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 *param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  
  if (cRam200bbc2a == '\0') {
    uVar2 = 4;
  }
  else if (cRam200a1968 == '\x01') {
    if (cRam200bbc32 != '\0') {
      if (sRam200bbc14 != 0) {
        if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
          FUN_0c06b0e8(3,0x2c64d866);
          return 9;
        }
        do {
          while( true ) {
            while( true ) {
              uRam200bbd18 = 0x11;
              uRam200bbb62 = 0;
              uVar2 = FUN_0c44e4e4(sRam200bbc14,0x10,param_2,param_1,param_4,param_3,param_6);
              if (uVar2 != 0) {
                return uVar2;
              }
              FUN_0c110210(uRam200bb7f8,12000);
              uVar2 = (uint)bRam200bbc30;
              if (uVar2 == 0) goto LAB_0c110d8e;
              if (cRam200bbb20 == '\0') break;
              iVar1 = FUN_0c1103b0();
              if (iVar1 != 0) goto LAB_0c110d8e;
              cRam200bbb20 = '\0';
            }
            if (uVar2 == 0xf3) break;
            if (uVar2 != 0xc1) {
              return uVar2;
            }
          }
          uRam200bbb82 = 0x1e;
          iVar1 = FUN_0c110b50(0x200bbb64);
        } while ((iVar1 == 0) || (uVar2 = FUN_0c110a18(), uVar2 == 0));
LAB_0c110d8e:
        *param_5 = uRam200bbb62;
        return uVar2;
      }
      FUN_0c06b0e8(3,0x2c64d7cc);
    }
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


