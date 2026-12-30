// FUN_0c48cc10 @ 0xc48cc10  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c48cc10(uint param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 < 6) {
    if (pcRam20111bf4 == (char *)0x0) goto LAB_0c48cc44;
    bVar1 = param_2 == '\x01';
    switch(param_1) {
    case 1:
      pcRam20111bf4[3] = param_2;
      iVar2 = FUN_0c31ae44(0x2cb88088,bVar1);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    case 2:
      pcRam20111bf4[2] = param_2;
      iVar2 = FUN_0c31ae44(0x2cba8d68,bVar1);
      break;
    case 3:
      pcRam20111bf4[1] = param_2;
      iVar2 = FUN_0c31ae44(0x2cb88064,bVar1);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    case 4:
      pcRam20111bf4[4] = param_2;
      iVar2 = FUN_0c31ae44(0x2cba8da4,bVar1);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    case 5:
      pcRam20111bf4[6] = param_2;
      iVar2 = FUN_0c31ae44(0x2cba8dc8,bVar1);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    default:
      *pcRam20111bf4 = param_2;
      iVar2 = FUN_0c31ae44(0x2cba8d8c,bVar1);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
  }
  else {
    if ((param_1 != 7) || (pcRam20111bf4 == (char *)0x0)) goto LAB_0c48cc44;
    pcRam20111bf4[5] = param_2;
    iVar2 = FUN_0c9d9dc8(param_2 == '\x01');
  }
  if (iVar2 != 0) {
    return 1;
  }
LAB_0c48cc44:
  FUN_0c130d20(3,0x2cba8e00,0x2cba8d34,0x2cd242f8,param_1);
  return 0;
}


