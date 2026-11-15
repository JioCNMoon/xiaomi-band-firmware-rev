// create_widget_page @ 0xc0f9304  (thumb)

undefined4 create_widget_page(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  if (in_r3 == 0) {
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  else {
    pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
    uVar1 = (uint)*pbVar4;
  }
  *unaff_r4 = uVar1;
  if (unaff_r6 == 0x30) {
    wxcodepay_printf();
  }
  while( true ) {
    while (iVar2 = wxcodepay_printf(), iVar2 != 0) {
      wxcodepay_printf();
    }
    uVar1 = (uint)*(byte *)(*unaff_r4 + 0x2c64b11d);
    if ((-1 < (int)(uVar1 << 0x1b)) && (*unaff_r4 != 0x2e)) break;
    alipay_log_ext();
    iVar2 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
      uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
      uVar1 = (uint)*pbVar4;
    }
    *unaff_r4 = uVar1;
  }
  if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c0f93a2;
  alipay_log_ext();
  iVar2 = *(int *)unaff_r4[0xe];
  *(int *)unaff_r4[0xe] = iVar2 + -1;
  if (iVar2 == 0) goto LAB_0c0f93c2;
  pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
  *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
  uVar1 = (uint)*pbVar4;
  while( true ) {
    *unaff_r4 = uVar1;
LAB_0c0f93a2:
    alipay_log_ext();
    iVar2 = func_0x0c100420(*(undefined4 *)unaff_r4[0xf]);
    if (iVar2 != 0) break;
    FUN_0c0f9154();
LAB_0c0f93c2:
    uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
  }
  if (*(char *)(unaff_r7 + 2) == '\x03') {
    uVar5 = unaff_r7[1];
    uVar3 = 0x123;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  else {
    uVar5 = unaff_r7[1];
    uVar3 = 0x122;
    *unaff_r5 = *unaff_r7;
    unaff_r5[1] = uVar5;
  }
  return uVar3;
}


