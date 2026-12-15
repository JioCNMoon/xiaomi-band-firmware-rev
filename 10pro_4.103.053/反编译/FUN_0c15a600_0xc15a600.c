// FUN_0c15a600 @ 0xc15a600  (thumb)

uint FUN_0c15a600(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  char cVar4;
  
  uVar1 = FUN_0c164d40(param_2);
  if (0x7b < uVar1) goto LAB_0c164e96;
  if (uVar1 < 100) {
    if (uVar1 < 0x19) {
      cVar4 = uVar1 == 9;
      if (9 < uVar1) {
        uVar3 = 1 << (uVar1 & 0xff);
        if ((uVar3 & 0x120b000) != 0) goto LAB_0c164eca;
        if ((uVar3 & 0x410c00) != 0) goto code_r0x0c164e58;
        if ((uVar3 & 0x804000) != 0) goto LAB_0c164eee;
        goto LAB_0c164e96;
      }
    }
    else {
LAB_0c164e96:
      param_1 = 0x2cbda4e4;
      FUN_0c175ce8(3,0x2cbdd238,0x600,0x2cd821b8,0x2cbdd86c,uVar1);
      cVar4 = '\0';
      FUN_0c175ce8(3,0x2cbdd238,0x601,0x2cd821b8,0x2cbda4e4,0x2cbbcec4);
      FUN_0c173b98();
      uVar1 = extraout_r1;
    }
    if (cVar4 == '\0') {
      if (uVar1 < 4) goto LAB_0c164eee;
      goto LAB_0c164eca;
    }
LAB_0c164ef6:
    uVar1 = 0x10;
    uVar3 = 2;
    param_1 = param_1 + 1 >> 1;
  }
  else {
    switch(uVar1) {
    case 0x65:
      uVar1 = 0x10;
      uVar3 = 4;
      param_1 = param_1 + 3 >> 2;
      break;
    case 0x66:
      goto LAB_0c164ef6;
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x75:
code_r0x0c164e58:
      iVar2 = func_0x0c1961dc(0x2c);
      if (iVar2 == 0) {
        return param_1;
      }
      uVar1 = 0x10;
code_r0x0c164e62:
      if (param_1 == uVar1 * (param_1 / uVar1)) {
        return param_1;
      }
      return uVar1 * ((param_1 + uVar1) / uVar1);
    case 0x6c:
    case 0x6d:
    case 0x70:
    case 0x71:
    case 0x72:
LAB_0c164eca:
      uVar3 = 1;
      uVar1 = 0x20;
      param_1 = param_1 << 1;
      break;
    case 0x6e:
    case 0x6f:
    case 0x73:
    case 0x74:
LAB_0c164eee:
      uVar1 = 0x40;
      uVar3 = 1;
      param_1 = param_1 << 2;
      break;
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
      param_1 = param_1 * 3;
      iVar2 = func_0x0c1961dc(0x2c);
      if (iVar2 == 0) {
        return param_1;
      }
      uVar1 = 0x30;
      goto code_r0x0c164e62;
    default:
      uVar1 = 0x10;
      uVar3 = 8;
      param_1 = param_1 + 7 >> 3;
    }
  }
  iVar2 = func_0x0c1961dc(0x2c);
  if (iVar2 == 0) {
    return param_1;
  }
  return (param_1 - 1) + uVar1 / uVar3 & -(uVar1 / uVar3);
}


