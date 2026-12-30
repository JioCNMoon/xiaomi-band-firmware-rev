// ms_inttoopus @ 0xc44be20  (thumb)

void ms_inttoopus(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int unaff_r7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  pbVar1 = (byte *)0xc44be34;
  if (SBORROW4(unaff_r7 + -0x144,0x36)) {
    pbVar1 = (byte *)0xc44be4c;
    param_3 = (uint)*(ushort *)(param_3 + 0x2e);
  }
  if (SBORROW4((uint)*(ushort *)((unaff_r7 + -0x144 >> 0x11) + 0x3c),0x6c)) {
    puVar8 = (undefined8 *)&stack0xfffffff4;
  }
  else {
    puVar8 = (undefined8 *)&stack0xffffffe4;
  }
  iVar2 = clearExcept(0x2c679e69,1,param_3);
  if (iVar2 < 0) {
    func_0x0c4349c0(pbVar1,0);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
    *(undefined4 *)puVar8 = uVar6;
    *(undefined4 *)((int)puVar8 + 4) = uVar4;
    FUN_0c06b0e8(3,0x2c771021,0x2c676d30,0x2c679e96);
  }
  else {
    iVar5 = FUN_0c2ff458(iVar2,pbVar1,0xcc);
    if (iVar5 != 0xcc) {
      func_0x0c4349c0(pbVar1,0,0xcc);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
      *(undefined4 *)puVar8 = uVar6;
      *(undefined4 *)((int)puVar8 + 4) = uVar4;
      FUN_0c06b0e8(3,0x2c771036,0x2c676d30,0x2c679e96);
    }
    FUN_0c2fdba4(iVar2);
    FUN_0c06b0e8(6,0x2c77104b,0x2c676d30,0x2c679e96);
    FUN_0c06b0e8(6,0x2c77105c,0x2c676d30,*pbVar1);
    pbVar7 = pbVar1;
    for (iVar2 = 0; pbVar7 = pbVar7 + 4,
        (int)(iVar2 + (uint)*pbVar1 * -5) < 0 != SBORROW4(iVar2,(uint)*pbVar1 * 5);
        iVar2 = iVar2 + 1) {
      uVar9 = FUN_0c486028(*(undefined4 *)pbVar7);
      *puVar8 = uVar9;
      FUN_0c06b0e8(6,0x2c679e48,0x2c676d30);
    }
  }
  return;
}


