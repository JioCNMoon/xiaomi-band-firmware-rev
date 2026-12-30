// FUN_0c43442c @ 0xc43442c  (thumb)

int FUN_0c43442c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  iVar1 = FUN_0c2ffc56(param_1,auStack_88);
  if (-1 < iVar1) {
    if ((uStack_80 & 0xf000) == 0x4000) {
      iVar2 = FUN_0c064138(param_1);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        iVar3 = func_0x0c434888(param_1);
        if ((iVar3 != 0) && (iVar1 = iVar3 + -1, *(char *)(param_1 + iVar1) == '/')) {
          *(undefined1 *)(param_1 + iVar1) = 0;
          iVar3 = iVar1;
        }
        do {
          do {
            iVar1 = FUN_0c064198(iVar2);
            if (iVar1 == 0) {
              iVar1 = tms_cityConfig_update_data(iVar2);
              if (iVar1 < 0) {
                return iVar1;
              }
              *(undefined1 *)(param_1 + iVar3) = 0;
              iVar1 = FUN_0c2ff774(param_1);
              return iVar1;
            }
            iVar1 = iVar1 + 1;
            iVar4 = func_0x0c434c78(iVar1,0x2c62b00f);
          } while ((iVar4 == 0) || (iVar4 = func_0x0c434c78(iVar1,0x2c6f6a08), iVar4 == 0));
          FUN_0c068350(param_1 + iVar3,0x100 - iVar3,0x2c658097,iVar1);
          iVar1 = FUN_0c43442c(param_1);
        } while (-1 < iVar1);
        tms_cityConfig_update_data(iVar2);
      }
    }
    else {
      iVar1 = FUN_0c2ffe00();
    }
  }
  return iVar1;
}


