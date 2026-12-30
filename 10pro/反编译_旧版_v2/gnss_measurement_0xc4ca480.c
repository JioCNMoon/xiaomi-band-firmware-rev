// gnss_measurement @ 0xc4ca480  (FUN_0c3a2658)

void gnss_measurement(undefined4 param_1)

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
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0xc);
    FUN_0c4056cc(0x1a);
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
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0x27);
    FUN_0c4056cc(0x15);
    return;
  default:
    uVar1 = 0x21;
    goto code_r0x0c4ca4d0;
  case 6:
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,0x13);
    FUN_0c4056cc(0x16);
    break;
  case 0x1b:
    uVar1 = 0x17;
code_r0x0c4ca4d0:
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,uVar1);
    FUN_0c4056cc(0xd);
    break;
  case 0x22:
    break;
  case 0x23:
    uVar1 = 0x26;
    goto code_r0x0c4ca538;
  case 0x26:
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,5);
    FUN_0c4056cc(0x23);
    break;
  case 0x2b:
  case 0x3f:
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,2);
    FUN_0c4056cc(0x14);
    break;
  case 0x35:
    uVar1 = 0x28;
code_r0x0c4ca538:
    func_0x0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,uVar1);
    FUN_0c4056cc(0xe);
    return;
  }
  return;
}


