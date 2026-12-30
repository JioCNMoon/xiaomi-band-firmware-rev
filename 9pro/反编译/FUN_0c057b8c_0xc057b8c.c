// FUN_0c057b8c @ 0xc057b8c  (thumb)

int FUN_0c057b8c(int *param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte abStack_19 [5];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_0c064b8a(0x2c5dd0e4,0x1143,0);
  }
  iVar5 = *piVar1;
  if (iVar5 != 1) {
    if (iVar5 == 3) {
      param_1 = piVar1 + -0x1a;
    }
    else {
      if (iVar5 != 0x1f) {
        return -0x16;
      }
      param_1 = piVar1 + -0x34;
    }
  }
  FUN_0c06b0e8(6,0x2c5dd2af,param_3,param_4);
  switch(param_3) {
  case 0xa69:
    add_valid_device_with_rssi(param_1,0,abStack_19,1);
    uVar4 = (uint)abStack_19[0];
    uVar2 = 0x2c5dd316;
    *param_4 = abStack_19[0];
    uVar3 = uVar4;
    goto code_r0x0c057c8c;
  case 0xa6a:
    uVar2 = 0x2c5dd33e;
    uVar3 = (1000000U / (uint)param_1[0x12]) * 100;
    *(short *)param_4 = (short)uVar3;
    uVar4 = param_1[0x12];
    uVar3 = uVar3 & 0xfc;
code_r0x0c057c8c:
    FUN_0c06b0e8(6,uVar2,uVar4,uVar3);
    iVar5 = 0;
    break;
  case 0xa6b:
    iVar5 = *(int *)(param_4 + 4);
    param_1[0x5f] = iVar5;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    iVar5 = bt_scan_reigger_timeout(param_1,iVar5);
    if (iVar5 < 0) {
      FUN_0c06b0e8(3,0x2c5dd2d8,iVar5);
    }
    break;
  case 0xa6c:
    iVar5 = *(int *)(param_4 + 4);
    FUN_0c478dc6(param_1,0);
    FUN_0c06e82c(0x1c2);
    wear_state_subscribe(param_1,0);
    FUN_0c06e82c(80000);
    if (iVar5 == 8) {
      uVar2 = 2;
code_r0x0c057c66:
      iVar5 = lc_proto_send_thread_init(param_1,uVar2);
    }
    else {
      if (iVar5 < 9) {
        if (iVar5 == 2) {
          uVar2 = 0;
        }
        else {
          if (iVar5 != 4) goto code_r0x0c057c30;
          uVar2 = 1;
        }
        goto code_r0x0c057c66;
      }
      if (iVar5 == 0x10) {
        uVar2 = 3;
        goto code_r0x0c057c66;
      }
code_r0x0c057c30:
      iVar5 = -0x16;
    }
    wear_state_subscribe(param_1,1);
    if (iVar5 < 0) {
      FUN_0c06b0e8(3,0x2c5dd2f6,iVar5);
    }
    FUN_0c478dc6(param_1,1);
    FUN_0c06e82c(0x1c2);
    break;
  default:
    iVar5 = -0x19;
  }
  return iVar5;
}


