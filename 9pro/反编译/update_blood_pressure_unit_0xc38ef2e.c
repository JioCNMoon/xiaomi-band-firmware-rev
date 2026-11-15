// update_blood_pressure_unit @ 0xc38ef2e  (thumb)

void update_blood_pressure_unit(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  
  pcVar4 = *(code **)(*param_1 + 0x30);
  while (param_1 = (int *)(*pcVar4)(param_1), param_1 != (int *)0x0) {
    iVar2 = param_1[0x24];
    iVar5 = param_1[0x2c];
    iVar3 = param_1[0x1c];
    iVar1 = func_0x0c1bbcc8(param_1[5]);
    *param_2 = *param_2 - ((iVar5 + iVar2 + iVar3) - iVar1);
    iVar2 = param_1[0x26];
    iVar5 = param_1[0x2d];
    iVar3 = param_1[0x1e];
    iVar1 = func_0x0c1bbd02(param_1[5]);
    param_2[1] = param_2[1] - ((iVar5 + iVar2 + iVar3) - iVar1);
    pcVar4 = *(code **)(*param_1 + 0x30);
  }
  return;
}


