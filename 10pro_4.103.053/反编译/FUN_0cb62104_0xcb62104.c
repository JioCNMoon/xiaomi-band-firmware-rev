// FUN_0cb62104 @ 0xcb62104  (thumb)

int FUN_0cb62104(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    if (param_2 == 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar3) break;
        if (*(byte *)(iVar3 + 0x16) == param_3) {
          if (param_4 == 0) {
            if (param_3 != 0xd) {
              return iVar3;
            }
          }
          else {
            if (param_3 != 0xd) {
              return iVar3;
            }
            if (*(ushort *)(iVar3 + 0x14) == param_4) {
              return iVar3;
            }
          }
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    else if (param_4 == 0) {
      do {
        while( true ) {
          if (*(int *)(param_1 + 0x60) == iVar3) goto LAB_0cb62184;
          if (*(byte *)(iVar3 + 0x16) == param_3) break;
          iVar3 = *(int *)(iVar3 + -8);
          if (iVar3 == 0) goto LAB_0cb62184;
        }
        if (((*(int *)(iVar3 + 8) == param_2) ||
            (iVar1 = FUN_0cb61fac(param_1,iVar3), param_2 == iVar1)) && (param_3 != 0xd)) {
          return iVar3;
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    else {
      uVar4 = param_4;
      if (param_3 == 0xd) {
        do {
          if (iVar3 == *(int *)(param_1 + 0x60)) break;
          if (((*(char *)(iVar3 + 0x16) == '\r') &&
              ((param_2 == *(int *)(iVar3 + 8) ||
               (iVar1 = FUN_0cb61fac(param_1,iVar3,0xd,*(int *)(iVar3 + 8),uVar4), param_2 == iVar1)
               ))) && (*(ushort *)(iVar3 + 0x14) == param_4)) {
            return iVar3;
          }
          iVar3 = *(int *)(iVar3 + -8);
        } while (iVar3 != 0);
      }
      else {
        do {
          if (iVar3 == *(int *)(param_1 + 0x60)) break;
          if ((*(byte *)(iVar3 + 0x16) == param_3) &&
             ((param_2 == *(int *)(iVar3 + 8) ||
              (iVar1 = FUN_0cb61fac(param_1,iVar3), param_2 == iVar1)))) {
            return iVar3;
          }
          iVar3 = *(int *)(iVar3 + -8);
        } while (iVar3 != 0);
      }
    }
  }
LAB_0cb62184:
  puVar2 = (ushort *)0x2ce9c598;
  do {
    if ((byte)puVar2[1] == param_3) {
      iVar3 = *(int *)(param_1 + 0x48);
      if (iVar3 != 0) {
        do {
          if (*(int *)(param_1 + 0x60) == iVar3) break;
          if ((uint)*(ushort *)(iVar3 + 0x14) == ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8))) {
            return iVar3;
          }
          iVar3 = *(int *)(iVar3 + -8);
        } while (iVar3 != 0);
      }
    }
    puVar2 = (ushort *)((int)puVar2 + 3);
    if (puVar2 == (ushort *)0x2ce9c5b9) {
      return 0;
    }
  } while( true );
}


