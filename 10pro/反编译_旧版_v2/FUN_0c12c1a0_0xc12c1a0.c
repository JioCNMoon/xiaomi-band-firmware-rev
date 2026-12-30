// FUN_0c12c1a0 @ 0xc12c1a0  (FUN_0c3a2658)

int FUN_0c12c1a0(char *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *apcStack_1c [2];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  apcStack_1c[0] = param_1;
  func_0x0c130640(apcStack_1c);
  cVar1 = *apcStack_1c[0];
  if (cVar1 == '-') {
    apcStack_1c[0] = apcStack_1c[0] + 1;
    uVar3 = func_0x0c12c2f0(apcStack_1c[0],param_2,param_3);
    if (uVar3 < 0x80000001) {
      if (uVar3 != 0x80000000) {
        iVar2 = -uVar3;
        goto LAB_0c12c1ea;
      }
    }
    else {
      puVar4 = (undefined4 *)func_0x0c1245bc();
      *puVar4 = 0x22;
    }
    iVar2 = -0x80000000;
  }
  else {
    if (cVar1 != '+') {
      iVar2 = func_0x0c12c2f0(apcStack_1c[0],param_2,param_3);
      if (iVar2 < 0) {
        puVar4 = (undefined4 *)func_0x0c1245bc();
        *puVar4 = 0x22;
        return 0x7fffffff;
      }
      return iVar2;
    }
    apcStack_1c[0] = apcStack_1c[0] + 1;
    iVar2 = func_0x0c12c2f0(apcStack_1c[0],param_2,param_3);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)func_0x0c1245bc();
      *puVar4 = 0x22;
      iVar2 = 0x7fffffff;
      if (param_2 == (int *)0x0) {
        return 0x7fffffff;
      }
      goto LAB_0c12c1ee;
    }
  }
LAB_0c12c1ea:
  if (param_2 == (int *)0x0) {
    return iVar2;
  }
LAB_0c12c1ee:
  if (*(char *)(*param_2 + -1) == cVar1) {
    *param_2 = *param_2 + -1;
    return iVar2;
  }
  return iVar2;
}


