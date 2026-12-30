// FUN_0c6867ec @ 0xc6867ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6867ec(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uVar9 = param_6 & 0x7fffffff;
  if (uVar9 < 0x3fe921fc) {
    *param_3 = CONCAT44(param_2,param_1);
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    return 0;
  }
  if (uVar9 < 0x4002d97c) {
    if ((int)param_6 < 1) {
      uVar14 = fusion_center_subscribe_all(param_5,param_6,0x54400000,0x3ff921fb);
      uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar3 = (undefined4)uVar14;
      if (uVar9 == 0x3ff921fb) {
        uVar15 = fusion_center_subscribe_all(uVar3,uVar13,0x1a600000,0x3dd0b461);
        uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar14 = fusion_center_subscribe_all((int)uVar15,uVar3,0x2e037073,0x3ba3198a);
        uVar15 = FUN_0c67db3c((int)uVar15,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar15 = fusion_center_subscribe_all
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x2e037073,0x3ba3198a);
      }
      else {
        uVar14 = fusion_center_subscribe_all(uVar3,uVar13,0x1a626331,0x3dd0b461);
        uVar15 = FUN_0c67db3c(uVar3,uVar13,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar15 = fusion_center_subscribe_all
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1a626331,0x3dd0b461);
      }
      *param_3 = uVar14;
      param_3[1] = uVar15;
      return -1;
    }
    uVar14 = FUN_0c67db3c();
    uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar3 = (undefined4)uVar14;
    if (uVar9 == 0x3ff921fb) {
      uVar15 = FUN_0c67db3c(uVar3,uVar13,0x1a600000,0x3dd0b461);
      uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar14 = FUN_0c67db3c((int)uVar15,uVar3,0x2e037073,_FUN_0c686a04);
      uVar15 = FUN_0c67db3c((int)uVar15,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x2e037073,_FUN_0c686a04);
    }
    else {
      uVar14 = FUN_0c67db3c(uVar3,uVar13,0x1a626331,0x3dd0b461);
      uVar15 = FUN_0c67db3c(uVar3,uVar13,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar15 = FUN_0c67db3c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1a626331,0x3dd0b461);
    }
    *param_3 = uVar14;
    param_3[1] = uVar15;
    return 1;
  }
  if (0x413921fb < uVar9) {
    if (0x7fefffff < uVar9) {
      uVar14 = FUN_0c67db3c(param_5,param_6);
      param_3[1] = uVar14;
      *param_3 = uVar14;
      return 0;
    }
    iVar12 = ((int)uVar9 >> 0x14) + -0x416;
    FUN_0c67e40c(param_5);
    uStack_40 = FUN_0c67ddd8();
    uVar14 = FUN_0c67db3c(param_5,uVar9 + iVar12 * -0x100000);
    uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,_FUN_0c686a24);
    FUN_0c67e40c();
    uStack_38 = FUN_0c67ddd8();
    uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uStack_30 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,_FUN_0c686a24);
    iVar2 = 3;
    puVar11 = &uStack_28;
    do {
      iVar10 = iVar2;
      iVar1 = FUN_0c67e37c(puVar11[-2],puVar11[-1],0,0);
      iVar2 = iVar10 + -1;
      puVar11 = puVar11 + -2;
    } while (iVar1 != 0);
    iVar2 = FUN_0c6819f8(&uStack_40,param_3,iVar12,iVar10,2,0x2cd534c8);
    if ((int)param_6 < 0) {
      *(undefined4 *)param_3 = *(undefined4 *)param_3;
      *(int *)((int)param_3 + 4) = *(int *)((int)param_3 + 4) + -0x80000000;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_3 + 1);
      *(int *)((int)param_3 + 0xc) = *(int *)((int)param_3 + 0xc) + -0x80000000;
      return -iVar2;
    }
    return iVar2;
  }
  uVar14 = FUN_0c682834();
  uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb((int)uVar14,uVar13,0x6dc9c883,0x3fe45f30);
  fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
  iVar2 = FUN_0c67e40c();
  uVar15 = FUN_0c67ddd8();
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  uVar15 = _fusion_async_cb(uVar3,uVar5,0x54400000,0x3ff921fb);
  uVar14 = FUN_0c67db3c((int)uVar14,uVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar13 = (undefined4)uVar14;
  uVar15 = _fusion_async_cb(uVar3,uVar5,0x1a626331,0x3dd0b461);
  if ((0x1f < iVar2) || (*(uint *)((iVar2 + -1) * 4 + 0x2cd53448) == uVar9)) {
    uVar16 = FUN_0c67db3c(uVar13,uVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    if ((int)((uVar9 >> 0x14) - ((uint)((int)((ulonglong)uVar16 >> 0x20) << 1) >> 0x15)) < 0x11)
    goto FUN_0c686b2c;
    uVar15 = _fusion_async_cb(uVar3,uVar5,0x1a600000,0x3dd0b461);
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = FUN_0c67db3c(uVar13,uVar6,(int)uVar15,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar4 = (undefined4)uVar14;
    uVar16 = FUN_0c67db3c(uVar13,uVar6);
    uVar15 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar7);
    uVar16 = _fusion_async_cb(uVar3,uVar5,0x2e037073,0x3ba3198a);
    uVar15 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar16 = FUN_0c67db3c(uVar4,uVar8);
    if ((int)(((int)uVar9 >> 0x14) - ((uint)((int)((ulonglong)uVar16 >> 0x20) << 1) >> 0x15)) < 0x32
       ) goto FUN_0c686b2c;
    uVar15 = _fusion_async_cb(uVar3,uVar5,0x2e000000,0x3ba3198a);
    uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = FUN_0c67db3c(uVar4,uVar8,(int)uVar15,uVar13);
    uVar16 = FUN_0c67db3c(uVar4,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar15 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar13);
    uVar16 = _fusion_async_cb(uVar3,uVar5,0x252049c1,0x397b839a);
    uVar15 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
  }
  uVar16 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
FUN_0c686b2c:
  iVar12 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_5c = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_60 = (undefined4)uVar15;
  *param_3 = uVar16;
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar16,iVar12);
  uVar14 = FUN_0c67db3c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uStack_60,uStack_5c);
  param_3[1] = uVar14;
  if ((int)param_6 < 0) {
    *(int *)param_3 = (int)uVar16;
    *(int *)((int)param_3 + 4) = iVar12 + -0x80000000;
    *(int *)(param_3 + 1) = (int)uVar14;
    *(int *)((int)param_3 + 0xc) = (int)((ulonglong)uVar14 >> 0x20) + -0x80000000;
    return -iVar2;
  }
  return iVar2;
}


