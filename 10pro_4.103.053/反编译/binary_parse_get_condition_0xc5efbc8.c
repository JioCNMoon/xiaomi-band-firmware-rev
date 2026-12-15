// binary_parse_get_condition @ 0xc5efbc8  (thumb)

undefined4 binary_parse_get_condition(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_11;
  
  if (*(code **)(*param_1 + 8) == (code *)0xc5efb59) {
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
  FUN_0ca4ef40(4,0,0x2cc41d54,0x2cc41cf0,0x2cc22c64);
  piVar1 = (int *)FUN_0c5eff8c(7);
  piVar1[4] = param_1[4];
  (**(code **)(*piVar1 + 0x18))(piVar1,&uStack_11,0);
  (**(code **)(*piVar1 + 0x14))(piVar1);
  FUN_0c5f0124(piVar1);
  return 0;
}


