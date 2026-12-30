// FUN_0c491ef4 @ 0xc491ef4  (thumb)

char * FUN_0c491ef4(int param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (byte *)0x0) {
    return (char *)0x0;
  }
  do {
    bVar1 = *param_2;
    if (bVar1 < 9) {
      switch(bVar1) {
      case 0:
      case 6:
        goto LAB_0c491f32;
      default:
        goto LAB_0c491f4e;
      case 5:
        if (*(int *)(param_1 + 0x110) == 0) {
          *(undefined4 *)(param_1 + 0x118) = 1;
          return (char *)0x0;
        }
        iVar4 = *(int *)(param_2 + 0xc);
        pcVar2 = *(char **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0x10);
        if (-1 < iVar4) {
          while( true ) {
            if (pcVar2 == (char *)0x0) {
              return (char *)0x0;
            }
            if (*pcVar2 != '/') {
              return (char *)0x0;
            }
            if (iVar4 == 0) break;
            pcVar2 = *(char **)(pcVar2 + 0x10);
            iVar4 = iVar4 + -1;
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
        goto LAB_0c491f5a;
      }
    }
    if (bVar1 < 0x2d) {
      if ((0x17 < bVar1) && ((int)((0x108001U >> (uint)(byte)(bVar1 - 0x18)) << 0x1f) < 0)) {
        return (char *)0x0;
      }
    }
    else {
      uVar3 = (uint)(byte)(bVar1 - 0x32);
      if (uVar3 < 0x1c) {
        if ((1 << uVar3 & 0xce30001U) != 0) {
          return (char *)0x0;
        }
        if (uVar3 == 1) goto LAB_0c491f5a;
      }
    }
LAB_0c491f4e:
    pcVar2 = (char *)FUN_0c491ef4(param_1,*(undefined4 *)(param_2 + 0xc));
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
LAB_0c491f5a:
    param_2 = *(byte **)(param_2 + 0x10);
  } while (param_2 != (byte *)0x0);
LAB_0c491f32:
  return (char *)0x0;
}


