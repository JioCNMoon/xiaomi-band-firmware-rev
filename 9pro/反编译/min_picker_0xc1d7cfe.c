// min_picker @ 0xc1d7cfe  (thumb)

int min_picker(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 uStack_14;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  pcVar3 = *(code **)(iVar1 + 0x18);
  if (pcVar3 == (code *)0x0) {
    return 9;
  }
  if (*(short *)(iVar1 + 2) == 0) {
LAB_0c1d7d40:
    iVar1 = (*pcVar3)(iVar1,*param_1,param_2,param_3);
  }
  else {
    if (param_3 == 1) {
      *(uint *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + param_2;
LAB_0c1d7d2a:
      puVar2 = (uint *)param_1[2];
      param_2 = puVar2[2];
      if ((param_2 < *puVar2) || (puVar2[1] < param_2)) {
        param_3 = 0;
        iVar1 = param_1[1];
        pcVar3 = *(code **)(iVar1 + 0x18);
        goto LAB_0c1d7d40;
      }
    }
    else {
      if (param_3 == 2) {
        iVar1 = (*pcVar3)(iVar1,*param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = (**(code **)(param_1[1] + 0x1c))(param_1[1],*param_1,&uStack_14);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined4 *)(param_1[2] + 8) = uStack_14;
        return 0;
      }
      if (param_3 == 0) {
        *(uint *)(param_1[2] + 8) = param_2;
        goto LAB_0c1d7d2a;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


