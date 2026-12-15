// _get_pbdid @ 0xc59c051  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _get_pbdid(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int ***apppiStack_24 [3];
  
  func_0x0c5667f8(param_1,0x4c08);
  func_0x0c5667f8(param_1,0x4d08);
  uVar1 = _LAB_0c59c08c;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    apppiStack_24[0] = (int ***)(apppiStack_24 + 8);
    func_0x0c9fbb04(6,0,uVar1,apppiStack_24);
  }
  return;
}


