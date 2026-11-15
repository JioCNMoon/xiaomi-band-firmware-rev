// alipay_notify_ble_write @ 0xc0f92e8  (thumb)

undefined4 alipay_notify_ble_write(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  
  uVar4 = *param_1;
  alipay_log_ext(param_1,uVar4);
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
  *param_1 = uVar1;
  if ((uVar4 == 0x30) && (iVar2 = wxcodepay_printf(param_1,0x2c64a9b1), iVar2 != 0)) {
    uVar5 = 0x2c64a9ae;
  }
  else {
    uVar5 = 0x2c64a9ab;
  }
  while( true ) {
    while (iVar2 = wxcodepay_printf(param_1,uVar5), iVar2 != 0) {
      wxcodepay_printf(param_1,0x2c64a9b4);
    }
    uVar4 = (uint)*(byte *)(*param_1 + 0x2c64b11d);
    if ((-1 < (int)(uVar4 << 0x1b)) && (*param_1 != 0x2e)) break;
    alipay_log_ext(param_1);
    iVar2 = *(int *)param_1[0xe];
    *(int *)param_1[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
      uVar4 = func_0x0c10aa68(param_1[0xe]);
    }
    else {
      pbVar3 = *(byte **)(param_1[0xe] + 4);
      *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    *param_1 = uVar4;
  }
  if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c0f93a2;
  alipay_log_ext(param_1);
  iVar2 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar2 + -1;
  if (iVar2 == 0) goto LAB_0c0f93c2;
  pbVar3 = *(byte **)(param_1[0xe] + 4);
  *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
  uVar4 = (uint)*pbVar3;
  while( true ) {
    *param_1 = uVar4;
LAB_0c0f93a2:
    alipay_log_ext(param_1,0);
    iVar2 = func_0x0c100420(*(undefined4 *)param_1[0xf],&uStack_30);
    if (iVar2 != 0) break;
    FUN_0c0f9154(param_1,0x2c64a9b7,0x122);
LAB_0c0f93c2:
    uVar4 = func_0x0c10aa68(param_1[0xe]);
  }
  if (cStack_28 == '\x03') {
    uVar5 = 0x123;
    *param_2 = uStack_30;
    param_2[1] = uStack_2c;
  }
  else {
    uVar5 = 0x122;
    *param_2 = uStack_30;
    param_2[1] = uStack_2c;
  }
  return uVar5;
}


