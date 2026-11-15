/* init_ctrl_center_is_limit @ 0xc780fca */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_ctrl_center_is_limit(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  
  uVar2 = uRam0c781014;
  uVar1 = _DAT_0c781010;
  **(undefined4 **)(unaff_r7 + 0x18) = unaff_r5;
  func_0x0c780f68(1,uVar2,uVar1,0x1f);
  return;
}

