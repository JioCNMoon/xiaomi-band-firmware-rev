//  @ 0xc110a18  (thumb)

int FUN_0c110a18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (cRam200bbc2a == '\0') {
    iVar1 = 4;
  }
  else if (cRam200a1968 == '\x01') {
    iVar1 = retry_callback(0x4c0);
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else if ((cRam200bbc32 == '\x01') && (iVar1 = FUN_0c110418(0), iVar1 != 0)) {
      func_0x0c06b0e8(3,0x2c64d722);
    }
    else {
      uRam200bbd18 = 3;
      iVar2 = func_0x0c1167ec(0x4c0,0);
      iVar1 = iVar2;
      if ((iVar2 == 0) && (FUN_0c110210(uRam200bb7f0,12000), cRam200bbc30 == '\0')) {
        if ((cRam200bbc32 == '\x01') && (iVar1 = FUN_0c110418(3), iVar1 != 0)) {
          func_0x0c06b0e8(3,0x2c64d786);
        }
        else {
          uRam200bbb2f = 1;
          uRam200bbd18 = 8;
          iVar1 = func_0x0c1167ec(0x4c0);
          if (iVar1 == 0) {
            iVar3 = FUN_0c110210(uRam200bb7f8,500);
            uRam200bbd18 = 3;
            iVar1 = FUN_0c110210(uRam200bb7f0,3000);
            if ((iVar1 == 0) && (cRam200bbc30 != '\0')) {
              cRam200bbc32 = '\0';
              iVar1 = FUN_0c110418();
              uRam200bbb2f = 0;
            }
            else {
              uRam200bbb2f = 0;
              uRam200bbd18 = 0xff;
              iVar1 = iVar2;
              if (iVar3 == 0) {
                FUN_0c1103b0();
                iVar1 = 0;
              }
            }
          }
          else {
            uRam200bbb2f = 0;
          }
        }
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


