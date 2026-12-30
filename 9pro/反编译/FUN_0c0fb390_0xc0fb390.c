// FUN_0c0fb390 @ 0xc0fb390  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0fb390(uint *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = param_1[1];
  alipay_log_ext(param_1,*param_1);
  iVar3 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar3 + -1;
  if (iVar3 == 0) {
    uVar1 = FUN_0c10aa68(param_1[0xe]);
  }
  else {
    pbVar4 = *(byte **)(param_1[0xe] + 4);
    *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
    uVar1 = (uint)*pbVar4;
  }
  *param_1 = uVar1;
  if ((uVar1 == 10) || (uVar1 == 0xd)) {
    FUN_0c0f9234(param_1);
  }
LAB_0c0fb3c8:
  do {
    while (uVar1 = *param_1, uVar1 == 0xd) {
LAB_0c0fb45c:
      alipay_log_ext(param_1,10);
      FUN_0c0f9234(param_1);
      if (param_2 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1[0xf] + 4) = 0;
      }
    }
    if ((int)uVar1 < 0xe) {
      if (uVar1 == 0xffffffff) {
        uVar2 = 0x2c6619cd;
        if (param_2 != (undefined4 *)0x0) {
          uVar2 = 0x2c6618f6;
        }
        uVar2 = FUN_0c100dfc(param_1[0xd],_alipay_reboot_deactive_cb,uVar2,uVar5);
        FUN_0c0f9154(param_1,uVar2,0x121);
        goto LAB_0c0fb454;
      }
      if (uVar1 == 10) goto LAB_0c0fb45c;
LAB_0c0fb3d8:
      if (param_2 != (undefined4 *)0x0) {
        alipay_log_ext(param_1);
      }
      iVar3 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        uVar1 = FUN_0c10aa68(param_1[0xe]);
      }
      else {
        pbVar4 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
        uVar1 = (uint)*pbVar4;
      }
      *param_1 = uVar1;
      goto LAB_0c0fb3c8;
    }
    if (uVar1 != 0x5d) goto LAB_0c0fb3d8;
    iVar3 = alipay_get_companyName(param_1);
    if (iVar3 == param_3) {
      alipay_log_ext(param_1,*param_1);
      iVar3 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
LAB_0c0fb454:
        uVar5 = FUN_0c10aa68(param_1[0xe]);
      }
      else {
        pbVar4 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
      }
      *param_1 = uVar5;
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = ble_notify_data_handle
                          (param_1,*(int *)param_1[0xf] + param_3,
                           ((int *)param_1[0xf])[1] + param_3 * -2);
        *param_2 = uVar2;
      }
      return;
    }
  } while( true );
}


