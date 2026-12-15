// FUN_0c8d4ac0 @ 0xc8d4ac0  (thumb)

uint FUN_0c8d4ac0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)0x2ce00270;
  uVar4 = 0;
  do {
    if (param_1 < *puVar3) break;
    uVar4 = puVar3[1];
    puVar3 = puVar3 + 2;
  } while (puVar3 != (uint *)0x2ce00430);
  iVar1 = FUN_0c8fb9f4();
  if (iVar1 == 0) {
    uVar4 = FUN_0c8fbd80(uVar4);
    iVar1 = norflash_calib_seq_pattern_valid_4();
  }
  else {
    iVar1 = norflash_calib_seq_pattern_valid_4();
  }
  if (iVar1 == 1) {
    iVar1 = FUN_0c8fb964();
    if (iVar1 == 0) {
      uVar2 = FUN_0c8fba14();
    }
    else {
      uVar2 = 0x5a;
    }
    if (uVar4 < uVar2) {
      iVar1 = FUN_0c8fb964();
      if (iVar1 == 0) {
        return 5;
      }
      uVar4 = 0x5a;
    }
    else {
      iVar1 = FUN_0c8fb964();
      if (iVar1 == 0) {
        uVar2 = FUN_0c8fba04();
      }
      else {
        uVar2 = 0xff;
      }
      if (uVar2 < uVar4) {
        iVar1 = FUN_0c8fb964();
        if (iVar1 == 0) {
          return 0x3c;
        }
        uVar4 = 0xff;
      }
    }
  }
  return uVar4;
}


