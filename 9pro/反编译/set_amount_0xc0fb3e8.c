// set_amount @ 0xc0fb3e8  (thumb)

void set_amount(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  byte *pbVar4;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  do {
    if (in_r3 == 0) {
      uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
      uVar1 = (uint)*pbVar4;
    }
    *unaff_r4 = uVar1;
LAB_0c0fb3c8:
    while (uVar1 = *unaff_r4, uVar1 == 0xd) {
LAB_0c0fb45c:
      alipay_log_ext();
      on_create();
      if (unaff_r5 == (undefined4 *)0x0) {
        *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
      }
    }
    if ((int)uVar1 < 0xe) {
      if (uVar1 == 0xffffffff) {
        uVar3 = 0x2c6619cd;
        if (unaff_r5 != (undefined4 *)0x0) {
          uVar3 = 0x2c6618f6;
        }
        func_0x0c100dfc(unaff_r4[0xd],0x2c64ab46,uVar3);
        FUN_0c0f9154();
        goto LAB_0c0fb454;
      }
      if (uVar1 == 10) goto LAB_0c0fb45c;
    }
    else if (uVar1 == 0x5d) break;
    if (unaff_r5 != (undefined4 *)0x0) {
      alipay_log_ext();
    }
    in_r3 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = in_r3 + -1;
  } while( true );
  iVar2 = alipay_get_companyName();
  if (iVar2 == unaff_r6) {
    alipay_log_ext();
    iVar2 = *(int *)unaff_r4[0xe];
    *(int *)unaff_r4[0xe] = iVar2 + -1;
    if (iVar2 == 0) {
LAB_0c0fb454:
      uVar1 = func_0x0c10aa68(unaff_r4[0xe]);
    }
    else {
      pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
      *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
      uVar1 = (uint)*pbVar4;
    }
    *unaff_r4 = uVar1;
    if (unaff_r5 != (undefined4 *)0x0) {
      uVar3 = ble_notify_data_handle();
      *unaff_r5 = uVar3;
    }
    return;
  }
  goto LAB_0c0fb3c8;
}


