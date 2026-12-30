// FUN_0c6b7558 @ 0xc6b7558  (thumb)

void FUN_0c6b7558(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar10 = uRam2012caf0;
  if (param_5 != 0) {
    func_0x0c4c7d80(0x2012cac0,0x2012cac8,0x30);
    iVar3 = param_4 + -1 + param_3;
    iVar7 = 1;
    iVar4 = iVar3 - param_3 * (iVar3 / param_3);
    uVar10 = FUN_0c67ddfc(param_1[iVar4]);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x5edb9670,0x3f51afb5);
    uVar10 = fusion_center_subscribe_all((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
    puVar6 = (undefined4 *)0x2cd603a8;
    puVar8 = (undefined4 *)0x2012caf0;
    puVar9 = (undefined4 *)0x2cd60370;
    do {
      uVar2 = *puVar9;
      uVar5 = puVar9[1];
      uVar11 = FUN_0c67ddfc(param_1[(iVar3 - iVar7) - param_3 * ((iVar3 - iVar7) / param_3)]);
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
      uVar10 = fusion_center_subscribe_all
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                          (int)((ulonglong)uVar10 >> 0x20));
      uVar11 = _fusion_async_cb(*puVar6,puVar6[1],puVar8[-2],puVar8[-1]);
      uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + -2;
      puVar9 = puVar9 + 2;
    } while (iVar7 != 7);
    if (param_5 < 7) {
      iVar3 = (param_5 - 1) * 8;
      uVar11 = FUN_0c67ddfc(*param_1);
      uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                                *(undefined4 *)(iVar3 + 0x2cd60338),
                                *(undefined4 *)(iVar3 + 0x2cd6033c));
      uVar10 = fusion_center_subscribe_all
                         ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    }
    uRam2012caf0 = uVar10;
    fVar1 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    *(float *)(param_2 + iVar4 * 4) = -fVar1;
    uVar10 = uRam2012caf0;
  }
  uRam2012caf0._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uRam2012caf0._0_4_ = (undefined4)uVar10;
  return;
}


