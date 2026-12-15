// FUN_0c103e44 @ 0xc103e44  (thumb)

void FUN_0c103e44(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  *param_3 = 1;
  *param_2 = 1;
  *param_4 = 4;
  if (param_1 < 0x6c) {
    if (99 < param_1) {
      switch(param_1) {
      case 0x65:
        uVar1 = 4;
        break;
      case 0x66:
        uVar1 = 2;
        break;
      case 0x67:
        uVar1 = 1;
        goto code_r0x0c103f1a;
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
        uVar1 = 1;
        goto LAB_0c103e6c;
      default:
        *param_3 = 8;
        *param_4 = 8;
        return;
      }
      *param_3 = uVar1;
      uVar1 = 8;
code_r0x0c103f1a:
      *param_4 = uVar1;
      return;
    }
    if (0x18 < param_1) {
      return;
    }
    if (param_1 < 0xc) {
      if (param_1 == 9) {
LAB_0c103e8c:
        *param_3 = 2;
        return;
      }
      if (9 < param_1) {
        return;
      }
      if (param_1 < 4) goto LAB_0c103ee4;
    }
    else {
      uVar2 = 1 << (param_1 & 0xff);
      if ((uVar2 & 0x120b000) == 0) {
        if ((uVar2 & 0x410000) != 0) {
LAB_0c103f08:
          uVar1 = 3;
          goto LAB_0c103e6c;
        }
        uVar2 = uVar2 & 0x804000;
LAB_0c103ee2:
        if (uVar2 == 0) {
          return;
        }
        goto LAB_0c103ee4;
      }
    }
  }
  else if (param_1 < 0x1014) {
    if (param_1 < 0x1000) {
      if (0x13 < (param_1 - 0x6c & 0xffff)) {
        return;
      }
      uVar2 = 1 << (param_1 - 0x6c & 0xff);
      if ((uVar2 & 0xf0073) == 0) {
        if ((uVar2 & 0xfc00) != 0) goto LAB_0c103f08;
        uVar2 = uVar2 & 0x18c;
        goto LAB_0c103ee2;
      }
    }
    else {
      uVar2 = 1 << (param_1 - 0x1000 & 0xff);
      if ((uVar2 & 0x88387) != 0) goto LAB_0c103ee4;
      if ((uVar2 & 0x70038) == 0) {
        if ((uVar2 & 0x7000) == 0) {
          return;
        }
        goto LAB_0c103e8c;
      }
    }
  }
  else {
    if (0x1e < (param_1 - 0x1014 & 0xffff)) {
      return;
    }
    uVar2 = 1 << (param_1 - 0x1014 & 0xff);
    if ((uVar2 & 0x73f1f9c0) != 0) {
LAB_0c103ee4:
      uVar1 = 4;
      goto LAB_0c103e6c;
    }
    if ((uVar2 & 0xc0e063f) == 0) {
      return;
    }
  }
  uVar1 = 2;
LAB_0c103e6c:
  *param_2 = uVar1;
  return;
}


