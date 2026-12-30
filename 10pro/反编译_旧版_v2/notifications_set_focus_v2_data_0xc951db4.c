// notifications_set_focus_v2_data @ 0xc951db4  (FUN_0c3a2658)

void notifications_set_focus_v2_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0x278);
    piVar4 = (int *)piVar2[1];
    iVar6 = piVar2[2];
    *(int **)(*piVar2 + 4) = piVar4;
    iVar3 = *piVar2;
    *piVar4 = iVar3;
    iVar5 = *(int *)(param_1 + 0x27c) + -1;
    *(int *)(param_1 + 0x27c) = iVar5;
    func_0x0c688864(piVar2,0xc,iVar3,iVar5,param_4);
    piVar2 = (int *)func_0x0c689664(0xc);
    iVar3 = *(int *)(param_1 + 0x274);
    *piVar2 = iVar3;
    piVar2[1] = param_1 + 0x274;
    piVar2[2] = iVar6;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(param_1 + 0x274) = piVar2;
    *(int *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + 1;
    func_0x0c951cc8(param_1);
    if (*(char *)(param_1 + 0x2cc) == '\0') {
      iVar3 = *(int *)(param_1 + 0x2fc);
      goto LAB_0c951e00;
    }
    iVar3 = *(int *)(param_1 + 0x300);
  }
  else {
    if (param_2 == 1) {
      piVar2 = *(int **)(param_1 + 0x274);
      piVar4 = (int *)piVar2[1];
      iVar6 = piVar2[2];
      *(int **)(*piVar2 + 4) = piVar4;
      iVar3 = *piVar2;
      *piVar4 = iVar3;
      iVar5 = *(int *)(param_1 + 0x27c) + -1;
      *(int *)(param_1 + 0x27c) = iVar5;
      func_0x0c688864(piVar2,0xc,iVar3,iVar5,param_4);
      piVar2 = (int *)func_0x0c689664(0xc);
      piVar4 = *(int **)(param_1 + 0x278);
      *piVar2 = param_1 + 0x274;
      piVar2[1] = (int)piVar4;
      piVar2[2] = iVar6;
      *piVar4 = (int)piVar2;
      *(int **)(param_1 + 0x278) = piVar2;
      *(int *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + 1;
      func_0x0c951cc8(param_1);
      cVar1 = *(char *)(param_1 + 0x2cc);
    }
    else {
      func_0x0c951cc8();
      cVar1 = *(char *)(param_1 + 0x2cc);
    }
    if (cVar1 == '\0') {
      iVar3 = -*(int *)(param_1 + 0x2fc);
LAB_0c951e00:
      iVar5 = *(int *)(param_1 + 0x25c);
      if (iVar3 == 0) {
        return;
      }
      func_0x0ca00da8(iVar5);
      *(int *)(*(int *)(iVar5 + 8) + 0x20) = *(int *)(*(int *)(iVar5 + 8) + 0x20) + iVar3;
      func_0x0ca00480(iVar5,iVar3,0,1);
      func_0x0ca01028(iVar5);
      return;
    }
    iVar3 = -*(int *)(param_1 + 0x300);
  }
  iVar5 = *(int *)(param_1 + 0x25c);
  if (iVar3 != 0) {
    func_0x0ca00da8(iVar5);
    *(int *)(*(int *)(iVar5 + 8) + 0x24) = *(int *)(*(int *)(iVar5 + 8) + 0x24) + iVar3;
    func_0x0ca00480(iVar5,0,iVar3,1);
    func_0x0ca01028(iVar5);
  }
  return;
}


