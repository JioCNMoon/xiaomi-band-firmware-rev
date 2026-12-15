// FUN_0cb6ba04 @ 0xcb6ba04  (thumb)

byte FUN_0cb6ba04(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    if ((param_2 == 0xff) || (param_3 == 0xff)) {
      return 1;
    }
    if (param_2 == 2) {
      if (param_3 == 1) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 0x20;
        }
      }
      else {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 2;
        }
      }
    }
    else if (param_2 == 3) {
      if (param_3 == 1) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 0x10;
        }
      }
      else {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 1;
        }
      }
    }
    else if (param_2 == 0) {
      if (param_3 == 1) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 0x40;
        }
      }
      else {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x112) & 4;
        }
      }
    }
  }
  else if (param_2 == 0xff) {
    if ((*(byte *)(param_1 + 0x2a) & 2) == 0) {
      if (param_3 == 1) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x114) & 8;
        }
      }
      else {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x114) & 4;
        }
      }
    }
    else if (param_3 == 1) {
      iVar1 = FUN_0cb698cc(0);
      if (iVar1 != 0) {
        return *(byte *)(iVar1 + 0x114) & 2;
      }
    }
    else {
      iVar1 = FUN_0cb698cc(0);
      if (iVar1 != 0) {
        return *(byte *)(iVar1 + 0x114) & 1;
      }
    }
  }
  else if (param_3 == 0xff) {
    if (param_2 == 2) {
      if ((*(byte *)(param_1 + 0x2a) & 2) == 0) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x113) & 0x20;
        }
      }
      else {
        iVar1 = FUN_0cb698cc(0);
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x113) & 8;
        }
      }
    }
    else if (param_2 == 3) {
      if ((*(byte *)(param_1 + 0x2a) & 2) == 0) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x113) & 0x10;
        }
      }
      else {
        iVar1 = FUN_0cb698cc(0);
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x113) & 4;
        }
      }
    }
    else if (param_2 == 0) {
      if ((*(byte *)(param_1 + 0x2a) & 2) == 0) {
        iVar1 = FUN_0cb698cc();
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x115) & 0x40;
        }
      }
      else {
        iVar1 = FUN_0cb698cc(0);
        if (iVar1 != 0) {
          return *(byte *)(iVar1 + 0x115) & 8;
        }
      }
    }
  }
  return 0;
}


