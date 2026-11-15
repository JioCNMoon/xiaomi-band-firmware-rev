/* Uv @ 0xc0e8b94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Uv(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint uStack00000000;
  
  uVar1 = uRam0c0e8be0;
  uStack00000000 = (uint)((ulonglong)_DAT_0c0e8bd8 * (ulonglong)param_3 >> 0x21);
  uVar2 = *(undefined4 *)(_DAT_0c0e8bdc + (param_3 + uStack00000000 * -3) * 8);
  *param_1 = 8;
  func_0x0c12a910(param_1 + 1,0x61,uVar1,uVar2);
  *(short *)(unaff_r4 + 10) = *(short *)(unaff_r4 + 10) + 1;
  return 0;
}

