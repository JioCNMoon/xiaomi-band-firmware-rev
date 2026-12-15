// FUN_0c995e4c @ 0xc995e4c  (thumb)

undefined4
FUN_0c995e4c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam2011e214 == '\0') {
    *param_4 = 0;
    return 4;
  }
  if (*param_1 == 0) {
    iVar2 = FUN_0c996c88(0x2011e218);
    if (iVar2 != 0) {
      return 3;
    }
    *param_1 = 1;
  }
  else if (9 < *param_1) {
    return 9;
  }
  uVar1 = FUN_0c996d70(param_1,param_2,param_3,param_4,param_5);
  if ((*param_1 == 9) && (iVar2 = FUN_0c996d00(), iVar2 == 0)) {
    return 3;
  }
  return uVar1;
}


