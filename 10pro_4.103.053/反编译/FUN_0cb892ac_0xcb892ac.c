// FUN_0cb892ac @ 0xcb892ac  (thumb)

int FUN_0cb892ac(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = iRam2014f7cc;
  if (*(char *)(param_1 + 6) == '\x04') {
    if (iRam2014f7cc != 0) {
      do {
        if (*(char *)(iVar3 + 6) == '\x04') {
          return iVar3;
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
  }
  else if (iRam2014f7cc != 0) {
    iVar4 = 0;
    do {
      iVar5 = iVar4;
      if (*(char *)(iVar3 + 6) != '\x04') {
        uVar1 = FUN_0cb6b730(param_1,*(undefined1 *)(param_1 + 6));
        if (uVar1 < 2) {
          if (*(char *)(iVar3 + 0x26) == -1) {
            if ((*(uint *)(iVar3 + 8) & 0x103) != 0x100) goto LAB_0cb89346;
            goto LAB_0cb89350;
          }
          iVar2 = FUN_0cb7333c(param_1,iVar3 + 0x20);
        }
        else if ((*(uint *)(iVar3 + 8) & 0x103) == 0x100) {
LAB_0cb89350:
          iVar2 = FUN_0cb7333c(param_1,iVar3);
        }
        else if (*(char *)(iVar3 + 0x26) == -1) {
LAB_0cb89346:
          iVar2 = FUN_0cb73394(param_1,iVar3);
        }
        else {
          iVar2 = FUN_0cb73394(param_1,iVar3 + 0x20);
        }
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return iVar3;
          }
          iVar5 = iVar3;
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      iVar3 = *(int *)(iVar3 + -8);
      iVar4 = iVar5;
      if (iVar3 == 0) {
        return iVar5;
      }
    } while( true );
  }
  return iVar3;
}


