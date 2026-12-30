// FUN_0c0ab868 @ 0xc0ab868  (FUN_0c3a2658)

int FUN_0c0ab868(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = (int *)param_2[2];
  piVar2 = (int *)*param_2;
  if ((int *)param_2[1] == (int *)0x0) {
    cVar4 = (char)param_2[3];
    if (piVar1 != (int *)0x0) goto LAB_0c0ab8d4;
joined_r0x0c0ab8fa:
    if (piVar2 == (int *)0x0) {
      *param_1 = (int)piVar1;
      if (cVar4 != '\x01') {
        iVar5 = param_2[4];
        func_0x0c0adae4(param_2);
        return iVar5;
      }
      goto LAB_0c0ab8c0;
    }
    piVar6 = (int *)piVar2[1];
    if (piVar6 == param_2) {
      piVar2[1] = (int)piVar1;
    }
    if (piVar6 != param_2) {
      piVar2[2] = (int)piVar1;
    }
  }
  else {
    if (piVar1 == (int *)0x0) {
      cVar4 = (char)param_2[3];
      piVar1 = (int *)param_2[1];
LAB_0c0ab8d4:
      *piVar1 = (int)piVar2;
      goto joined_r0x0c0ab8fa;
    }
    do {
      piVar6 = piVar1;
      piVar1 = (int *)piVar6[1];
    } while ((int *)piVar6[1] != (int *)0x0);
    if (piVar2 == (int *)0x0) {
      *param_1 = (int)piVar6;
    }
    else {
      piVar1 = (int *)piVar2[1];
      if (piVar1 == param_2) {
        piVar2[1] = (int)piVar6;
      }
      if (piVar1 != param_2) {
        piVar2[2] = (int)piVar6;
      }
    }
    piVar3 = (int *)*piVar6;
    piVar1 = (int *)piVar6[2];
    cVar4 = (char)piVar6[3];
    piVar2 = piVar6;
    if (param_2 != piVar3) {
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar3;
      }
      piVar3[1] = (int)piVar1;
      piVar2 = (int *)param_2[2];
      piVar6[2] = (int)piVar2;
      *piVar2 = (int)piVar6;
      piVar2 = piVar3;
    }
    *piVar6 = *param_2;
    *(char *)(piVar6 + 3) = (char)param_2[3];
    piVar3 = (int *)param_2[1];
    piVar6[1] = (int)piVar3;
    *piVar3 = (int)piVar6;
  }
  if ((cVar4 != '\x01') || (param_1 == (int *)0x0)) {
    iVar5 = param_2[4];
    func_0x0c0adae4(param_2,piVar1,piVar2);
    return iVar5;
  }
LAB_0c0ab8c0:
  func_0x0c0ab420();
  iVar5 = param_2[4];
  func_0x0c0adae4(param_2);
  return iVar5;
}


