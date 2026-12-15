// fill_base_info @ 0xc5c3e59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fill_base_info(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  if (param_1[2] != 0) {
    func_0x0cad8400();
    param_1[2] = 0;
  }
  if (0 < param_1[3]) {
    func_0x0c2874e0();
    param_1[3] = -1;
  }
  puStack_24 = _DAT_0c5c3ed0;
  uStack_1c = 0;
  piStack_20 = param_1;
  func_0x0c560f8c(param_1 + 1,_DAT_0c5c3ed4,&puStack_24,0,0);
  if (param_1[8] == 0) {
    uVar3 = param_1[5];
  }
  else {
    func_0x0c561020(param_1 + 1);
    param_1[8] = 0;
    uVar3 = param_1[5] | 4;
  }
  param_1[5] = uVar3 & 0xfffffffe;
  (**(code **)(*param_1 + 0x14))(param_1);
  uVar1 = _DAT_0c5c3edc;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = auStack_18 + 0x14;
    func_0x0c9fbb04(6,0,uVar1,&puStack_24);
  }
  return;
}


