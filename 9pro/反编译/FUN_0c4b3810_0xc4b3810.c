// FUN_0c4b3810 @ 0xc4b3810  (thumb)

undefined4 FUN_0c4b3810(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar3 = iRam200ec1e8;
  puVar9 = (undefined4 *)(iRam200ec1e8 + 0xf60);
  func_0x0c434b28(puVar9,iRam200ec1e8 + 0xf64,0x18,0x200ec1e8,param_2,param_3,param_4);
  func_0x0c434b28(iVar3 + 0xf7c,iVar3 + 0xf80,0x18);
  *(undefined4 *)(iVar3 + 0xf78) = param_1;
  uVar11 = FUN_0c486028(param_1);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x20000000,0x3f7d5bd8);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  puVar6 = (undefined4 *)(iVar3 + 0xf78);
  puVar8 = (undefined4 *)0x2c7ae5e8;
  puVar10 = (undefined4 *)0x2c7ae620;
  do {
    puVar1 = puVar6 + -1;
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    uVar12 = FUN_0c486028(*puVar1);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar5);
    uVar11 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    uVar4 = *puVar8;
    uVar5 = puVar8[1];
    uVar12 = FUN_0c486028(puVar6[6]);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar5);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    puVar6 = puVar1;
    puVar8 = puVar8 + 2;
    puVar10 = puVar10 + 2;
  } while (puVar1 != puVar9);
  bVar2 = *(byte *)(iVar3 + 0xf98);
  uVar7 = (uint)bVar2;
  uVar4 = param_1;
  if ((uVar7 == 0) || (uVar4 = uRam200ec1f0, uVar7 < 6)) {
    uRam200ec1f0 = uVar4;
    uVar12 = FUN_0c486028(uRam200ec1f0);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                          *(undefined4 *)(uVar7 * 8 + 0x2c7ae650),
                          *(undefined4 *)(uVar7 * 8 + 0x2c7ae654));
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    *(byte *)(iVar3 + 0xf98) = bVar2 + 1;
  }
  uVar4 = FUN_0c4866c8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  *(undefined4 *)(iVar3 + 0xf94) = uVar4;
  return uVar4;
}


