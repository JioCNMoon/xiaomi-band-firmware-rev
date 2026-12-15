// FUN_0c5dd560 @ 0xc5dd560  (thumb)

void FUN_0c5dd560(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = *param_4;
    uVar2 = param_4[1];
    (*(code *)0x298801)(param_4[2],param_4[3],param_4[4],*(int *)(param_1 + 0x28),uVar1 * 0x7d,
                        uVar1 * 1000,
                        (uVar2 + ((((uVar2 << 5 | uVar1 >> 0x1b) - uVar2) -
                                  (uint)(uVar1 * 0x20 < uVar1)) * 4 | uVar1 * 0x1f >> 0x1e) +
                                 (uint)CARRY4(uVar1 * 0x7c,uVar1)) * 8 | uVar1 * 0x7d >> 0x1d);
    return;
  }
  return;
}


