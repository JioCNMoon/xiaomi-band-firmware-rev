// FUN_0c93da90 @ 0xc93da90  (thumb)

void FUN_0c93da90(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar1 << 1));
    iVar5 = (int)&uStack_30 + 1;
    if (uVar1 != 0) goto LAB_0c93dc30;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar8);
    uStack_30 = uVar8 | 1;
    uStack_2c = uVar1;
    iStack_28 = iVar5;
LAB_0c93dc30:
    iVar5 = func_0x0ca01220(iVar5,param_2,uVar1);
  }
  *(undefined1 *)(iVar5 + uVar1) = 0;
  uStack_40 = 0;
  iStack_38 = 0;
  FUN_0c965e3c(&uStack_30,&uStack_40);
  puVar7 = (uint *)uStack_40;
  if (uStack_40._4_4_ == (uint *)uStack_40) {
    if (0xc < (uint)((int)uStack_40._4_4_ - (int)(uint *)uStack_40)) goto LAB_0c93db2c;
    puVar2 = (uint *)uStack_40;
    if ((uint *)uStack_40 == (uint *)0x0) goto LAB_0c93db08;
  }
  else {
    if ((int)((uint)(byte)*(uint *)uStack_40 << 0x1f) < 0) {
      pbVar3 = (byte *)((uint *)uStack_40)[2];
    }
    else {
      pbVar3 = (byte *)((int)(uint *)uStack_40 + 1);
    }
    *(byte *)(param_1 + 0xc4) = *pbVar3;
    puVar6 = uStack_40._4_4_;
    if (0xc < (uint)((int)uStack_40._4_4_ - (int)(uint *)uStack_40)) {
LAB_0c93db2c:
      if ((int)((uint)(byte)((uint *)uStack_40)[3] << 0x1f) < 0) {
        pbVar3 = (byte *)((uint *)uStack_40)[5];
        uVar1 = func_0x0ca00c88(pbVar3);
        if (10 < uVar1) goto LAB_0c93db94;
LAB_0c93db40:
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
        iVar5 = (int)&uStack_24 + 1;
        if (uVar1 != 0) goto LAB_0c93dbae;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_24._1_1_ = 0;
        uVar1 = uStack_24 & 0xff;
        if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c93db54;
LAB_0c93dbc4:
        if (uVar1 >> 1 != 9) goto LAB_0c93db5a;
LAB_0c93dbca:
        iVar5 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cca797c,9);
        if (iVar5 != 0) {
          uVar1 = uStack_24 & 0xff;
          uVar8 = uStack_20;
          if (-1 < (int)(uVar1 << 0x1f)) {
            uVar8 = uStack_24 >> 1 & 0x7f;
          }
          if (uVar8 == 9) {
            iVar5 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cca7988,9);
            if (iVar5 == 0) {
              uVar4 = 2;
              uVar1 = uStack_24 & 0xff;
              goto LAB_0c93db5c;
            }
            uVar1 = uStack_24 & 0xff;
          }
          goto LAB_0c93db5a;
        }
        uVar4 = 1;
        uVar1 = uStack_24 & 0xff;
      }
      else {
        pbVar3 = (byte *)((int)(uint *)uStack_40 + 0xd);
        uVar1 = func_0x0ca00c88(pbVar3);
        if (uVar1 < 0xb) goto LAB_0c93db40;
LAB_0c93db94:
        uVar8 = uVar1 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar8);
        uStack_24 = uVar8 | 1;
        uStack_20 = uVar1;
        iStack_1c = iVar5;
LAB_0c93dbae:
        iVar5 = func_0x0ca00680(iVar5,pbVar3,uVar1);
        *(undefined1 *)(iVar5 + uVar1) = 0;
        uVar1 = uStack_24 & 0xff;
        if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c93dbc4;
LAB_0c93db54:
        if (uStack_20 == 9) goto LAB_0c93dbca;
LAB_0c93db5a:
        uVar4 = 0;
      }
LAB_0c93db5c:
      *(undefined4 *)(param_1 + 200) = uVar4;
      if ((int)(uVar1 << 0x1f) < 0) {
        FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      }
      if ((uint *)uStack_40 == (uint *)0x0) goto LAB_0c93db08;
      puVar2 = (uint *)uStack_40;
      puVar6 = uStack_40._4_4_;
      puVar7 = (uint *)uStack_40;
      if (uStack_40._4_4_ == (uint *)uStack_40) goto LAB_0c93dafe;
    }
    do {
      while (puVar2 = puVar6 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
        FUN_0c688864(puVar6[-1],*puVar2 & 0xfffffffe);
        puVar6 = puVar2;
        if (puVar2 == puVar7) goto LAB_0c93dafc;
      }
      puVar6 = puVar2;
    } while (puVar2 != puVar7);
LAB_0c93dafc:
    puVar2 = (uint *)uStack_40;
  }
LAB_0c93dafe:
  uStack_40 = CONCAT44(puVar7,(uint *)uStack_40);
  FUN_0c688864(puVar2,iStack_38 - (int)puVar2);
LAB_0c93db08:
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  if (iVar5 != 0) {
    FUN_0c8d1178(param_1,*(undefined4 *)(iVar5 + 0xcc));
  }
  return;
}


