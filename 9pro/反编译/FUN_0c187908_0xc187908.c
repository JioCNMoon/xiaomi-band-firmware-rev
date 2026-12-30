// FUN_0c187908 @ 0xc187908  (thumb)

void FUN_0c187908(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)param_1[1];
  while (iVar5 = param_2[1], puVar6 != puVar4) {
    uVar1 = puVar4[-3];
    uVar2 = puVar4[-2];
    *(undefined4 *)(iVar5 + -4) = puVar4[-1];
    *(undefined4 *)(iVar5 + -8) = uVar2;
    *(undefined4 *)(iVar5 + -0xc) = uVar1;
    puVar4[-3] = 0;
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    param_2[1] = param_2[1] + -0xc;
    puVar4 = puVar4 + -3;
  }
  iVar3 = *param_1;
  *param_1 = iVar5;
  param_2[1] = iVar3;
  iVar5 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar5;
  iVar5 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar5;
  *param_2 = param_2[1];
  return;
}


