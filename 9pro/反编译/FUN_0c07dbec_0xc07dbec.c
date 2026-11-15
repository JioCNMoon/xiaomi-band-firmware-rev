//  @ 0xc07dbec  (thumb)

int FUN_0c07dbec(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  undefined1 auStack_80 [8];
  uint uStack_78;
  
  uVar6 = param_3[1];
  if ((param_2 < 2) || (iVar5 = func_0x0c434c78(uVar6,0x2c65c593), iVar5 == 0)) {
    iVar5 = 0;
    iVar8 = 0;
    iVar3 = 0x2c5ea3f6;
  }
  else {
    iVar5 = func_0x0c434c78(uVar6,0x2c62b0ac);
    if (iVar5 == 0) {
      iVar5 = func_0x0c03e244(0x2c5ea421);
      if (iVar5 == 0) {
        iVar5 = 0x2c5ea3f6;
      }
      iVar8 = FUN_0c06756c(iVar5);
      iVar5 = 0;
      iVar3 = iVar8;
    }
    else {
      iVar5 = func_0x0c434c78(uVar6,0x2c6f6a08);
      if (iVar5 == 0) {
        setUint32();
        iVar8 = FUN_0c06756c();
        iVar3 = CURL_SSLVERSION_TLSv1_1();
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_0c07c894(param_1,uVar6);
        iVar8 = 0;
        iVar3 = iVar5;
      }
    }
  }
  iVar1 = func_0x0c2ffc38(iVar3,auStack_80);
  if (-1 < iVar1) {
    if ((uStack_78 & 0xf000) == 0x4000) {
      iVar3 = FUN_0c0651ec(iVar3,0);
      if (iVar3 != 0) {
        func_0x0c03bacc();
        iVar4 = func_0x0c03e244(0x2c5e8018);
        iVar1 = 0x2c65f041;
        if (iVar4 != 0) {
          iVar1 = iVar4;
        }
        func_0x0c45f08c(0x2c5e8015,iVar1);
        iVar1 = func_0x0c45f08c(0x2c5e8018,iVar3);
        FUN_0c070790(iVar3);
        func_0x0c03b900();
        if (iVar1 == 0) goto LAB_0c07dce4;
      }
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = 0x14;
    }
  }
  uVar6 = *param_3;
  pcVar7 = *(code **)(param_1 + 0x14);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  (*pcVar7)(param_1,0x2c5ea2c5,uVar6,0x2c5e801c,*puVar2);
  iVar1 = -1;
LAB_0c07dce4:
  if (iVar8 != 0) {
    FUN_0c070790(iVar8);
  }
  if (iVar5 != 0) {
    FUN_0c07bbb2(iVar5);
  }
  return iVar1;
}


