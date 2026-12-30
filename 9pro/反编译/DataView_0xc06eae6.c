// DataView @ 0xc06eae6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DataView(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _FUN_0c06eb04;
  iVar2 = _FUN_0c06eb00 + param_1 * 0x10;
  *(char *)(iVar2 + 0xd) = (char)param_2;
  FUN_0c498ab6(param_1 & 0xff,param_2,*(undefined4 *)(iVar2 + 4),uVar1);
  return;
}


