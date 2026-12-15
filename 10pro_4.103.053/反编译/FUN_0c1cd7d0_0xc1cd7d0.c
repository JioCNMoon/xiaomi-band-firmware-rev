// FUN_0c1cd7d0 @ 0xc1cd7d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1ccad4) */

void FUN_0c1cd7d0(int param_1,int param_2)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0ca4688c(0x2cbc5de8,param_2 + 0x44);
  FUN_0ca4688c(0x2cbc5de8,param_1 + 0x60);
  FUN_0ca4688c(0x2cbc5de8,param_1);
  FUN_0ca4f97c(&uStack_20,0);
  uVar1 = iStack_18 / 1000;
  FUN_0ca4688c(0x2cbc558c,0x2cbc5e00,uStack_20 * 1000 + uVar1,
               ((iStack_1c +
                ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
                 (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar1));
  return;
}


