// widget_update @ 0xc19034c  (thumb)

int widget_update(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_1[2] + 1;
  param_1[2] = uVar5;
  iVar6 = (uVar5 - param_1[1] * (uVar5 / (uint)param_1[1])) * 0x18;
  puVar4 = (undefined4 *)(*param_1 + iVar6);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar4 = *param_2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    uVar1 = param_2[5];
    puVar4[4] = param_2[4];
    puVar4[5] = uVar1;
  }
  return *param_1 + iVar6;
}


