// FUN_0c9443ec @ 0xc9443ec  (thumb)

undefined4 FUN_0c9443ec(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam200ebc2c;
  if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    puVar3 = puRam200ebc28;
    if (puRam200ebc28 != (undefined4 *)0x200ebc28) {
      do {
        if (param_3 == puVar3) {
          FUN_0ca4ef40(4,0,0x2cce3744,0x2ce0c4e0,0x2cce3780,*(int *)(param_1 + 8),param_3);
          return 0;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while (puVar3 != (undefined4 *)0x200ebc28);
    }
    uVar2 = 0;
    *param_3 = 0x200ebc28;
    param_3[1] = puVar1;
    *puRam200ebc2c = param_3;
    puRam200ebc2c = param_3;
  }
  return uVar2;
}


