// FUN_0c17fd0c @ 0xc17fd0c  (thumb)

undefined * FUN_0c17fd0c(uint param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = (param_1 | param_2) & 0xf;
  if (uVar1 == 0) {
    if (param_2 == 0x10) {
      return &UNK_0c1ffce3;
    }
    return &UNK_0c1ffca5;
  }
  if (uVar1 - 2 < 0xd) {
    if ((1 << uVar1 & 0x4444U) != 0) {
      if (param_2 == 2) {
        return &UNK_0c1ffc2f;
      }
      return &UNK_0c1ffc11;
    }
    if ((1 << uVar1 & 0x1010U) != 0) {
      if (param_2 == 4) {
        return &UNK_0c1ffc5b;
      }
      return &UNK_0c1ffc3d;
    }
    if (uVar1 == 8) {
      if (param_2 == 8) {
        return &UNK_0c1ffc8f;
      }
      return &UNK_0c1ffc69;
    }
  }
  puVar2 = &UNK_0c1ffc03;
  if (param_2 != 1) {
    puVar2 = &UNK_0c1ffbe9;
  }
  return puVar2;
}


