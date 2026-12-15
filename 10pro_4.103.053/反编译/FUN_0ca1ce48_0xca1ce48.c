// FUN_0ca1ce48 @ 0xca1ce48  (thumb)

undefined4 FUN_0ca1ce48(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_stack_00000028;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf8f78,0x1c4,0);
  uVar2 = *(uint *)(in_stack_00000028 >> 0x10);
  if (uVar2 == 0x1021994) {
    return 0x2ccf8d50;
  }
  if (uVar2 < 0x1021995) {
    if (uVar2 == 0x7275) {
      uVar1 = 0x2ccf8ef4;
    }
    else {
      if (0x7275 < uVar2) {
        uVar1 = 0x2ccf90ec;
        if (uVar2 == 0xebe8e9) {
          uVar1 = 0x2ccf8eec;
        }
        return uVar1;
      }
      if (uVar2 == 0x4242) {
        uVar1 = 0x2ccf8ecc;
      }
      else {
        uVar1 = 0x2ccf90ec;
        if (uVar2 == 0x4d44) {
          uVar1 = 0x2ccf8d48;
        }
      }
    }
  }
  else {
    if (uVar2 == 0x53464e55) {
      return 0x2ccf8edc;
    }
    if (0x53464e55 < uVar2) {
      uVar1 = 0x2ccf90ec;
      if (uVar2 == 0x5941ff53) {
        uVar1 = 0x2ccf8ee4;
      }
      return uVar1;
    }
    if (uVar2 != 0xa732923) {
      uVar1 = 0x2ccf90ec;
      if (uVar2 == 0x434f5250) {
        uVar1 = 0x2ccf8ed4;
      }
      return uVar1;
    }
    uVar1 = 0x2ccf88fc;
  }
  return uVar1;
}


