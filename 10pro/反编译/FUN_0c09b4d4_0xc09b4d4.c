// FUN_0c09b4d4 @ 0xc09b4d4  (thumb)

uint FUN_0c09b4d4(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c0c7c80(0x2c);
  if (iVar1 != 0) {
    param_1 = param_1 + 0xf & 0xfffffff0;
  }
  if (param_2 < 0x7c) {
    if (99 < param_2) {
      switch(param_2) {
      case 0x65:
        return (param_1 + 3 >> 2) + 7 & 0xfffffff8;
      case 0x66:
        return (param_1 + 1 >> 1) + 7 & 0xfffffff8;
      case 0x67:
        return param_1;
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x75:
code_r0x0c09b530:
        return param_1 + 3 & 0xfffffffc;
      case 0x6c:
      case 0x6d:
      case 0x70:
      case 0x71:
      case 0x72:
        goto LAB_0c09b54a;
      case 0x6e:
      case 0x6f:
      case 0x73:
      case 0x74:
        goto LAB_0c09b588;
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
        return (param_1 + 1) * 3 & 0xfffffffc;
      default:
        return (param_1 + 7 >> 3) + 7 & 0xfffffff8;
      }
    }
    if (param_2 < 0x19) {
      if (param_2 < 10) {
        if (param_2 == 9) {
          return (param_1 + 1 >> 1) + 3 & 0xfffffffc;
        }
        if (param_2 < 4) goto LAB_0c09b588;
LAB_0c09b54a:
        return param_1 * 2 + 3 & 0xfffffffc;
      }
      uVar2 = 1 << (param_2 & 0xff);
      if ((uVar2 & 0x120b000) != 0) goto LAB_0c09b54a;
      if ((uVar2 & 0x410c00) != 0) goto code_r0x0c09b530;
      if ((uVar2 & 0x804000) != 0) goto LAB_0c09b588;
    }
  }
  param_1 = 0x2cb348d4;
  FUN_0c0a9fa0(3,0x2cb3693c,0x2b2,0x2cce1428,0x2cb36f78,param_2);
  FUN_0c0a9fa0(3,0x2cb3693c,0x2b3,0x2cce1428,0x2cb348d4,0x2cb96a90);
  FUN_0c0a8480();
LAB_0c09b588:
  return param_1 << 2;
}


