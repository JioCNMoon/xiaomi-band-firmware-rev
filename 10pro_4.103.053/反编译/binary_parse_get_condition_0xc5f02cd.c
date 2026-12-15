// binary_parse_get_condition @ 0xc5f02cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binary_parse_get_condition(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != -1) {
    iStack_20 = param_1[2];
    if (iStack_20 != 0) {
      iStack_24 = param_1[1];
      uStack_18 = _DAT_0c5f0320;
      uStack_14 = 0;
      uStack_1c = (uint)*(byte *)(param_1 + 5);
      uVar2 = func_0x0c5ea544(param_1[4],&iStack_24);
      return uVar2;
    }
    func_0x0ca4ef40(3,0,_DAT_0c5f032c,_DAT_0c5f0328,_DAT_0c5f0324);
  }
  return 0xffffffff;
}


