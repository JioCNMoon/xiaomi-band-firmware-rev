// FUN_0c9443e4 @ 0xc9443e4  (thumb)

undefined4 FUN_0c9443e4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam200ebc2c;
  if ((param_1 != (undefined4 *)0x0) && (param_1[5] != 0)) {
    if (param_1[2] == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      puVar3 = puRam200ebc28;
      if (puRam200ebc28 != (undefined4 *)0x200ebc28) {
        do {
          if (param_1 == puVar3) {
            FUN_0ca4ef40(4,0,0x2cce3744,0x2ce0c4e0,0x2cce3780,param_1[2],param_1);
            return 0;
          }
          puVar3 = (undefined4 *)*puVar3;
        } while (puVar3 != (undefined4 *)0x200ebc28);
      }
      uVar2 = 0;
      *param_1 = 0x200ebc28;
      param_1[1] = puVar1;
      *puRam200ebc2c = param_1;
      puRam200ebc2c = param_1;
    }
    return uVar2;
  }
  return 0xffffffea;
}


