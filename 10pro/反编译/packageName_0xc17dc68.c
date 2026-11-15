// packageName @ 0xc17dc68  (FUN_0c3a2658)

undefined4 packageName(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_1c [2];
  
  uVar1 = func_0x0c12c2f0(param_3[1],apcStack_1c,0x10);
  if ((((*(char *)*param_3 != '\0') && (*apcStack_1c[0] == '\0')) &&
      (iVar2 = FUN_0c12c1a0(param_3[2],apcStack_1c), *(char *)*param_3 != '\0')) &&
     ((*apcStack_1c[0] == '\0' && (-1 < iVar2)))) {
    func_0x0c17db68(param_1,0x2cb2e5c0,uVar1,iVar2);
    return 0;
  }
  return 0xffffffff;
}


