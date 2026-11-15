/* item_add_content @ 0xc745c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void item_add_content(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack00000000;
  
  uVar2 = _DAT_0c745c64;
  uVar1 = _DAT_0c745c60;
  uVar3 = *_DAT_0c745c5c;
  uStack00000000 = 1;
  *(undefined4 *)(param_1 + 4) = param_2;
  func_0x0c72b9dc(uVar3,uVar2,uVar1);
  return;
}

