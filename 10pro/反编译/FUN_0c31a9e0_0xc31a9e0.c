// FUN_0c31a9e0 @ 0xc31a9e0  (thumb)

int FUN_0c31a9e0(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  iVar1 = CURLOPT_SSL_EC_CURVES();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_0c13d64c(iVar1,0x2cca9ba0,1,0);
    if (iVar2 < 0) {
      uVar8 = FUN_0c1245bc();
      uVar6 = uVar8 & 0xffffffff00000000;
      iVar2 = -*(int *)uVar8;
    }
    else {
      uVar6 = report_screen_on_count_power_event(0x181);
      pbVar3 = (byte *)uVar6;
      if (pbVar3 != (byte *)0x0) {
LAB_0c31aa16:
        uVar7 = FUN_0c31a6c0(iVar1,pbVar3,0,2);
        uVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),pbVar3);
        if ((int)uVar7 < 0) {
          uVar7 = FUN_0c1245bc();
          uVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),pbVar3);
          iVar2 = -*(int *)uVar7;
        }
        else {
          uVar4 = (uint)*pbVar3;
          if (uVar4 != 0) goto LAB_0c31aa84;
          uVar5 = (uint)pbVar3[1];
          if (uVar5 != 0) goto LAB_0c31aa32;
          iVar2 = 0;
        }
        goto LAB_0c31aa68;
      }
      iVar2 = -0xc;
    }
LAB_0c31aa68:
    aod_alarm_cb((int)uVar6,(int)(uVar6 >> 0x20));
    FUN_0c0f9e48(iVar1);
  }
  return iVar2;
LAB_0c31aa84:
  if (uVar4 < 0x80) {
    uVar5 = (uint)pbVar3[1];
LAB_0c31aa32:
    if (uVar5 != 0xff) {
      iVar2 = FUN_0c31a6c0(iVar1,pbVar3,2,uVar5 + uVar4 + 2);
      uVar6 = CONCAT44(pbVar3 + uVar4 + 2,pbVar3);
      if (iVar2 < 0) goto LAB_0c31aa68;
      if ((pbVar3 + 2)[uVar4 - 1] == 0) {
        (*param_1)(pbVar3 + 2,pbVar3 + uVar4 + 2,uVar5,param_2);
      }
    }
  }
  goto LAB_0c31aa16;
}


