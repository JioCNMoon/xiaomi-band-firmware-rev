// binary_parse_get_condition_5 @ 0xc5f01c0  (thumb)

undefined4 binary_parse_get_condition_5(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_180 [16];
  char acStack_170 [352];
  
  iVar1 = wf_file_cache_read_2();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  func_0x0c596e18(acStack_170,0,0x160);
  pcVar3 = *(char **)(param_1 + 4);
  if (*pcVar3 == '\n') {
    FUN_0caa8730(auStack_180,*(undefined4 *)(pcVar3 + 0x10),*(undefined4 *)(pcVar3 + 4));
    iVar1 = FUN_0caa9494(auStack_180,0x2ce42a40,acStack_170);
    if (iVar1 != 0) goto LAB_0c5f01fe;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc41ee8,0x2cc41e84,0x2cc16a90);
  }
  if (acStack_170[0] != '\r') {
    FUN_0ca4ef40(3,0,0x2cc41f14,0x2cc41e84,0x2cc22c64);
    return 0xffffffff;
  }
LAB_0c5f01fe:
  piVar2 = (int *)FUN_0c5f002c(acStack_170);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc41f44,0x2cc41e84,0x2cc22c64);
    return 0xffffffff;
  }
  piVar2[4] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar2 + 0x14))();
  FUN_0c5f0124(piVar2);
  FUN_0caa95fc(0x2ce42a40,acStack_170);
  return 0;
}


