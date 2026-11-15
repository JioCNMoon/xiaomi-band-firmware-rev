/* bg_green @ 0xc334480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bg_green(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar2 = _DAT_0c3344d0;
  uVar1 = _DAT_0c3344cc;
  func_0x0c130d74(1,_DAT_0c3344d0,_DAT_0c3344cc);
  func_0x0c130d74(1,uRam0c3344c8,uVar1,param_2,(uint)(unaff_r5 * unaff_r4) / param_4 & 0xff);
  func_0x0c130d74(1,uVar2,uVar1);
  return;
}

