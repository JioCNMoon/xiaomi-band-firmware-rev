//  @ 0xc1d3a50  (thumb)

void FUN_0c1d3a50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  
  bVar5 = *(byte *)(param_1 + 0x3c) & 3;
  if (bVar5 == 1) {
    uVar6 = 0x27d1;
LAB_0c1d3a66:
    nfc_cjson_data_dump(param_1,uVar6);
LAB_0c1d3a6a:
    iVar7 = 0x27d1;
  }
  else {
    if (bVar5 == 2) {
      iVar7 = FUN_0c1ba64c(param_1,0,param_3,param_4,param_4);
      if (iVar7 == 0x27d1) {
        uVar6 = 100;
        goto LAB_0c1d3a66;
      }
      goto LAB_0c1d3a6a;
    }
    if ((*(byte *)(param_1 + 0x3c) & 3) != 0) goto LAB_0c1d3a74;
    iVar7 = FUN_0c1ba64c();
    if (iVar7 == 0x27d1) {
      nfc_cjson_data_dump(param_1,100);
    }
    iVar7 = FUN_0c1ba65a(param_1,0);
    if (iVar7 != 0x27d1) goto LAB_0c1d3a74;
    uVar4 = FUN_0c1ba64c(param_1,0);
    if (((uVar4 & 0x6000) == 0x2000) && ((short)((ushort)uVar4 & 0x9fff) < 0x7d1)) {
      uVar4 = 100;
    }
    sVar1 = FUN_0c1d3888(param_1,uVar4);
    sVar2 = func_0x0c45980e(param_1);
    sVar3 = func_0x0c45983a(param_1);
    iVar7 = (int)(short)(sVar1 + sVar2 + sVar3);
  }
  nfc_nfcid_command_batch(param_1,iVar7);
LAB_0c1d3a74:
  FUN_0c1d1e32(param_1);
  return;
}


