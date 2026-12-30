// FUN_0c7462ec @ 0xc7462ec  (thumb)

int FUN_0c7462ec(int *param_1,uint *param_2,char *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  
  iVar3 = FUN_0c7470d0(param_2,param_3);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar8 = *param_2;
  uVar6 = uVar8 - param_4;
  param_2[1] = uVar8;
  *param_2 = uVar6;
  uVar11 = 0;
  if ((uint)param_1[3] < (uint)param_1[4]) {
    uVar10 = param_1[4] - param_1[3];
    uVar2 = uVar10;
    if (uVar6 < uVar8) {
      uVar2 = param_4 + uVar10;
      uVar11 = param_4;
    }
    param_4 = uVar2;
    if (12000 < param_4) {
LAB_0c746330:
      FUN_0c72a0f0(0x2cc80d28,param_4,12000);
      return 6;
    }
    uVar8 = ctrl_data_init(param_4);
    func_0x0c4c8db0(uVar8,param_1[3],uVar10);
    uVar10 = uVar8 + uVar10;
    uVar6 = uVar8 + param_4;
  }
  else {
    if (*param_3 == '\0') {
      return 0;
    }
    if (uVar6 < uVar8) {
      if (12000 < param_4) goto LAB_0c746330;
      uVar10 = ctrl_data_init(param_4);
      uVar6 = uVar10 + param_4;
      uVar8 = uVar10;
      uVar11 = param_4;
    }
    else {
      uVar10 = ctrl_data_init();
      uVar6 = uVar10;
      uVar8 = uVar10;
    }
  }
  func_0x0c4c8db0(uVar10,*param_2,uVar11);
  status_init(param_1[3]);
  *param_2 = uVar8;
  param_1[3] = uVar8;
  param_2[1] = uVar6;
  param_1[4] = uVar6;
  if (*param_3 == '\0') {
    return 0;
  }
  cVar1 = *(char *)(param_1[1] + 0xe);
  iVar3 = *(int *)(param_1[1] + 8);
  if (cVar1 == '\x05') {
    puVar9 = (undefined4 *)(iVar3 + 0x10);
  }
  else if (cVar1 == '\a') {
    puVar9 = (undefined4 *)(iVar3 + 0x14);
  }
  else {
    if (cVar1 != '\x03') {
      return 0xe;
    }
    puVar9 = (undefined4 *)(iVar3 + 10);
  }
  uVar7 = *(undefined4 *)(param_3 + 0xc);
  uVar4 = *(undefined4 *)(param_3 + 4);
  uVar5 = *(undefined4 *)(param_3 + 8);
  *puVar9 = *(undefined4 *)param_3;
  puVar9[1] = uVar4;
  puVar9[2] = uVar5;
  puVar9[3] = uVar7;
  *(char *)(puVar9 + 4) = param_3[0x10];
  if (*param_1 != 0) {
    FUN_0c72b33c(param_1);
  }
  FUN_0c7460cc(param_1);
  return 0xcccc;
}


