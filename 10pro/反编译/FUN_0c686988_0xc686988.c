// FUN_0c686988 @ 0xc686988  (thumb)

int FUN_0c686988(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  fusion_center_subscribe_all(param_1,param_2,0,0x3fe00000);
  iVar1 = FUN_0c67e40c();
  uVar10 = FUN_0c67ddd8();
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  _fusion_async_cb(uVar2,uVar5,0x54400000,0x3ff921fb);
  uVar10 = FUN_0c67db3c();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar3 = (undefined4)uVar10;
  uVar11 = _fusion_async_cb(uVar2,uVar5,0x1a626331,0x3dd0b461);
  if ((0x1f < iVar1) || (*(uint *)((iVar1 + -1) * 4 + 0x2cd53448) == unaff_r5)) {
    uVar12 = FUN_0c67db3c(uVar3,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    if ((int)((unaff_r5 >> 0x14) - ((uint)((int)((ulonglong)uVar12 >> 0x20) << 1) >> 0x15)) < 0x11)
    goto FUN_0c686b2c;
    uVar11 = _fusion_async_cb(uVar2,uVar5,0x1a600000,0x3dd0b461);
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar10 = FUN_0c67db3c(uVar3,uVar6,(int)uVar11,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar4 = (undefined4)uVar10;
    uVar12 = FUN_0c67db3c(uVar3,uVar6);
    uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar7);
    uVar12 = _fusion_async_cb(uVar2,uVar5,0x2e037073,0x3ba3198a);
    uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    uVar12 = FUN_0c67db3c(uVar4,uVar8);
    if ((int)(((int)unaff_r5 >> 0x14) - ((uint)((int)((ulonglong)uVar12 >> 0x20) << 1) >> 0x15)) <
        0x32) goto FUN_0c686b2c;
    uVar11 = _fusion_async_cb(uVar2,uVar5,0x2e000000,0x3ba3198a);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar10 = FUN_0c67db3c(uVar4,uVar8,(int)uVar11,uVar3);
    uVar12 = FUN_0c67db3c(uVar4,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar3);
    uVar12 = _fusion_async_cb(uVar2,uVar5,0x252049c1,0x397b839a);
    uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
  }
  uVar12 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
FUN_0c686b2c:
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  uStack0000000c = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack00000008 = (undefined4)uVar11;
  *unaff_r4 = uVar12;
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,iVar9);
  uVar10 = FUN_0c67db3c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uStack00000008,uStack0000000c);
  unaff_r4[1] = uVar10;
  if (unaff_r6 < 0) {
    iVar1 = -iVar1;
    *(int *)unaff_r4 = (int)uVar12;
    *(int *)((int)unaff_r4 + 4) = iVar9 + -0x80000000;
    *(int *)(unaff_r4 + 1) = (int)uVar10;
    *(int *)((int)unaff_r4 + 0xc) = (int)((ulonglong)uVar10 >> 0x20) + -0x80000000;
  }
  return iVar1;
}


