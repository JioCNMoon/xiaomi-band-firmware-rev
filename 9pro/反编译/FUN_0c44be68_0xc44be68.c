// FUN_0c44be68 @ 0xc44be68  (thumb)

void FUN_0c44be68(byte *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  char in_NG;
  char in_OV;
  undefined8 uVar8;
  
  if (in_NG == in_OV) {
    puVar7 = (undefined8 *)&stack0xffffffe4;
  }
  else {
    puVar7 = (undefined8 *)&stack0xfffffff4;
  }
  iVar1 = clearExcept(0x2c679e69,1);
  if (iVar1 < 0) {
    func_0x0c4349c0(param_1,0);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    *(undefined4 *)puVar7 = uVar5;
    *(undefined4 *)((int)puVar7 + 4) = uVar3;
    FUN_0c06b0e8(3,0x2c771021,0x2c676d30,0x2c679e96);
  }
  else {
    iVar4 = FUN_0c2ff458(iVar1,param_1,0xcc);
    if (iVar4 != 0xcc) {
      func_0x0c4349c0(param_1,0,0xcc);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      *(undefined4 *)puVar7 = uVar5;
      *(undefined4 *)((int)puVar7 + 4) = uVar3;
      FUN_0c06b0e8(3,0x2c771036,0x2c676d30,0x2c679e96);
    }
    FUN_0c2fdba4(iVar1);
    FUN_0c06b0e8(6,0x2c77104b,0x2c676d30,0x2c679e96);
    FUN_0c06b0e8(6,0x2c77105c,0x2c676d30,*param_1);
    pbVar6 = param_1 + 4;
    for (iVar1 = 0; (int)(iVar1 + (uint)*param_1 * -5) < 0 != SBORROW4(iVar1,(uint)*param_1 * 5);
        iVar1 = iVar1 + 1) {
      uVar8 = FUN_0c486028(*(undefined4 *)pbVar6);
      *puVar7 = uVar8;
      FUN_0c06b0e8(6,0x2c679e48,0x2c676d30);
      pbVar6 = pbVar6 + 4;
    }
  }
  return;
}


