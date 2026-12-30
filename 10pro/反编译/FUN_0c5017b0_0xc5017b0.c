// FUN_0c5017b0 @ 0xc5017b0  (thumb)

undefined4 FUN_0c5017b0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  uint uStack00000000;
  
  uStack00000000 = param_2;
  if (in_CY && !in_ZR) {
    if (param_4 == 0x3d) {
      if (4 < (int)param_2) {
        FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c018);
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
  }
  else if (param_4 == 0x18) {
    if (3 < param_2) {
      FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004);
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
  else if (param_4 == 0x1c) {
    return 2;
  }
  return 1;
}


