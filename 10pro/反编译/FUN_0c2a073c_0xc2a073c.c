// FUN_0c2a073c @ 0xc2a073c  (thumb)

uint FUN_0c2a073c(int *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int aiStack_1c [2];
  
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 8) & 2;
  if (uVar3 != 0) {
    uVar3 = (**(code **)(*(int *)(iVar2 + 0x21c) + 0x68))(iVar2,param_2,aiStack_1c);
    if (uVar3 == 0) {
      iVar2 = *param_1;
      param_1[0x1d] = aiStack_1c[0];
      if (*(int *)(iVar2 + 8) << 0x1f < 0) {
        FUN_0c27ecf8();
        FUN_0c29b6ac(param_1,0);
        return 0;
      }
      uVar3 = (**(code **)(*(int *)(iVar2 + 0x21c) + 0x6c))(iVar2,aiStack_1c[0],param_1 + 3);
      if (uVar3 == 0) {
        return 0;
      }
      param_1[0x1d] = -1;
      return uVar3;
    }
    iVar2 = *param_1;
    param_1[0x1d] = -1;
  }
  FUN_0c27ed60(iVar2,param_2);
  if ((*(int *)(*param_1 + 8) << 0x1f < 0) && (uVar3 = FUN_0c29b6ac(param_1,0), uVar3 == 0)) {
    piVar1 = (int *)(param_2 + 0x10);
    if (((ushort *)param_1[0xb])[1] < *(ushort *)param_1[0xb]) {
      piVar1 = (int *)(param_2 + 0xc);
    }
    iVar2 = *piVar1;
    if (*param_2 == '\x04') {
      iVar2 = 0x48;
    }
    else if (iVar2 == 0) {
      iVar2 = 0x48;
    }
    iVar2 = pmu_rtc_calendar_data_valid_check((short)param_1[0x15],0x1200,iVar2);
    param_1[0x1e] = iVar2;
    return 0;
  }
  return uVar3;
}


