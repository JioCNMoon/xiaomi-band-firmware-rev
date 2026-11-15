/* through @ 0xc55b926 */

void through(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(param_2 + 0x28) = unaff_r4;
  *(undefined4 *)(param_4 + 0x28) = unaff_r4;
  uVar1 = *(uint *)(unaff_r5 + param_4) >> 0x11;
  func_0x0c130d74(6,uRam0c55b96c,uRam0c55b968,uRam0c55b964,param_4,*(uint *)(unaff_r5 + param_4),
                  0xc55bb74);
  func_0x0c55b660(uVar1);
  *puRam0c55b970 = uVar1;
  return;
}

