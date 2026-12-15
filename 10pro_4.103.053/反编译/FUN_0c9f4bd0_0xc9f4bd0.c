// FUN_0c9f4bd0 @ 0xc9f4bd0  (thumb)

uint FUN_0c9f4bd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint auStack_2c [2];
  
  puVar7 = (undefined4 *)param_1[1];
  iVar1 = FUN_0c9f4b2c();
  if ((code *)puVar7[1] == (code *)0x0) {
    if ((puVar7[2] == 0) || (*(int *)(*param_1 + 8) == 0)) {
      return 0xffffffea;
    }
    iVar3 = 0x7fffffff;
    uVar2 = 0;
    uVar4 = uVar2;
    do {
      iVar5 = (**(code **)param_1[1])(param_1,uVar4);
      if ((((-1 < iVar5) && (iVar5 < iVar3)) && (param_2 <= iVar5)) && (iVar5 <= param_3)) {
        uVar2 = uVar4;
        iVar3 = iVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(*param_1 + 8));
    if (iVar3 == 0x7fffffff) {
      return 0xffffffea;
    }
    iVar3 = (*(code *)*puVar7)(param_1,uVar2);
    if (((param_2 <= iVar3) && (iVar3 <= param_3)) &&
       (auStack_2c[0] = uVar2, uVar2 = (*(code *)puVar7[2])(param_1,uVar2), (int)uVar2 < 0)) {
      return uVar2;
    }
    iVar3 = 0;
  }
  else {
    uVar2 = (*(code *)puVar7[1])(param_1,param_2,param_3,auStack_2c);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if ((code *)*puVar7 == (code *)0x0) {
      iVar3 = FUN_0c9f4b2c(param_1);
    }
    else {
      iVar3 = (*(code *)*puVar7)(param_1,auStack_2c[0]);
    }
  }
  uVar4 = *(uint *)(*param_1 + 0x20);
  if (uVar4 != 0) {
    uVar6 = iVar3 - iVar1;
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    uVar4 = uVar6 / uVar4 + 1;
  }
  FUN_0c9fdf8c(uVar4);
  return uVar2;
}


