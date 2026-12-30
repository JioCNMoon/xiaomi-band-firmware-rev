// FUN_0c3feb80 @ 0xc3feb80  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c3feb80(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *unaff_r7;
  
  iVar2 = iRam2010cc58;
  switch(param_1) {
  case 0:
    if (iRam2010cc58 == 0) {
      return 0;
    }
    goto LAB_0c3fec14;
  default:
    FUN_0c130d20(3,0x2cb87e94,0x2cb877e8,0x2cd1969c);
    break;
  case 3:
    if (iRam2010cc58 != 0) {
      cVar1 = *unaff_r7;
      iVar2 = FUN_0c4a3fc8(unaff_r7 + 8);
      if ((iVar2 == 0) && (cVar1 == '\x01')) {
        FUN_0c130d20(6,0x2cb87e54,0x2cb877e8,0x2cd19688);
        FUN_0c4a3900(unaff_r7 + 8);
      }
      *(char *)(iRam2010cc58 + 3) = cVar1;
      FUN_0c981584(9,0);
      return 1;
    }
    return 0;
  case 4:
  case 5:
  case 6:
  case 0x12:
  case 0x14:
  case 0x15:
    cVar1 = *unaff_r7;
    if (iRam2010cc58 == 0) {
      return 0;
    }
    switch(param_1) {
    case 4:
      FUN_0c9a8fa4(cVar1 == '\x01');
      *(char *)(iRam2010cc58 + 4) = cVar1;
      break;
    case 5:
      FUN_0c9b2494((uint)(cVar1 == '\x01') << 1);
      *(char *)(iRam2010cc58 + 5) = cVar1;
      break;
    case 6:
      bounceOut(0x2cb87b40,cVar1 == '\x01');
      *(char *)(iRam2010cc58 + 6) = cVar1;
      break;
    default:
      goto LAB_0c3febd0;
    case 0x12:
      iVar2 = FUN_0c31ae44(0x2cb87e10,cVar1 == '\x01');
      *(char *)(iRam2010cc58 + 0x17) = cVar1;
      goto joined_r0x0c3fec98;
    case 0x14:
      FUN_0c31ae44(0x2cb87e30,cVar1 == '\x01');
      *(char *)(iRam2010cc58 + 8) = cVar1;
      break;
    case 0x15:
      FUN_0c31ae44(0x2cb87e78,cVar1 == '\x01');
      *(char *)(iRam2010cc58 + 9) = cVar1;
      goto LAB_0c3febd0;
    }
    goto LAB_0c3fec14;
  case 7:
    break;
  case 9:
    if (iRam2010cc58 == 0) {
      return 0;
    }
    switch(*unaff_r7) {
    case '\0':
      FUN_0c9e040c(0);
      goto LAB_0c3fec14;
    case '\x01':
      FUN_0c9e040c(1);
      goto LAB_0c3fec14;
    case '\x02':
      iVar2 = FUN_0c9dcfbc(0x3c);
      break;
    case '\x03':
      iVar2 = FUN_0c9dcfbc(0xf0);
      break;
    default:
      goto LAB_0c3febd0;
    }
joined_r0x0c3fec98:
    if (iVar2 == 0) {
      return 0;
    }
LAB_0c3fec14:
    FUN_0c981584(9,0);
    return 1;
  case 0xb:
    iVar2 = set_style(*(undefined4 *)unaff_r7);
    return iVar2;
  case 0xd:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x14) = *unaff_r7;
      return 1;
    }
    return 0;
  case 0xe:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x15) = *unaff_r7;
      return 1;
    }
    break;
  case 0x10:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x16) = *unaff_r7;
      return 1;
    }
    break;
  case 0x13:
    if (iRam2010cc58 != 0) {
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined4 *)(iRam2010cc58 + 0x18) = *(undefined4 *)unaff_r7;
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
      FUN_0c981584(9,0,0,unaff_r7 + 8);
      return 1;
    }
  }
LAB_0c3febd0:
  return 0;
}


