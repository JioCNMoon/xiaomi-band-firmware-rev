// binary_parse_get_condition @ 0xc5efbc9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binary_parse_get_condition(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_11;
  
  if (*(code **)(*param_1 + 8) == _DAT_0c5efc2c) {
    if (param_1[4] == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 8))();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  uStack_11 = 10;
  func_0x0ca4ef40(4,0,_DAT_0c5efc38,_DAT_0c5efc34,_DAT_0c5efc30);
  piVar1 = (int *)func_0x0c5eff8c(7);
  piVar1[4] = param_1[4];
  (**(code **)(*piVar1 + 0x18))(piVar1,&uStack_11,0);
  (**(code **)(*piVar1 + 0x14))(piVar1);
  func_0x0c5f0124(piVar1);
  return 0;
}


