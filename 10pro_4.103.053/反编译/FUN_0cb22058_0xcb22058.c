// FUN_0cb22058 @ 0xcb22058  (thumb)

int FUN_0cb22058(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_0cb1a37c(param_1,0x2cd15ac4);
  if (iVar1 != 0) {
    iVar1 = FUN_0cb1a350(*(undefined4 *)(iVar1 + 0x10));
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd15b08,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x60);
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0cb1a36c(iVar1,0);
      if (iVar2 == 0) {
        FUN_0cb2a138(0x2cd15b40,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x67);
        iVar2 = -2;
      }
      else {
        iVar2 = FUN_0cb1a37c(iVar2,0x2cc11e1c);
        if ((iVar2 == 0) || (pcVar4 = *(char **)(iVar2 + 0x10), *pcVar4 == '\0')) {
          FUN_0cb2a138(0x2cd15b74,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x6d);
          iVar2 = -3;
        }
        else {
          iVar2 = FUN_0cb2a66c(0x2cd15bb0,0x20);
          iVar3 = FUN_0cb2a66c(0x2cd15bbc,0x80);
          if ((iVar2 == 0) || (iVar3 == 0)) {
            FUN_0cb2a138(0x2cd15bcc,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x78);
            iVar2 = -5;
          }
          else {
            func_0x0cbbb510(iVar2,0,0x20);
            func_0x0cbbb510(iVar3,0,0x80);
            FUN_0cb2391c(pcVar4,0x2cd15c00,iVar2);
            FUN_0cb2391c(pcVar4,0x2cd15bc0,iVar3);
            FUN_0cb2a138(0x2cd15c08,0x2cbbff2c,0x2cd15a34,0x2ce931b8,0x81);
            iVar2 = FUN_0cb21fd4(pcVar4);
            if (iVar2 != 0) {
              FUN_0cb2a138(0x2cd15c44,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x84);
              iVar2 = -4;
            }
          }
        }
      }
    }
    FUN_0cb19f08(iVar1);
    return iVar2;
  }
  FUN_0cb2a138(0x2cd15ad0,0x2cd11cc8,0x2cd15a34,0x2ce931b8,0x5b);
  return -1;
}


