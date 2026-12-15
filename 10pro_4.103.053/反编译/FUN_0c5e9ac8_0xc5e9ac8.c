// FUN_0c5e9ac8 @ 0xc5e9ac8  (thumb)

void FUN_0c5e9ac8(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  *(float *)(param_1 + 0x2c) = (float)(uint)param_2[2];
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  apuStack_24[0] = (undefined4 *)0x0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  *(uint *)(param_1 + 0x30) = uStack_30 * 1000 + uVar1;
  *(uint *)(param_1 + 0x34) =
       ((iStack_2c +
        ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) - (uint)(uStack_30 * 0x20 < uStack_30))
         * 4 | uStack_30 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 |
       uStack_30 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
  apuStack_24[0] = (undefined4 *)0x0;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x2c));
  FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3f15c);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar2 = FUN_0cb171f0(param_1 + 0x2c);
  if (iVar2 != 0x65) {
    return;
  }
  FUN_0c5e9284(param_1);
  uStack_4 = 0x2cc3eeac;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3f17c,apuStack_24);
  }
  return;
}


