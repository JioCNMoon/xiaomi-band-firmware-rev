// scrollbar_invalidate @ 0xc3feb74  (FUN_0c3a2658)

/* WARNING: Type propagation algorithm not settling */

int scrollbar_invalidate(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  char cStack_28;
  undefined1 auStack_20 [12];
  
  iVar1 = iRam2010cc58;
  cStack_28 = (char)param_2;
  switch(param_1) {
  case 0:
    if (iRam2010cc58 == 0) {
      return 0;
    }
    goto code_r0x0c3fec14;
  default:
    func_0x0c130d20(3,0x2cb87e94,0x2cb877e8,0x2cd1969c,param_1);
    break;
  case 3:
    if (iRam2010cc58 != 0) {
      iVar1 = func_0x0c4a3fc8(auStack_20);
      if ((iVar1 == 0) && (cStack_28 == '\x01')) {
        func_0x0c130d20(6,0x2cb87e54,0x2cb877e8,0x2cd19688);
        func_0x0c4a3900(auStack_20);
      }
      *(char *)(iRam2010cc58 + 3) = cStack_28;
      func_0x0c981584(9,0);
      return 1;
    }
    return 0;
  case 4:
  case 5:
  case 6:
  case 0x12:
  case 0x14:
  case 0x15:
    param_2 = param_2 & 0xff;
    if (iRam2010cc58 == 0) {
      return 0;
    }
    switch(param_1) {
    case 4:
      func_0x0c9a8fa4(param_2 == 1);
      *(char *)(iRam2010cc58 + 4) = cStack_28;
      break;
    case 5:
      func_0x0c9b2494((uint)(param_2 == 1) << 1);
      *(char *)(iRam2010cc58 + 5) = cStack_28;
      break;
    case 6:
      func_0x0c9b3030(0x2cb87b40,param_2 == 1);
      *(char *)(iRam2010cc58 + 6) = cStack_28;
      break;
    default:
      goto LAB_0c3febd0;
    case 0x12:
      iVar1 = func_0x0c31ae44(0x2cb87e10,param_2 == 1);
      *(char *)(iRam2010cc58 + 0x17) = cStack_28;
      goto joined_r0x0c3fec98;
    case 0x14:
      func_0x0c31ae44(0x2cb87e30,param_2 == 1);
      *(char *)(iRam2010cc58 + 8) = cStack_28;
      break;
    case 0x15:
      func_0x0c31ae44(0x2cb87e78,param_2 == 1);
      *(char *)(iRam2010cc58 + 9) = cStack_28;
      goto LAB_0c3febd0;
    }
    goto code_r0x0c3fec14;
  case 7:
    break;
  case 9:
    if (iRam2010cc58 == 0) {
      return 0;
    }
    switch(param_2 & 0xff) {
    case 0:
      func_0x0c9e040c(0);
      goto code_r0x0c3fec14;
    case 1:
      func_0x0c9e040c(1);
      goto code_r0x0c3fec14;
    case 2:
      iVar1 = func_0x0c9dcfbc(0x3c);
      break;
    case 3:
      iVar1 = func_0x0c9dcfbc(0xf0);
      break;
    default:
      goto LAB_0c3febd0;
    }
joined_r0x0c3fec98:
    if (iVar1 == 0) {
      return 0;
    }
code_r0x0c3fec14:
    func_0x0c981584(9,0);
    return 1;
  case 0xb:
    iVar1 = set_style(param_2);
    return iVar1;
  case 0xd:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x14) = cStack_28;
      return 1;
    }
    return 0;
  case 0xe:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x15) = cStack_28;
      return 1;
    }
    break;
  case 0x10:
    if (iRam2010cc58 != 0) {
      *(char *)(iRam2010cc58 + 0x16) = cStack_28;
      return 1;
    }
    break;
  case 0x13:
    if (iRam2010cc58 != 0) {
      *(uint *)(iRam2010cc58 + 0x18) = param_2;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      func_0x0c981584(9,0,0,auStack_20);
      return 1;
    }
  }
LAB_0c3febd0:
  return 0;
}


