// FUN_0c25bc04 @ 0xc25bc04  (thumb)

int FUN_0c25bc04(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [4];
  
  if (param_3 == 0) {
    return 0x2b;
  }
  do {
    uVar2 = param_3;
    if (3 < param_3) {
      uVar2 = 4;
    }
    iVar1 = khDF(param_1,auStack_1c);
    if (iVar1 == 4) {
      iVar1 = FUN_0c25bb54(param_1,auStack_1c);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_2 = auStack_1c[0];
    if (((param_3 != 1) && (param_2[1] = auStack_1c[1], param_3 != 2)) &&
       (param_2[2] = auStack_1c[2], param_3 != 3)) {
      param_2[3] = auStack_1c[3];
    }
    param_3 = param_3 - uVar2;
    param_2 = param_2 + uVar2;
  } while (param_3 != 0);
  return 0;
}


