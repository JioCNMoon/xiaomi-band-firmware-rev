// FUN_0c73f644 @ 0xc73f644  (thumb)

int FUN_0c73f644(uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2013bdbc + 0x10);
  if (iVar1 != 0) {
    if (param_2 == 3) {
      do {
        if (*(ushort *)(iVar1 + 4) == param_1) {
          if (*(char *)(iVar1 + 6) == '\x01') {
            if (param_1 < 0x80) {
              return iVar1;
            }
          }
          else if ((param_1 - 0x80 & 0xffff) < 0x80) {
            return iVar1;
          }
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
    else if (param_2 == 1) {
      do {
        if ((*(ushort *)(iVar1 + 4) == param_1) && (*(char *)(iVar1 + 6) == '\x05')) {
          return iVar1;
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
    else if (param_2 == 2) {
      if (param_1 < 0x1001) {
        do {
          if ((*(ushort *)(iVar1 + 4) == param_1) && (*(char *)(iVar1 + 6) == '\0')) {
            return iVar1;
          }
          iVar1 = *(int *)(iVar1 + -8);
        } while (iVar1 != 0);
      }
      else {
        do {
          if ((*(ushort *)(iVar1 + 4) == param_1) && (*(char *)(iVar1 + 6) != '\0')) {
            return iVar1;
          }
          iVar1 = *(int *)(iVar1 + -8);
        } while (iVar1 != 0);
      }
    }
    else {
      do {
        if ((*(ushort *)(iVar1 + 4) == param_1) && (*(char *)(iVar1 + 6) == '\x04')) {
          return iVar1;
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
  }
  return iVar1;
}


