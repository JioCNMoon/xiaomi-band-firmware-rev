/* insert_sort @ 0xc7772b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void insert_sort(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_1 = param_1 >> 0x12;
  uVar2 = func_0x0c780ca8(0x78);
  func_0x0c4c89d4(uVar2,0,0x78);
  uVar3 = func_0x0c72b604(uVar2);
  uVar2 = _DAT_0c777300;
  puVar1 = _DAT_0c7772fc;
  *_DAT_0c7772fc = uVar3;
  func_0x0c745ad4(6,uVar2,4,uVar3,param_1);
  func_0x0c7768b0(*(int *)*puVar1 + 0x28,*(int *)*puVar1 + 0x38);
  func_0x0c73e450(uRam0c777304,7);
  return;
}

