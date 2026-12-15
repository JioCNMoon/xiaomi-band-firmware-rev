// FUN_0c98caf0 @ 0xc98caf0  (thumb)

void FUN_0c98caf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined4 uStack_c0;
  
  func_0x0c596e18(&uStack_d8,0,0xc0);
  uStack_d7 = 1;
  uStack_d8 = (undefined1)param_2;
  switch(param_2) {
  case 0x20:
    uStack_c8 = 0x26;
    goto LAB_0c98cb7c;
  case 0x21:
    uStack_c8 = 0x27;
LAB_0c98cb7c:
    uStack_d7 = 0;
    break;
  case 0x22:
  case 0x26:
    uStack_c8 = 0x29;
    break;
  case 0x23:
  case 0x27:
    uStack_c8 = 0x2b;
    break;
  case 0x24:
  case 0x28:
    uStack_c8 = 0x2d;
    break;
  default:
    goto LAB_0c98cb4e;
  case 0x29:
    uStack_c8 = 0x38;
  }
  uStack_c0 = 0xffffffff;
  uStack_d0 = param_3;
  uStack_cc = param_4;
  FUN_0ca4ef40(3,0,0x2ccf1530,param_2,0xffffffff);
  FUN_0c9891e0(param_1,&uStack_d8);
LAB_0c98cb4e:
  return;
}


