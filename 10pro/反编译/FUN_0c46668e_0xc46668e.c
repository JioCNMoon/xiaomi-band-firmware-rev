// FUN_0c46668e @ 0xc46668e  (thumb)

uint FUN_0c46668e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c9daefc();
  if (iVar1 + 1 == param_2) {
    iVar1 = FUN_0c4650a4();
    return iVar1 + 1U & 0xff;
  }
  iVar1 = FUN_0c9daefc();
  iVar1 = FUN_0c9db004(iVar1 - param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21780,0x2cb98ef0);
  }
  else {
    if (*(char *)(iVar1 + 0x52) == '\0') {
      if ((*(int *)(iVar1 + 4) << 1 | (uint)(*(byte *)(iVar1 + 3) >> 7)) == 0x22) {
        return 0xf;
      }
      iVar3 = FUN_0c46c214(0x120,0x2010cf10,*(undefined4 *)(iVar1 + 0x14));
      *(int *)(iVar1 + 0x30) = iVar3;
      if (*(int *)(iVar1 + 0x10) != 0) {
        if (0x32 < iVar3) {
          return 0x10;
        }
        return 0x11;
      }
      if (0x32 < iVar3) {
        return 0x12;
      }
      return 0x13;
    }
    iVar1 = *(int *)(iVar1 + 0x54);
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0xd) == '\x02') {
        pcVar4 = *(char **)(iVar1 + 8);
        if (pcVar4 != (char *)0x0) {
          if (*pcVar4 == '\x01') {
            if (pcVar4[0xb4] != '\0') {
              return 3;
            }
            if (*(int *)(pcVar4 + 0x28) != 0) {
              return 4;
            }
            return 5;
          }
          if (*pcVar4 == '\x03') {
            return 6;
          }
          if (*(int *)(pcVar4 + 0x28) != 0) {
            if (*(int *)(pcVar4 + 0x60) != 0) {
              return 7;
            }
            return 8;
          }
          if (*(int *)(pcVar4 + 0x60) != 0) {
            return 9;
          }
          return 10;
        }
      }
      else if ((*(byte **)(iVar1 + 4) != (byte *)0x0) &&
              (uVar2 = (uint)**(byte **)(iVar1 + 4), uVar2 - 1 < 4)) {
        return uVar2 + 10 & 0xff;
      }
    }
  }
  return 0;
}


