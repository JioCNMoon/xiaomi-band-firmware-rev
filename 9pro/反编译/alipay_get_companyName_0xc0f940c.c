// alipay_get_companyName @ 0xc0f940c  (thumb)

uint alipay_get_companyName(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *param_1;
  alipay_log_ext(param_1,uVar5,param_3,param_4,param_4);
  iVar2 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar1 = func_0x0c10aa68(param_1[0xe]);
  }
  else {
    pbVar3 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
  }
  iVar2 = 0;
  while (*param_1 = uVar1, uVar1 == 0x3d) {
    alipay_log_ext(param_1,0x3d);
    iVar4 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar4 + -1;
    if (iVar4 == 0) {
      uVar1 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar3 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    }
    iVar2 = iVar2 + 1;
  }
  if (uVar1 == uVar5) {
    uVar5 = iVar2 + 2;
  }
  else {
    uVar5 = (uint)(iVar2 == 0);
  }
  return uVar5;
}


