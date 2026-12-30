// FUN_0c662950 @ 0xc662950  (thumb)

void FUN_0c662950(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_3c [9];
  
  switch(param_1) {
  case 0x4000:
    uVar1 = 1;
    break;
  default:
    goto LAB_0c6629ae;
  case 0x4002:
    uVar1 = 2;
    break;
  case 0x4003:
    uVar1 = 4;
    break;
  case 0x4004:
    uVar1 = 5;
    break;
  case 0x4005:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar1 = 7;
    }
    else {
      if ((*(char *)(param_2 + 1) == '\0') || (*(char *)(param_2 + 1) == '\x03')) {
        FUN_0c66cebc(1);
        uRam20127c0c = uRam20127c0c & 0xfffff7ff;
      }
      uVar1 = 8;
    }
  }
  auStack_3c[0] = uRam2cd50098;
  auStack_3c[1] = uRam2cd5009c;
  auStack_3c[2] = uRam2cd500a0;
  auStack_3c[3] = uRam2cd500a4;
  auStack_3c[4] = uRam2cd500a8;
  auStack_3c[5] = uRam2cd500ac;
  auStack_3c[6] = uRam2cd500b0;
  auStack_3c[7] = uRam2cd500b4;
  auStack_3c[8] = uRam2cd500b8;
  if (bRam20127c58 < 9) {
    (*(code *)auStack_3c[bRam20127c58])(uVar1,param_2);
  }
  FUN_0c66b2e0(uVar1,param_2);
LAB_0c6629ae:
  return;
}


