/* pageAnimationName @ 0xc8c3974 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pageAnimationName(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_1 + 8) = unaff_r4;
  *(undefined4 *)(param_1 + 0xc) = unaff_r4;
  uVar2 = _DAT_0c8c39bc;
  uVar1 = _DAT_0c8c39b8;
  *(undefined4 *)(param_1 + 0x10) = unaff_r6;
  func_0x0c688770(param_1,uVar2);
  func_0x0c15cf48(uVar1,_DAT_0c8c39c0,0xe);
  func_0x0c688770(uVar1,uRam0c8c39c4);
  return;
}

