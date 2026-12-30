// spinnerStyle @ 0xc3e0f50  (FUN_0c3a2658)

void spinnerStyle(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  *(short *)(param_1 + 0x74) = (short)(int)(*(float *)(param_4 + 0x1c) * 60.0);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_4 + 0x28);
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  func_0x0c141fe0(0,&uStack_20);
  uVar1 = iStack_18 / 1000000;
  *(uint *)(param_1 + 0x60) = uStack_20 * 1000 + uVar1;
  *(uint *)(param_1 + 100) =
       ((iStack_1c +
        ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) - (uint)(uStack_20 * 0x20 < uStack_20))
         * 4 | uStack_20 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 |
       uStack_20 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1);
  return;
}


