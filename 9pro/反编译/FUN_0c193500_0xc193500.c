// FUN_0c193500 @ 0xc193500  (thumb)

void FUN_0c193500(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  
  uStack_24 = FUN_0c486a24(*param_2,param_2[1],1000000,0);
  uStack_20 = param_2[3];
  uStack_1c = param_2[2];
  uStack_18 = param_2[6];
  uStack_14 = *(byte *)((int)param_2 + 0x3d) & 0xf |
              (ushort)(0.0 < (float)param_2[0xb] * 10.0) * (short)(int)((float)param_2[0xb] * 10.0)
              * 0x10;
  iVar1 = FUN_0c1895bc(param_1 + 0x48,&uStack_24,0x12);
  if (iVar1 != 0x12) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6735eb,0x2c670e35,0x2c674d59,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  return;
}


