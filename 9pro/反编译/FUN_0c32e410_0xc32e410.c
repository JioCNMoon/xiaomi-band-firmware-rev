// FUN_0c32e410 @ 0xc32e410  (thumb)

ushort * FUN_0c32e410(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,ushort param_6)

{
  int iVar1;
  
  do {
    do {
      do {
        param_1 = (ushort *)FUN_0c32e310(param_1,param_2,param_3,param_4,2);
        if (param_1 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
      } while (-1 < (short)*param_1);
      if ((*param_1 & 0x4000) == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = 0x10;
      }
    } while (*(byte *)((int)param_1 + iVar1 + 6) != param_6);
    if ((*param_1 & 0x4000) == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = 0x11;
    }
    iVar1 = FUN_0c06674e((int)param_1 + iVar1 + 6,param_5,param_6);
  } while (iVar1 != 0);
  return param_1;
}


