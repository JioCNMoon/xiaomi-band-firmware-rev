// set_alipay_bind_status_flag @ 0xc0f934c  (thumb)

undefined4 set_alipay_bind_status_flag(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  while( true ) {
    uVar2 = (uint)*(byte *)(unaff_r8 + *unaff_r4 + 1);
    if ((-1 < (int)(uVar2 << 0x1b)) && (*unaff_r4 != 0x2e)) break;
    alipay_log_ext();
    iVar3 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar3 + -1;
    if (iVar3 == 0) {
      uVar2 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
      uVar2 = (uint)*pbVar4;
    }
    *unaff_r4 = uVar2;
    while (iVar3 = wxcodepay_printf(), iVar3 != 0) {
      wxcodepay_printf();
    }
  }
  if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c0f93a2;
  alipay_log_ext();
  iVar3 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar3 + -1;
  if (iVar3 == 0) goto LAB_0c0f93c2;
  pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
  *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
  uVar2 = (uint)*pbVar4;
  while( true ) {
    *unaff_r4 = uVar2;
LAB_0c0f93a2:
    alipay_log_ext();
    iVar3 = func_0x0c100420(*(undefined4 *)unaff_r4[0xf]);
    if (iVar3 != 0) break;
    FUN_0c0f9154();
LAB_0c0f93c2:
    uVar2 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  if (*(char *)(unaff_r7 + 2) == '\x03') {
    uVar5 = unaff_r7[1];
    uVar1 = 0x123;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  else {
    uVar5 = unaff_r7[1];
    uVar1 = 0x122;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  return uVar1;
}


