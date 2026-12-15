// FUN_0c7e3674 @ 0xc7e3674  (thumb)

int FUN_0c7e3674(uint param_1)

{
  uint uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cca4074,0x2cca1904,0x2cde763c,param_1);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (0x14 < param_1) {
    if (0xd < param_1 - 0x15) goto LAB_0c7e36de;
    switch(param_1) {
    case 0x16:
      goto code_r0x0c7e3732;
    case 0x17:
    case 0x1c:
    case 0x1e:
    case 0x1f:
      goto LAB_0c7e36da;
    case 0x18:
      goto code_r0x0c7e3708;
    case 0x19:
      goto code_r0x0c7e371a;
    case 0x1a:
      uStack_18 = 0x2cc6e1dc;
      break;
    case 0x1b:
      goto LAB_0c7e3720;
    case 0x1d:
      uStack_18 = 0x2cbe1408;
      break;
    case 0x20:
      goto LAB_0c7e3714;
    case 0x21:
    case 0x22:
      goto code_r0x0c7e370e;
    default:
      uStack_24 = 0x17;
    }
    goto LAB_0c7e36de;
  }
  if (param_1 < 0xe) {
    switch(param_1) {
    case 1:
      uStack_18 = 0x2cca40a4;
      break;
    case 2:
code_r0x0c7e3732:
      uStack_18 = 0x2cc7fbd4;
      break;
    case 3:
      uStack_18 = 0x2cbc1bd8;
      break;
    case 4:
code_r0x0c7e371a:
      uStack_18 = 0x2cc6dab8;
      break;
    case 5:
      uStack_18 = 0x2cca40c0;
      break;
    case 6:
code_r0x0c7e370e:
      uStack_18 = 0x2cc84e44;
      break;
    case 7:
    case 10:
code_r0x0c7e3708:
      uStack_18 = 0x2cbf83b4;
      break;
    case 8:
      goto LAB_0c7e36da;
    case 9:
LAB_0c7e3714:
      uStack_18 = 0x2cc4cca0;
      break;
    case 0xb:
    case 0xc:
    case 0xd:
      uStack_18 = 0x2cc9df38;
      break;
    default:
LAB_0c7e3720:
      uStack_18 = 0x2cca4098;
    }
  }
  else {
    uVar1 = 1 << (param_1 & 0xff);
    if ((uVar1 & 0xa4000) != 0) goto LAB_0c7e3714;
    if ((uVar1 & 0x58000) == 0) {
      if (param_1 == 0x14) {
        uStack_18 = 0x2cca40b0;
      }
      goto LAB_0c7e36de;
    }
LAB_0c7e36da:
    uStack_18 = 0x2cbc4d90;
  }
LAB_0c7e36de:
  FUN_0c8fb0e8(&uStack_24);
  return (int)(char)uStack_24;
}


