//  @ 0xc2eea34  (thumb)

undefined4 FUN_0c2eea34(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((*(char *)(param_1 + 1) != '\x01') ||
     (iVar6 = *(int *)(param_1 + 4), *(short *)(iVar6 + 0x5e) == 0)) {
    return 0xffffffa1;
  }
  if (param_2 < 1) {
    piVar1 = (int *)0x0;
  }
  else {
    if (7 < param_2) {
      param_2 = 8;
    }
    piVar1 = (int *)func_0x0c071140(param_2 * 8 + 0x10);
    if (piVar1 == (int *)0x0) {
      return 0xfffffff4;
    }
    piVar4 = piVar1;
    do {
      iVar2 = *piVar1;
      piVar3 = piVar4 + 4;
      piVar4[4] = iVar2;
      if (iVar2 == 0) {
        piVar1[1] = (int)piVar3;
      }
      piVar4 = piVar4 + 2;
      *piVar1 = (int)piVar3;
    } while (piVar1 + param_2 * 2 != piVar4);
  }
  func_0x0c46a920();
  func_0x0c46a9c4(iVar6);
  *(int **)(iVar6 + 0xbc) = piVar1;
  func_0x0c2f76e4();
  func_0x0c46a920();
  iVar2 = func_0x0c2f7214(iVar6 + 0x20,*(undefined2 *)(iVar6 + 0x5e));
  if (iVar2 == 0) {
    iVar2 = 0;
    piVar1 = (int *)0x200d2fac;
    do {
      if (*piVar1 == 0) {
        *(int *)(iVar2 * 4 + 0x200d2fac) = iVar6;
        uVar5 = 0;
        goto LAB_0c2eeaaa;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 != 0x14);
    uVar5 = 0xffffff97;
  }
  else {
    uVar5 = 0xffffff9e;
  }
LAB_0c2eeaaa:
  func_0x0c2f76e4();
  return uVar5;
}


