/* FNM_CASEFOLD @ 0xc8b15bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FNM_CASEFOLD(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_1 + 8) = unaff_r4;
  *(undefined4 *)(param_1 + 0xc) = unaff_r4;
  uVar2 = _DAT_0c8b15fc;
  uVar1 = _DAT_0c8b15f8;
  *(undefined4 *)(param_1 + 0x10) = unaff_r6;
  func_0x0c688770(param_1,uVar2);
  func_0x0c15cf48(uVar1,uRam0c8b1600,3);
  func_0x0c688770(uVar1,uRam0c8b1604);
  return;
}

