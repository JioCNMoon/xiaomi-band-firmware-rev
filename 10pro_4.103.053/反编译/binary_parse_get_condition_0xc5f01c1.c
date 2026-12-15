// binary_parse_get_condition @ 0xc5f01c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binary_parse_get_condition(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_180 [16];
  char acStack_170 [352];
  
  iVar1 = wf_file_cache_read();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  func_0x0c596e18(acStack_170,0,0x160);
  pcVar3 = *(char **)(param_1 + 4);
  if (*pcVar3 == '\n') {
    func_0x0caa8730(auStack_180,*(undefined4 *)(pcVar3 + 0x10),*(undefined4 *)(pcVar3 + 4));
    iVar1 = func_0x0caa9494(auStack_180,_DAT_0c5f026c,acStack_170);
    if (iVar1 != 0) goto LAB_0c5f01fe;
  }
  else {
    func_0x0ca4ef40(4,0,_DAT_0c5f0278,_DAT_0c5f0274,_DAT_0c5f0270);
  }
  if (acStack_170[0] != '\r') {
    func_0x0ca4ef40(3,0,_DAT_0c5f0280,_DAT_0c5f0274,_DAT_0c5f027c);
    return 0xffffffff;
  }
LAB_0c5f01fe:
  piVar2 = (int *)func_0x0c5f002c(acStack_170);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f0284,_DAT_0c5f0274,_DAT_0c5f027c);
    return 0xffffffff;
  }
  piVar2[4] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar2 + 0x14))();
  func_0x0c5f0124(piVar2);
  func_0x0caa95fc(_DAT_0c5f026c,acStack_170);
  return 0;
}


