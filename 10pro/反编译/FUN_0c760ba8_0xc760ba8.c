// FUN_0c760ba8 @ 0xc760ba8  (thumb)

ushort * FUN_0c760ba8(ushort *param_1,uint param_2,uint param_3,ushort *param_4,byte param_5)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  ushort *puVar4;
  
  puVar4 = param_4;
  if (param_1 != (ushort *)0x0) goto LAB_0c760bd0;
  param_1 = *(ushort **)(*piRam2013c3bc + 0x10);
  do {
    if (param_1 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if ((param_2 < param_1[1]) && (param_1[1] <= param_3)) {
      uVar1 = *param_1;
      if ((uVar1 & 0x4000) == 0) {
        bVar3 = 2;
      }
      else {
        bVar3 = 0x10;
      }
      if (param_5 == bVar3) {
        iVar2 = FUN_0c130b48(param_4,param_1 + 3,param_5,uVar1,puVar4);
        if (iVar2 == 0) {
          return param_1;
        }
      }
      else if (bVar3 < param_5) {
        iVar2 = FUN_0c130b48(param_4,0x2cda0468,0xc,uVar1,puVar4);
        if (iVar2 == 0) {
          if (((char)param_4[7] == '\0') && (*(char *)((int)param_4 + 0xf) == '\0')) {
            if (param_1[3] == param_4[6]) {
              return param_1;
            }
            goto LAB_0c760bd0;
          }
          uVar1 = param_1[3];
        }
        else {
          uVar1 = param_1[3];
        }
        if (uVar1 == 0) {
          return param_1;
        }
      }
      else {
        iVar2 = FUN_0c130b48(param_1 + 3,0x2cda0468,0xc,uVar1,puVar4);
        if (((iVar2 == 0) && ((char)param_1[10] == '\0')) &&
           (*(char *)((int)param_1 + 0x15) == '\0')) {
          if (*param_4 == param_1[9]) {
            return param_1;
          }
        }
        else if (*param_4 == 0) {
          return param_1;
        }
      }
    }
LAB_0c760bd0:
    param_1 = *(ushort **)(param_1 + -2);
  } while( true );
}


