// FUN_0cb3337c @ 0xcb3337c  (thumb)

undefined4 FUN_0cb3337c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_c20;
  int iStack_c1c;
  undefined1 **ppuStack_c18;
  int iStack_c14;
  undefined1 *puStack_c10;
  int iStack_c0c;
  undefined1 auStack_810 [2048];
  
  if ((param_3 != 0) && (*(int *)(param_1 + 0x58) != 0)) {
    FUN_0cb32f38(param_1,param_1 + 0x58);
    if (*(char *)(param_1 + 0x55) == '\0') {
      return 1;
    }
    if (*(char *)(param_1 + 0x54) != '\0') {
      return 0;
    }
  }
  cRam2014b984 = '\0';
  if (param_2 != 0) {
    do {
      if (cRam2014b984 != '\0') {
        FUN_0cb2a138(0x2cd19d14,0x2cbbff2c,0x2cd19d0c,0x2ce98ef8,0x3bd);
        return 1;
      }
      puStack_c20 = auStack_810;
      iStack_c1c = 0x800;
      iVar2 = FUN_0cb32bc8(param_1,&puStack_c20);
      if (iStack_c1c != 0) {
        if (*(char *)(param_1 + 0x56) == '\0') {
          puStack_c10 = auStack_810;
          iStack_c0c = iStack_c1c;
          iVar3 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0xc),&puStack_c10);
          if (*(char *)(param_1 + 0x55) == '\0') {
            return 1;
          }
          if (iVar3 == 0) {
            *(undefined1 *)(param_1 + 0x54) = 0xc;
            return 0;
          }
        }
        else {
          do {
            ppuStack_c18 = &puStack_c10;
            iStack_c14 = 0x400;
            iVar3 = FUN_0cb32b74(param_1,&ppuStack_c18);
            if (*(char *)(param_1 + 0x55) == '\0') {
              return 1;
            }
            if (iStack_c14 != 0) {
              iVar1 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0xc),&ppuStack_c18);
              if (*(char *)(param_1 + 0x55) == '\0') {
                return 1;
              }
              if (iVar1 == 0) {
                *(undefined1 *)(param_1 + 0x54) = 0xc;
                return 0;
              }
            }
            if (iVar3 == 0) {
              return 0;
            }
          } while ((iStack_c14 != 0) || (*(int *)(param_1 + 100) != 0));
        }
      }
      if (iVar2 == 0) {
        return 0;
      }
    } while (iStack_c1c != 0);
  }
  return 1;
}


