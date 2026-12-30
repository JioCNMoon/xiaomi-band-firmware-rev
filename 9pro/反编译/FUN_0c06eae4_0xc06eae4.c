// FUN_0c06eae4 @ 0xc06eae4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c06eae4(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _FUN_0c06eb04;
  iVar2 = _FUN_0c06eb00 + param_1 * 0x10;
  *(undefined1 *)(iVar2 + 0xd) = 1;
  FUN_0c498ab6(param_1 & 0xff,1,*(undefined4 *)(iVar2 + 4),uVar1);
  return;
}


