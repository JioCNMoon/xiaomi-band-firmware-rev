// FUN_0c102738 @ 0xc102738  (thumb)

void FUN_0c102738(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint *unaff_r5;
  uint *unaff_r8;
  int unaff_r10;
  
  uVar1 = -param_3;
  *unaff_r8 = unaff_r4 >> (uVar1 & 0xff) | param_4 << (param_3 + 0x20U & 0xff) |
              param_4 >> (uVar1 - 0x20 & 0xff);
  unaff_r8[1] = param_4 >> (uVar1 & 0xff);
  *(undefined1 *)(unaff_r8 + 2) = 3;
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c102794 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


