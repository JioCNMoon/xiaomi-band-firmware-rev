// FUN_0c2ccd1c @ 0xc2ccd1c  (thumb)

int FUN_0c2ccd1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_290 [8];
  uint uStack_288;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c2cb72c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c124528(param_2);
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_0c1245bc();
      iVar1 = *piVar3 + -0x14;
      if (iVar1 != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    if (param_3 != 0) {
      while (iVar2 = FUN_0c124590(iVar1), iVar2 != 0) {
        if (((*(char *)(iVar2 + 1) != '.') || (*(char *)(iVar2 + 2) != '\0')) &&
           ((*(char *)(iVar2 + 1) != '.' ||
            ((*(char *)(iVar2 + 2) != '.' || (*(char *)(iVar2 + 3) != '\0')))))) {
          FUN_0c12a8bc(auStack_228,0x100,0x2cb5c644,param_2,iVar2 + 1);
          FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,param_3,iVar2 + 1);
          iVar2 = FUN_0c111fb4(auStack_228,auStack_290);
          if (iVar2 != 0) {
            return -1;
          }
          if ((uStack_288 & 0xf000) == 0x4000) {
            iVar2 = FUN_0c2ccd1c(param_1,auStack_228,auStack_128);
            if (iVar2 != 0) {
              return -1;
            }
          }
          else {
            iVar2 = FUN_0c2cb72c();
            if (iVar2 != 0) {
              return -1;
            }
          }
        }
      }
LAB_0c2cce48:
      FUN_0c124564(iVar1);
      return 0;
    }
LAB_0c2ccdd8:
    do {
      iVar2 = FUN_0c124590(iVar1);
      while( true ) {
        if (iVar2 == 0) goto LAB_0c2cce48;
        if (((*(char *)(iVar2 + 1) == '.') && (*(char *)(iVar2 + 2) == '\0')) ||
           ((*(char *)(iVar2 + 1) == '.' &&
            ((*(char *)(iVar2 + 2) == '.' && (*(char *)(iVar2 + 3) == '\0')))))) goto LAB_0c2ccdd8;
        FUN_0c12a8bc(auStack_228,0x100,0x2cb5c644,param_2,iVar2 + 1);
        iVar2 = FUN_0c111fb4(auStack_228,auStack_290);
        if (iVar2 != 0) {
          return -1;
        }
        if ((uStack_288 & 0xf000) == 0x4000) break;
        iVar2 = FUN_0c2cb72c();
        if (iVar2 != 0) {
          return -1;
        }
        iVar2 = FUN_0c124590(iVar1);
      }
      iVar2 = FUN_0c2ccd1c(param_1,auStack_228,0);
    } while (iVar2 == 0);
  }
  return -1;
}


