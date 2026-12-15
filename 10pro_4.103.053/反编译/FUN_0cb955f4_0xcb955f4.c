// FUN_0cb955f4 @ 0xcb955f4  (thumb)

ushort * FUN_0cb955f4(ushort *param_1,uint param_2,uint param_3,ushort *param_4,byte param_5)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort *puVar4;
  
  puVar4 = param_4;
  if (param_1 == (ushort *)0x0) {
    param_1 = *(ushort **)(*piRam2014fa64 + 0x10);
    goto LAB_0cb9560c;
  }
  while( true ) {
    param_1 = *(ushort **)(param_1 + -2);
LAB_0cb9560c:
    if (param_1 == (ushort *)0x0) break;
    if ((param_2 < param_1[1]) && (param_1[1] <= param_3)) {
      uVar3 = *param_1;
      if ((uVar3 & 0x4000) == 0) {
        bVar2 = 2;
      }
      else {
        bVar2 = 0x10;
      }
      if (param_5 == bVar2) {
        iVar1 = FUN_0ca4ed90(param_4,param_1 + 3,param_5,uVar3,puVar4);
        if (iVar1 == 0) {
          return param_1;
        }
      }
      else if (bVar2 < param_5) {
        iVar1 = FUN_0ca4ed90(param_4,0x2ce9d6ec,0xc,uVar3,puVar4);
        if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(param_4 + 7,0x2ce9d6fa,2), iVar1 == 0)) {
          uVar3 = param_4[6];
        }
        else {
          uVar3 = 0;
        }
        if (param_1[3] == uVar3) {
          return param_1;
        }
      }
      else {
        iVar1 = FUN_0ca4ed90(param_1 + 3,0x2ce9d6ec,0xc,uVar3,puVar4);
        if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(param_1 + 10,0x2ce9d6fa), iVar1 == 0)) {
          if (*param_4 == param_1[9]) {
            return param_1;
          }
        }
        else if (*param_4 == 0) {
          return param_1;
        }
      }
    }
  }
  return (ushort *)0x0;
}


