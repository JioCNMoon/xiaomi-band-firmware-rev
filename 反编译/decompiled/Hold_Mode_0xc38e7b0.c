/* Hold_Mode @ 0xc38e7b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hold_Mode(int param_1,int param_2)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  *(char *)(param_1 + 6) = (char)param_1;
  uStack00000008 = (uint)*(byte *)((int)unaff_r4 + 7);
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 1);
  uStack00000000 = *unaff_r4;
  func_0x0c12a910(unaff_r5 + param_2,param_2,_DAT_0c38e7fc,unaff_r7 + 4);
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 2);
  uStack00000000 = *unaff_r4;
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 1);
  func_0x0c12a910(unaff_r5 + 0x200,0x100,uRam0c38e800,unaff_r7 + 4);
  return;
}

