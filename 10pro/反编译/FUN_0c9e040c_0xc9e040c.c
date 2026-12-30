// FUN_0c9e040c @ 0xc9e040c  (thumb)

void FUN_0c9e040c(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2ccb7184,0x2ccb6388,0x2cdbfddc,0x2cbab2ec);
    if (cRam201405bc == '\0') {
      uRam201405b8 = FUN_0c131664(0);
      FUN_0c31af80(0x2ccb6988,0);
    }
    else {
      FUN_0c31af80(0x2ccb6988,0);
    }
    uRam2014053d = 0;
    iVar2 = *(int *)(iRam201404b4 + 4) + -0xe4;
    if (iRam201404b4 != 0x201404b0) {
      if (cRam201404a0 == '\0') {
        cVar3 = '\0';
        iVar1 = iRam201404b4 + -0xe4;
        do {
          if (*(char *)(iVar1 + 0x84) != '\0') {
            if ((*(char *)(iVar1 + 0x105) == '\x01') ||
               ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))) {
              *(undefined1 *)(iVar1 + 0x105) = 2;
              cVar3 = *(char *)(iVar1 + 0x84);
            }
          }
          bVar4 = iVar2 != 0x201403cc;
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
        } while (bVar4);
      }
      else {
        cVar3 = '\0';
        iVar1 = iRam201404b4 + -0xe4;
        do {
          if ((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) {
            if ((*(char *)(iVar1 + 0x105) == '\x01') ||
               ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))) {
              *(undefined1 *)(iVar1 + 0x105) = 2;
              cVar3 = *(char *)(iVar1 + 0x84);
            }
          }
          bVar4 = iVar2 != 0x201403cc;
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
        } while (bVar4);
      }
      if (cVar3 != '\0') {
        uRam201404a5 = 1;
      }
    }
    iVar2 = *(int *)(iRam201404ac + 4) + -0xe4;
    if (iRam201404ac != 0x201404a8) {
      if (cRam201404a0 == '\0') {
        cVar3 = '\0';
        iVar1 = iRam201404ac + -0xe4;
        do {
          if (*(char *)(iVar1 + 0x84) != '\0') {
            if ((*(char *)(iVar1 + 0x105) == '\x01') ||
               ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))) {
              *(undefined1 *)(iVar1 + 0x105) = 2;
              cVar3 = *(char *)(iVar1 + 0x84);
            }
          }
          bVar4 = iVar2 != 0x201403c4;
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
        } while (bVar4);
      }
      else {
        cVar3 = '\0';
        iVar1 = iRam201404ac + -0xe4;
        do {
          if ((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) {
            if ((*(char *)(iVar1 + 0x105) == '\x01') ||
               ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))) {
              *(undefined1 *)(iVar1 + 0x105) = 2;
              cVar3 = *(char *)(iVar1 + 0x84);
            }
          }
          bVar4 = iVar2 != 0x201403c4;
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
        } while (bVar4);
      }
      if (cVar3 != '\0') {
        uRam201404a4 = 1;
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2ccb7184,0x2ccb6388,0x2cdbfddc,0x2cbab2d4);
    if (cRam201405bc == '\0') {
      uRam201405b8 = FUN_0c131664();
      FUN_0c31af80(0x2ccb6988,1);
    }
    else {
      FUN_0c31af80(0x2ccb6988,1);
    }
    uRam2014053d = 1;
  }
  uRam201404a2 = 1;
  FUN_0c2215a4(0x20140430);
  return;
}


