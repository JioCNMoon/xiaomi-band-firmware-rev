// binary_parse_get_condition_6 @ 0xc5f02cc  (thumb)

undefined4 binary_parse_get_condition_6(int *param_1)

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
      uStack_18 = 0xc5f0289;
      uStack_14 = 0;
      uStack_1c = (uint)*(byte *)(param_1 + 5);
      uVar2 = FUN_0c5ea544(param_1[4],&iStack_24);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc41fdc,0x2cc41f78,0x2cc22c64);
  }
  return 0xffffffff;
}


