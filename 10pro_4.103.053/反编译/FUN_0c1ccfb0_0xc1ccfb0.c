// FUN_0c1ccfb0 @ 0xc1ccfb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1ccad4) */

void FUN_0c1ccfb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  
  if (*(undefined4 **)(param_4 + 8) == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(param_4 + 8);
  }
  iStack_10 = param_4;
  FUN_0ca4688c(0x2cbc5944,param_3,uVar2);
  if (param_1 != 0) {
    FUN_0ca4688c(0x2cbc5978,param_1);
  }
  FUN_0ca4f97c(&uStack_20,0);
  uVar1 = iStack_18 / 1000;
  FUN_0ca4688c(0x2cbc558c,0x2cbc5990,uStack_20 * 1000 + uVar1,
               ((iStack_1c +
                ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
                 (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1));
  return;
}


