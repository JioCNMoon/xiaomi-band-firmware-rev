// FUN_0c332d84 @ 0xc332d84  (thumb)

int * FUN_0c332d84(int param_1,int *param_2,int param_3,undefined1 *param_4,int param_5,
                  undefined4 param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = param_1 + 4;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  }
  piVar3 = (int *)FUN_0c32e4c0(iVar6,param_3 + 0x28);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 4) + 0x18))();
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(*(int *)(param_1 + 4) + 0x10))();
    }
  }
  puVar4 = (undefined1 *)FUN_0c32e4c0(iVar6,param_5);
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x18))();
  }
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0c32fbc0(iVar6,piVar3);
    return (int *)0x0;
  }
  *(undefined2 *)((int)piVar3 + 7) = 0;
  *(undefined2 *)((int)piVar3 + 0xb) = 0;
  *(undefined2 *)((int)piVar3 + 0xf) = 0;
  *(undefined2 *)((int)piVar3 + 0x13) = 0;
  *(undefined2 *)((int)piVar3 + 0x17) = 0;
  *(undefined1 *)((int)piVar3 + 9) = 0;
  *(undefined1 *)((int)piVar3 + 10) = 0;
  *(undefined1 *)((int)piVar3 + 0x11) = 0;
  *(undefined1 *)((int)piVar3 + 0x12) = 0;
  *(undefined1 *)((int)piVar3 + 0x19) = 0;
  *(undefined1 *)((int)piVar3 + 0x1a) = 0;
  *(undefined2 *)((int)piVar3 + 0x1b) = 0;
  *(undefined1 *)((int)piVar3 + 0x1d) = 0;
  *(undefined1 *)((int)piVar3 + 0x1e) = 0;
  *(undefined2 *)((int)piVar3 + 0x1f) = 0;
  *(undefined1 *)((int)piVar3 + 0x21) = 0;
  *(undefined1 *)((int)piVar3 + 0x22) = 0;
  *(undefined2 *)((int)piVar3 + 0x23) = 0;
  *(undefined1 *)((int)piVar3 + 0x25) = 0;
  *(undefined1 *)((int)piVar3 + 0x26) = 0;
  *(undefined1 *)((int)piVar3 + 0x27) = 0;
  *piVar3 = param_1;
  piVar5 = piVar3 + 10;
  piVar3[5] = param_5;
  piVar3[3] = param_3;
  piVar3[1] = param_7;
  if (((((param_2 != (int *)0x0) && (piVar5 != param_2)) && (param_3 != 0)) &&
      ((*(char *)(piVar3 + 10) = (char)*param_2, param_3 != 1 &&
       (*(undefined1 *)((int)piVar3 + 0x29) = *(undefined1 *)((int)param_2 + 1), param_3 != 2)))) &&
     (*(undefined1 *)((int)piVar3 + 0x2a) = *(undefined1 *)((int)param_2 + 2), piVar7 = piVar5,
     param_3 != 3)) {
    do {
      param_3 = param_3 + -4;
      *(undefined1 *)((int)piVar7 + 3) = *(undefined1 *)((int)param_2 + 3);
      if (((param_3 == 0) || (*(char *)(piVar7 + 1) = (char)param_2[1], param_3 == 1)) ||
         (*(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)((int)param_2 + 5), param_3 == 2))
      break;
      puVar1 = (undefined1 *)((int)param_2 + 6);
      param_2 = param_2 + 1;
      *(undefined1 *)((int)piVar7 + 6) = *puVar1;
      piVar7 = piVar7 + 1;
    } while (param_3 != 3);
    param_5 = piVar3[5];
  }
  piVar3[2] = (int)piVar5;
  if ((((param_4 != (undefined1 *)0x0) && (param_4 != puVar4)) && (param_5 != 0)) &&
     ((*puVar4 = *param_4, param_5 != 1 && (puVar4[1] = param_4[1], param_5 != 2)))) {
    puVar4[2] = param_4[2];
    puVar1 = puVar4;
    while (param_5 != 3) {
      param_5 = param_5 + -4;
      puVar1[3] = param_4[3];
      if (((param_5 == 0) || (puVar1[4] = param_4[4], param_5 == 1)) ||
         (puVar1[5] = param_4[5], param_5 == 2)) break;
      puVar2 = param_4 + 6;
      param_4 = param_4 + 4;
      puVar1[6] = *puVar2;
      puVar1 = puVar1 + 4;
    }
  }
  piVar3[4] = (int)puVar4;
  return piVar3;
}


