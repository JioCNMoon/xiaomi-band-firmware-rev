// FUN_0c19a188 @ 0xc19a188  (thumb)

void FUN_0c19a188(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  
  uVar1 = pad_ver(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),1,&UNK_0c21d7b9,param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(int *)(*(int *)(param_1 + 4) + 0x3b8) = param_1;
  iVar2 = FUN_0c44c298();
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar1 = CURL_SSLVERSION_TLSv1_3(*puVar3);
    FUN_0c06b0e8(3,0x2c67517e,0x2c674cc0,uVar4,uVar1);
  }
  else {
    *(int *)(param_1 + 0x80) = param_1;
    sport_base(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),param_1 + 0x80,iVar2);
    FUN_0c0930c0(param_1 + 0x80,1,&UNK_0c218321);
    FUN_0c06b0e8(7,0x2c675195,0x2c674cc0,*(undefined4 *)(param_1 + 0x68));
  }
  iVar2 = FUN_0c44c298();
  *(int *)(param_1 + 0x6c) = iVar2;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = *puVar3;
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar1 = CURL_SSLVERSION_TLSv1_3(*puVar3);
    FUN_0c06b0e8(3,0x2c6751b9,0x2c674cc0,uVar4,uVar1);
  }
  else {
    *(int *)(param_1 + 0xdc) = param_1;
    sport_base(*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),param_1 + 0xdc,iVar2);
    FUN_0c0930c0(param_1 + 0xdc,1,&UNK_0c218353);
    FUN_0c06b0e8(7,0x2c6751d1,0x2c674cc0,*(undefined4 *)(param_1 + 0x6c));
  }
  FUN_0c44d68c(param_1 + 0x24);
  FUN_0c44d68c(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
  uVar1 = get_audbits_by_samplebits(0x2c676420);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = get_audbits_by_samplebits(0x2c676418);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  uVar1 = get_audbits_by_samplebits(0x2c67304c);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  uRam200a1a98 = get_audbits_by_samplebits(0x2c676408);
  uRam200a1a9c = get_audbits_by_samplebits(0x2c67300c);
  uVar1 = get_audbits_by_samplebits(0x2c676410);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  FUN_0c18795c(param_1,0x2c673054,0,0,0);
  FUN_0c18795c(param_1,0x2c64afbc,0,0,0);
  FUN_0c18795c(param_1,0x2c673044,0,0,0);
  FUN_0c18795c(param_1,0x2c676400,0,0,0);
  uVar1 = FUN_0c187a54(param_1,extraout_r1,5000,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  return;
}


