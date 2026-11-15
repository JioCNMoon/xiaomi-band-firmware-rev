// Inquiry_Scan_Interval @ 0xc5017a4  (FUN_0c3a2658)

undefined4 Inquiry_Scan_Interval(undefined4 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_3;
  if (uVar1 == 0x3b) {
    uVar1 = func_0x0c4f7a58(*(undefined4 *)(param_3[1] + 0x1c),param_2,0x200d8084,7);
    if (0x3f < uVar1) {
      return 2;
    }
  }
  else if (uVar1 < 0x3c) {
    if (uVar1 == 0x18) {
      if (3 < param_2) {
        func_0x0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004,param_2);
        if (param_2 != 4) {
          return 2;
        }
        return 3;
      }
      iVar2 = *(int *)(param_2 * 4 + 0x2cd2c090);
      if ((iVar2 != 0x14) && (iVar2 != 0x18)) {
        return 2;
      }
    }
    else if (uVar1 == 0x1c) {
      return 2;
    }
  }
  else if (uVar1 == 0x3d) {
    if (4 < (int)param_2) {
      func_0x0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c018,param_2);
      return 2;
    }
    uVar1 = *(uint *)(param_2 * 4 + 0x2cd2c0a8);
    if (uVar1 == 0x30) {
      return 4;
    }
    if (0x30 < uVar1) {
      return 2;
    }
    if (uVar1 < 0x28) {
      if (uVar1 < 0x26) {
        return 2;
      }
    }
    else if (uVar1 != 0x2f) {
      return 2;
    }
  }
  return 1;
}


