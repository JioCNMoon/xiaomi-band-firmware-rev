// qrcode_pay_create @ 0xc0f94b4  (thumb)

void qrcode_pay_create(uint *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  alipay_log_ext(param_1,*param_1);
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
  bVar1 = *(byte *)(uVar4 + 0x2c64b11d);
  *param_1 = uVar4;
  on_destroy(param_1,bVar1 & 0x10,0x2c64a9c8);
  func_0x0c0fec4c(uVar4);
  return;
}


