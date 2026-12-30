// FUN_0c6bbb20 @ 0xc6bbb20  (thumb)

undefined4 FUN_0c6bbb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar3 = iRam2012cb0c;
  puVar8 = (undefined4 *)(iRam2012cb0c + 0xf60);
  func_0x0c4c7d80(puVar8,iRam2012cb0c + 0xf64,0x18,0x2012cb0c,param_2,param_3,param_4);
  func_0x0c4c7d80(iVar3 + 0xf7c,iVar3 + 0xf80,0x18);
  *(undefined4 *)(iVar3 + 0xf78) = param_1;
  uVar11 = FUN_0c67ddfc(param_1);
  uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x20000000,0x3f7d5bd8);
  uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
  puVar6 = (undefined4 *)(iVar3 + 0xf78);
  puVar9 = (undefined4 *)0x2cd60cc0;
  puVar10 = (undefined4 *)0x2cd60cf8;
  do {
    puVar1 = puVar6 + -1;
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    uVar12 = FUN_0c67ddfc(*puVar1);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar5);
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    uVar4 = *puVar9;
    uVar5 = puVar9[1];
    uVar12 = FUN_0c67ddfc(puVar6[6]);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar5);
    uVar11 = FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    puVar6 = puVar1;
    puVar9 = puVar9 + 2;
    puVar10 = puVar10 + 2;
  } while (puVar1 != puVar8);
  bVar2 = *(byte *)(iVar3 + 0xf98);
  uVar7 = (uint)bVar2;
  uVar4 = param_1;
  if ((uVar7 == 0) || (uVar4 = uRam2012cb10, uVar7 < 6)) {
    uRam2012cb10 = uVar4;
    uVar12 = FUN_0c67ddfc(uRam2012cb10);
    uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                              *(undefined4 *)(uVar7 * 8 + 0x2cd60c88),
                              *(undefined4 *)(uVar7 * 8 + 0x2cd60c8c));
    uVar11 = fusion_center_subscribe_all
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
    *(byte *)(iVar3 + 0xf98) = bVar2 + 1;
  }
  uVar4 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  *(undefined4 *)(iVar3 + 0xf94) = uVar4;
  return uVar4;
}


