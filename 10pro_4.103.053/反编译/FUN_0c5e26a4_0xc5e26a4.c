// FUN_0c5e26a4 @ 0xc5e26a4  (thumb)

void FUN_0c5e26a4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0x2cdbc2b4) {
    return;
  }
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  *(short *)(param_1 + 0x7c) = (short)(int)(*(float *)(param_4 + 0x1c) * 60.0);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_4 + 0x28);
  FUN_0ca61a5c(1,&uStack_20);
  uVar1 = iStack_18 / 1000000;
  *(uint *)(param_1 + 0x68) = uStack_20 * 1000 + uVar1;
  *(uint *)(param_1 + 0x6c) =
       ((iStack_1c +
        ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) - (uint)(uStack_20 * 0x20 < uStack_20))
         * 4 | uStack_20 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 |
       uStack_20 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1);
  return;
}


