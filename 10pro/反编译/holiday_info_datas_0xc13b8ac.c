// holiday_info_datas @ 0xc13b8ac  (FUN_0c3a2658)

undefined4 holiday_info_datas(char *param_1,int param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  if (*param_1 != '\x01') {
    func_0x0c124180(0x2cb2ad94,0x229,0,param_4,param_4);
    return 0xffffffea;
  }
  if (param_2 != 1) {
    return 0xffffffa4;
  }
  if (param_3 == 8) {
    if (*param_5 != 4) {
      return 0xffffffea;
    }
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0xe0);
    if (param_1[1] != '\x02') {
      *param_4 = uVar2;
      return 0;
    }
  }
  else {
    if (param_3 != 0xc) {
      return 0xffffffa4;
    }
    if (*param_5 != 4) {
      return 0xffffffea;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xe4);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = (uint)*(ushort *)(iVar1 + 0xe0);
    }
    if (param_1[1] != '\x02') goto LAB_0c13b8e2;
  }
  uVar2 = uVar2 - 0x70;
LAB_0c13b8e2:
  *param_4 = uVar2;
  return 0;
}


