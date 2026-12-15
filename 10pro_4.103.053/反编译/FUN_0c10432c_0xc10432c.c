// FUN_0c10432c @ 0xc10432c  (thumb)

undefined4 FUN_0c10432c(uint param_1)

{
  if (param_1 < 0x10) {
    if (param_1 == 0) {
      return 0;
    }
    switch(param_1) {
    case 2:
      goto code_r0x0c104368;
    case 3:
code_r0x0c104384:
      return 0x300;
    case 4:
code_r0x0c10438a:
      return 0x400;
    case 5:
    case 0xe:
code_r0x0c104390:
      return 0x500;
    case 6:
code_r0x0c104396:
      return 0x600;
    case 7:
code_r0x0c10439c:
      return 0x700;
    case 8:
code_r0x0c1043a2:
      return 0x800;
    case 9:
    case 0xd:
code_r0x0c1043a8:
      return 0x900;
    case 10:
      return 0xa00;
    case 0xb:
      return 0xc00;
    default:
LAB_0c10437e:
      return 0x100;
    }
  }
  if (8 < (param_1 + 0xdfff & 0xffff)) {
    return 0;
  }
  switch(param_1) {
  case 0x2002:
code_r0x0c104368:
    return 0x200;
  case 0x2003:
    goto code_r0x0c104384;
  case 0x2004:
    goto code_r0x0c10438a;
  case 0x2005:
    goto code_r0x0c104390;
  case 0x2006:
    goto code_r0x0c104396;
  case 0x2007:
    goto code_r0x0c10439c;
  case 0x2008:
    goto code_r0x0c1043a2;
  case 0x2009:
    goto code_r0x0c1043a8;
  default:
    goto LAB_0c10437e;
  }
}


