// wxcodepay_printf @ 0xc0f92a4  (thumb)

undefined4 wxcodepay_printf(uint *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  uVar3 = *param_1;
  uVar2 = (uint)*param_2;
  if ((uVar3 == uVar2) || (uVar2 = (uint)param_2[1], uVar3 == uVar2)) {
    alipay_log_ext(param_1,uVar3,uVar2,uVar3,param_4);
    iVar4 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar4 + -1;
    if (iVar4 == 0) {
      uVar2 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar5 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
    }
    *param_1 = uVar2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


