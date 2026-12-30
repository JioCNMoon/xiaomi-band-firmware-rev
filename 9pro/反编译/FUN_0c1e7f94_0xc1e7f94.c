// FUN_0c1e7f94 @ 0xc1e7f94  (thumb)

uint FUN_0c1e7f94(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 < 0x19) {
    uVar2 = 1;
    uVar3 = 1 << (param_2 & 0xff);
    if ((uVar3 & 0x120b1f0) == 0) {
      if ((uVar3 & 0x80400f) == 0) {
        uVar3 = 1;
        if (param_2 == 9) {
          uVar2 = 2;
          goto LAB_0c1e7fc0;
        }
        goto LAB_0c1e7fee;
      }
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    goto LAB_0c1e7fc0;
  }
  if (0x17 < (param_2 - 100 & 0xffff)) {
LAB_0c1e7fec:
LAB_0c1e7fee:
    uVar3 = 1;
    uVar2 = uVar3;
    goto LAB_0c1e7fc0;
  }
  switch(param_2) {
  case 100:
    uVar2 = 8;
    break;
  case 0x65:
    uVar2 = 4;
    break;
  case 0x66:
    uVar2 = 2;
    break;
  case 0x67:
    uVar1 = 1;
    uVar3 = uVar1;
    uVar2 = uVar1;
    goto LAB_0c1e8002;
  default:
    goto LAB_0c1e7fec;
  case 0x6c:
  case 0x6d:
  case 0x70:
  case 0x71:
  case 0x72:
    uVar3 = 2;
    goto code_r0x0c1e7ff4;
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
    uVar3 = 4;
    goto code_r0x0c1e7ff4;
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
    uVar3 = 3;
code_r0x0c1e7ff4:
    uVar2 = 1;
LAB_0c1e7fc0:
    uVar1 = 4;
    goto LAB_0c1e8002;
  }
  uVar3 = 1;
  uVar1 = 8;
LAB_0c1e8002:
  return (uVar3 * (param_1 + 0xfU & 0xfffffff0)) / uVar2 + (uVar1 - 1) & -uVar1;
}


