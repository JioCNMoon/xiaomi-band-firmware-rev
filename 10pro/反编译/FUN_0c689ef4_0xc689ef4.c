// FUN_0c689ef4 @ 0xc689ef4  (thumb)

char * FUN_0c689ef4(int param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_2 == (byte *)0x0) {
    return (char *)0x0;
  }
  do {
    bVar1 = *param_2;
    if (bVar1 < 0x34) {
      switch(bVar1) {
      case 0:
      case 6:
      case 0x18:
      case 0x27:
      case 0x32:
        goto LAB_0c689f64;
      default:
        goto LAB_0c689f52;
      case 5:
        if (*(int *)(param_1 + 0x110) == 0) {
          *(undefined4 *)(param_1 + 0x118) = 1;
          return (char *)0x0;
        }
        iVar3 = *(int *)(param_2 + 0xc);
        pcVar2 = *(char **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0x10);
        if (-1 < iVar3) {
          while( true ) {
            if (pcVar2 == (char *)0x0) {
              return (char *)0x0;
            }
            if (*pcVar2 != '/') {
              return (char *)0x0;
            }
            if (iVar3 == 0) break;
            pcVar2 = *(char **)(pcVar2 + 0x10);
            iVar3 = iVar3 + -1;
          }
          pcVar2 = *(char **)(pcVar2 + 0xc);
        }
        if (pcVar2 == (char *)0x0) {
          return (char *)0x0;
        }
        if (*pcVar2 != '/') {
          return (char *)0x0;
        }
        return pcVar2;
      case 7:
      case 8:
      case 0x33:
        goto code_r0x0c689f5c;
      }
    }
    if (((byte)(bVar1 + 0xbe) < 0x1b) &&
       ((int)((0x4000ce3U >> (uint)(byte)(bVar1 + 0xbe)) << 0x1f) < 0)) {
      return (char *)0x0;
    }
LAB_0c689f52:
    pcVar2 = (char *)FUN_0c689ef4(param_1,*(undefined4 *)(param_2 + 0xc));
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
code_r0x0c689f5c:
    param_2 = *(byte **)(param_2 + 0x10);
  } while (param_2 != (byte *)0x0);
LAB_0c689f64:
  return (char *)0x0;
}


