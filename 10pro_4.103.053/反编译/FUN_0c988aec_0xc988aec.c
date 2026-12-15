// FUN_0c988aec @ 0xc988aec  (thumb)

void FUN_0c988aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  short sStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  
  func_0x0c596e18(acStack_d8,0,0xc0);
  acStack_d8[1] = 1;
  acStack_d8[0] = (char)param_2;
  switch(param_2) {
  case 5:
    sStack_c8 = 0xb;
    break;
  case 6:
    sStack_c8 = 0xd;
    break;
  case 7:
    sStack_c8 = 0xf;
    break;
  case 8:
    sStack_c8 = 0x11;
    break;
  case 9:
    sStack_c8 = 0x13;
    break;
  case 10:
  case 0xb:
  case 0xc:
    sStack_c8 = 0x17;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    sStack_c8 = 0x1a;
    break;
  case 0x12:
  case 0x13:
    sStack_c8 = 0x1d;
    break;
  case 0x14:
    sStack_c8 = 0x1f;
    break;
  case 0x15:
  case 0x1c:
    sStack_c8 = 0x21;
    break;
  case 0x16:
    sStack_c8 = 0x23;
    break;
  case 0x17:
    sStack_c8 = 0x25;
    break;
  case 0x18:
    sStack_c8 = 0x30;
    break;
  case 0x19:
    sStack_c8 = 0x32;
    break;
  case 0x1a:
    sStack_c8 = 0x34;
    break;
  case 0x1b:
    sStack_c8 = 0x36;
    break;
  case 0x1d:
    sStack_c8 = 0x3a;
    break;
  default:
    goto LAB_0c988b88;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    sStack_c8 = 0x41;
  }
  uStack_c0._0_4_ = 0xffffffff;
  uStack_d0 = param_3;
  uStack_cc = param_4;
  FUN_0ca4ef40(3,0,0x2ccf0a68,param_2,0xffffffff);
  if (acStack_d8[0] == '\x02') {
    if (sStack_c8 == 7) {
      uStack_b8 = FUN_0c988aa0(param_1);
    }
  }
  else {
    uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
    uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0);
    if ((acStack_d8[0] == '%') &&
       (uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8),
       uStack_c0 = CONCAT44(uStack_c0._4_4_,(undefined4)uStack_c0), sStack_c8 == 0x2e)) {
      uStack_c0 = FUN_0c988aa0(param_1);
    }
  }
  uVar1 = FUN_0c988644(acStack_d8);
  FUN_0c988a48(param_1,uVar1);
LAB_0c988b88:
  return;
}


