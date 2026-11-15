//  @ 0xc32e310  (thumb)

ushort * FUN_0c32e310(ushort *param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                     byte param_5)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  
  do {
    while( true ) {
      param_1 = (ushort *)FUN_0c32722c(param_1,param_2,param_3);
      if (param_1 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      if ((*param_1 & 0x4000) == 0) {
        bVar3 = 2;
      }
      else {
        bVar3 = 0x10;
      }
      if (param_5 != bVar3) break;
      iVar2 = func_0x0c06674e(param_4,param_1 + 3,param_5);
      if (iVar2 == 0) {
        return param_1;
      }
    }
    if (bVar3 < param_5) {
      iVar2 = func_0x0c06674e(param_4,0x2c6f7ffc,0xc);
      if (iVar2 == 0) {
        iVar2 = func_0x0c06674e(param_4 + 7,0x2c6f800a,2);
        uVar4 = 0;
        if (iVar2 == 0) {
          uVar4 = param_4[6];
        }
      }
      else {
        uVar4 = 0;
      }
      uVar1 = param_1[3];
    }
    else {
      iVar2 = func_0x0c06674e(param_1 + 3,0x2c6f7ffc,0xc);
      if (iVar2 == 0) {
        iVar2 = func_0x0c06674e(param_1 + 10,0x2c6f800a,2);
        uVar4 = 0;
        if (iVar2 == 0) {
          uVar4 = param_1[9];
        }
      }
      else {
        uVar4 = 0;
      }
      uVar1 = *param_4;
    }
  } while (uVar1 != uVar4);
  return param_1;
}


