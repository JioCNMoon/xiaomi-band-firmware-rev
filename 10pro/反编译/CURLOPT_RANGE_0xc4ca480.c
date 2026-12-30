// CURLOPT_RANGE @ 0xc4ca480  (thumb)

void CURLOPT_RANGE(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
  case 1:
  case 5:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0xc);
    LOG10E(0x1a);
    break;
  case 2:
  case 3:
  case 7:
  case 8:
  case 0x18:
  case 0x1f:
  case 0x20:
  case 0x36:
  case 0x3e:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0x27);
    LOG10E(0x15);
    return;
  default:
    uVar1 = 0x21;
    goto code_r0x0c4ca4d0;
  case 6:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0x13);
    LOG10E(0x16);
    break;
  case 0x1b:
    uVar1 = 0x17;
code_r0x0c4ca4d0:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,uVar1);
    LOG10E(0xd);
    break;
  case 0x22:
    break;
  case 0x23:
    uVar1 = 0x26;
    goto code_r0x0c4ca538;
  case 0x26:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,5);
    LOG10E(0x23);
    break;
  case 0x2b:
  case 0x3f:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,2);
    LOG10E(0x14);
    break;
  case 0x35:
    uVar1 = 0x28;
code_r0x0c4ca538:
    FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,uVar1);
    LOG10E(0xe);
    return;
  }
  return;
}


