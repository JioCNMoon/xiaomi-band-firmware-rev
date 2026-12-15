// FUN_0c798544 @ 0xc798544  (thumb)

undefined1 FUN_0c798544(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
code_r0x0c798566:
    return 3;
  }
  uVar1 = *(undefined1 *)(param_1 + 4);
  switch(uVar1) {
  case 1:
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < 0x12) {
      if (uVar2 < 0xf) {
        uVar1 = 3;
      }
    }
    else if (uVar2 == 0x4e) {
      uVar1 = 9;
    }
    else {
      uVar1 = 3;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 8) - 6U < 9) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
    break;
  default:
    goto code_r0x0c798566;
  case 7:
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 != 0x33) {
      if (uVar2 < 0x34) {
        if (1 < uVar2 - 0x2a) {
          return 3;
        }
        return 1;
      }
      if (uVar2 == 0x34) {
        return 4;
      }
      return 3;
    }
    goto code_r0x0c7985fa;
  case 8:
    if (*(int *)(param_1 + 8) == 0x23) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    break;
  case 9:
    if (*(int *)(param_1 + 8) - 0x22U < 5) {
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + 0x2cde1886);
    }
    else {
      uVar1 = 0;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 8) == 0x28) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
    break;
  case 0xb:
    if (*(int *)(param_1 + 8) == 0x12) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    break;
  case 0xc:
    if (*(int *)(param_1 + 8) != 0x16) {
      if (2 < *(int *)(param_1 + 8) - 0x17U) {
        return 4;
      }
      return 3;
    }
code_r0x0c7985fa:
    uVar1 = 1;
  }
  return uVar1;
}


