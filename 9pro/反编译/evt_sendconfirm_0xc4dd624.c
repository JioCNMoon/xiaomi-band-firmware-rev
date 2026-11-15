// evt_sendconfirm @ 0xc4dd624  (thumb)

int evt_sendconfirm(int param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  iStack_c = 0;
  iRam200ee94c = 0;
  uRam200ee950 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    uStack_20 = 0;
    uStack_18 = uRam200af090;
    uStack_14 = uRam200af094;
    uStack_10 = uRam200af098;
    iStack_28 = param_1;
    uStack_24 = param_2;
    iStack_c = miwear_trans_func(0x200af090);
    if (iStack_c != 0) {
      uVar1 = FUN_0c4dd584(&iStack_28);
      uVar1 = FUN_0c4dd50e(uVar1);
      iVar2 = func_0x0c4dd884(iStack_c,uVar1);
      if ((iVar2 != 0) &&
         ((param_4 == 0 ||
          ((FUN_0c4dd50e(&iStack_28), uStack_20 < uStack_24 &&
           (*(char *)(uStack_20 + iStack_28) == '\0')))))) {
        if (param_3 == (int *)0x0) {
          return iStack_c;
        }
        *param_3 = iStack_28 + uStack_20;
        return iStack_c;
      }
    }
  }
  if (iStack_c != 0) {
    FUN_0c4dc774(iStack_c);
  }
  if (param_1 != 0) {
    uStack_2c = 0;
    if (uStack_20 < uStack_24) {
      uStack_2c = uStack_20;
    }
    else if (uStack_24 != 0) {
      uStack_2c = uStack_24 - 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 + uStack_2c;
    }
    uRam200ee950 = uStack_2c;
    iRam200ee94c = param_1;
  }
  return 0;
}


