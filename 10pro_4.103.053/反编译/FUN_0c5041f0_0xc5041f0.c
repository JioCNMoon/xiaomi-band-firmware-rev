// FUN_0c5041f0 @ 0xc5041f0  (thumb)

undefined4 *
FUN_0c5041f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,byte *param_7,byte *param_8)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 unaff_r11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uStack_90;
  undefined4 uStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  byte *pbStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uStack_34 = (int *)FUN_0c9c1e5c(0x18);
  if (uStack_34 != (int *)0x0) {
    uStack_34[2] = 0;
    uStack_34[3] = 0;
    *uStack_34 = 0x2cdb9d10;
    uStack_34[1] = 0;
    uStack_34[4] = 0;
    uStack_34[5] = 0;
  }
  FUN_0c4f09e8(param_1,param_2,&uStack_34);
  piVar3 = uStack_34;
  uStack_34 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*(code **)(*piVar3 + 4) == (code *)0xc502f1d) {
      *piVar3 = 0x2cdb9d10;
      FUN_0c4f25f8(piVar3);
      FUN_0c9c1eac(piVar3,0x18);
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = param_3;
  *param_1 = 0x2cdb9b20;
  iVar2 = FUN_0c9c1e5c(400);
  if (iVar2 != 0) {
    FUN_0c4ca630(iVar2,param_2);
  }
  param_1[0x1a] = iVar2;
  pbVar10 = param_7;
  if ((int)((uint)*param_7 << 0x1f) < 0) {
    pbVar11 = *(byte **)(param_7 + 4);
    unaff_r11 = *(undefined4 *)(param_7 + 8);
    if (pbVar11 < (byte *)0xb) {
      *(char *)(param_1 + 0x1b) = (char)((int)pbVar11 << 1);
      iVar2 = (int)param_1 + 0x6d;
    }
    else {
      if ((byte *)0xffffffef < pbVar11) goto LAB_0c504670;
      uStack_44 = (uint)(pbVar11 + 0x10) & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uStack_44);
      param_1[0x1d] = iVar2;
      param_1[0x1b] = uStack_44 | 1;
      param_1[0x1c] = pbVar11;
    }
    func_0x0c595c58(iVar2,unaff_r11,pbVar11 + 1);
    if ((int)((uint)param_7[0xc] << 0x1f) < 0) goto LAB_0c504488;
LAB_0c50428e:
    uVar5 = *(undefined4 *)(param_7 + 0x10);
    uVar6 = *(undefined4 *)(param_7 + 0x14);
    param_1[0x1e] = *(undefined4 *)(param_7 + 0xc);
    param_1[0x1f] = uVar5;
    param_1[0x20] = uVar6;
    if (-1 < (int)((uint)param_7[0x18] << 0x1f)) goto LAB_0c5042a4;
LAB_0c5044c8:
    pbVar11 = *(byte **)(param_7 + 0x1c);
    unaff_r11 = *(undefined4 *)(param_7 + 0x20);
    if (pbVar11 < (byte *)0xb) {
      *(char *)(param_1 + 0x21) = (char)((int)pbVar11 << 1);
      iVar2 = (int)param_1 + 0x85;
    }
    else {
      if ((byte *)0xffffffef < pbVar11) goto LAB_0c504670;
      uStack_44 = (uint)(pbVar11 + 0x10) & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uStack_44);
      param_1[0x23] = iVar2;
      param_1[0x21] = uStack_44 | 1;
      param_1[0x22] = pbVar11;
    }
    func_0x0c595c58(iVar2,unaff_r11,pbVar11 + 1);
  }
  else {
    uVar5 = *(undefined4 *)(param_7 + 4);
    uVar6 = *(undefined4 *)(param_7 + 8);
    param_1[0x1b] = *(undefined4 *)param_7;
    param_1[0x1c] = uVar5;
    param_1[0x1d] = uVar6;
    if (-1 < (int)((uint)param_7[0xc] << 0x1f)) goto LAB_0c50428e;
LAB_0c504488:
    pbVar11 = *(byte **)(param_7 + 0x10);
    unaff_r11 = *(undefined4 *)(param_7 + 0x14);
    if (pbVar11 < (byte *)0xb) {
      *(char *)(param_1 + 0x1e) = (char)((int)pbVar11 << 1);
      iVar2 = (int)param_1 + 0x79;
    }
    else {
      if ((byte *)0xffffffef < pbVar11) goto LAB_0c504670;
      uStack_44 = (uint)(pbVar11 + 0x10) & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uStack_44);
      param_1[0x20] = iVar2;
      param_1[0x1e] = uStack_44 | 1;
      param_1[0x1f] = pbVar11;
    }
    func_0x0c595c58(iVar2,unaff_r11,pbVar11 + 1);
    if ((int)((uint)param_7[0x18] << 0x1f) < 0) goto LAB_0c5044c8;
LAB_0c5042a4:
    uVar5 = *(undefined4 *)(param_7 + 0x1c);
    uVar6 = *(undefined4 *)(param_7 + 0x20);
    param_1[0x21] = *(undefined4 *)(param_7 + 0x18);
    param_1[0x22] = uVar5;
    param_1[0x23] = uVar6;
  }
  pbVar11 = param_7 + 0x28;
  *(byte *)(param_1 + 0x24) = param_7[0x24];
  uVar5 = *(undefined4 *)(param_7 + 0x2c);
  uVar6 = *(undefined4 *)(param_7 + 0x30);
  uVar7 = *(undefined4 *)(param_7 + 0x34);
  param_1[0x25] = *(undefined4 *)pbVar11;
  param_1[0x26] = uVar5;
  param_1[0x27] = uVar6;
  param_1[0x28] = uVar7;
  if ((int)((uint)*param_8 << 0x1f) < 0) {
    pbVar10 = *(byte **)(param_8 + 4);
    param_8 = *(byte **)(param_8 + 8);
    if (pbVar10 < (byte *)0xb) {
      *(char *)(param_1 + 0x29) = (char)((int)pbVar10 << 1);
      iVar2 = (int)param_1 + 0xa5;
    }
    else {
      if ((byte *)0xffffffef < pbVar10) {
LAB_0c504670:
        uVar5 = 0xc504675;
        iVar2 = FUN_0ca47fd4();
        iVar2 = *(int *)(iVar2 + 0x1c);
        uStack_84 = *(undefined4 *)(pbVar10 + 0x18);
        pbStack_80 = pbVar10;
        pbStack_7c = pbVar11;
        puStack_78 = auStack_48;
        uStack_74 = param_2;
        uStack_70 = param_3;
        pbStack_6c = param_8;
        uStack_68 = unaff_r11;
        uStack_64 = uVar5;
        uStack_90 = FUN_0c4c1718(*(undefined4 *)(iVar2 + 0x10));
        uVar1 = (ulonglong)uStack_90 >> 0x20;
        uVar5 = (undefined4)uStack_90;
        uVar6 = *(undefined4 *)(iVar2 + 0x10);
        FUN_0c4c1778(uVar6,0x2cbe603c);
        FUN_0c4c1b5c(uVar6,extraout_r1,uVar5,(int)uVar1,0x2cbd5034);
        puVar4 = *(undefined4 **)(iVar2 + 8);
        uVar5 = extraout_r1_00;
        uVar13 = uStack_90;
        if (puVar4 != (undefined4 *)(iVar2 + 8)) {
          puVar9 = (undefined4 *)*puVar4;
          do {
            (**(code **)(puVar4[-1] + 8))(puVar4 + -1,iVar2 + 4,0xd0,&uStack_90);
            bVar12 = puVar9 != (undefined4 *)(iVar2 + 8);
            puVar4 = puVar9;
            uVar5 = extraout_r1_01;
            puVar9 = (undefined4 *)*puVar9;
            uVar13 = uStack_90;
          } while (bVar12);
        }
        uStack_90._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
        uStack_90._0_4_ = (undefined4)uVar13;
        puVar4 = (undefined4 *)
                 FUN_0c4c1044(*(undefined4 *)(iVar2 + 0x10),uVar5,(undefined4)uStack_90,
                              uStack_90._4_4_);
        uStack_90 = uVar13;
        return puVar4;
      }
      iVar2 = FUN_0c9c1e5c((uint)(pbVar10 + 0x10) & 0xfffffff0);
      param_1[0x29] = (uint)(pbVar10 + 0x10) & 0xfffffff0 | 1;
      param_1[0x2a] = pbVar10;
      param_1[0x2b] = iVar2;
    }
    func_0x0c595c58(iVar2,param_8,pbVar10 + 1);
  }
  else {
    uVar5 = *(undefined4 *)(param_8 + 4);
    uVar6 = *(undefined4 *)(param_8 + 8);
    param_1[0x29] = *(undefined4 *)param_8;
    param_1[0x2a] = uVar5;
    param_1[0x2b] = uVar6;
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)(piVar3 + 1);
    piVar3[1] = 0;
    piVar3[2] = 0;
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    piVar3[3] = (int)puVar4;
  }
  param_1[0x2c] = piVar3;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 2;
  param_1[0x33] = 2;
  param_1[0x34] = 2;
  param_1[0x35] = 2;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  uVar5 = *(undefined4 *)(param_7 + 0x2c);
  uVar6 = *(undefined4 *)(param_7 + 0x30);
  uVar7 = *(undefined4 *)(param_7 + 0x34);
  param_1[0x36] = *(undefined4 *)pbVar11;
  param_1[0x37] = uVar5;
  param_1[0x38] = uVar6;
  param_1[0x39] = uVar7;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x46] = 0;
  param_1[0x4c] = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0x300000000;
  param_1[0x3a] = 3;
  uVar5 = FUN_0c4c1b2c(param_2);
  iVar2 = FUN_0c4c10d4(uVar5,uRam20103f4c);
  if (iVar2 == 0) {
    FUN_0c51c090(param_2);
  }
  uVar5 = FUN_0c4c1b2c(param_2);
  iVar2 = FUN_0c4c10d4(uVar5,uRam20103f48);
  if (iVar2 == 0) {
    FUN_0c51c0e0(param_2);
  }
  uVar13 = FUN_0c4c1728(param_1[4],uRam20103f4c);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar5 = (undefined4)uVar13;
  uStack_58 = param_5;
  uStack_54 = param_6;
  uStack_50 = 7;
  puStack_60 = (undefined4 *)0x2cc24240;
  FUN_0c4c16b4(param_1[4],uVar6,uVar5,uVar6);
  puStack_60 = param_1;
  FUN_0c4f2640(param_1[8],param_2,uVar5,uVar6);
  *(undefined4 *)(param_1[0x1a] + 0x148) = param_3;
  iVar2 = param_1[0x1a];
  *(undefined4 **)(iVar2 + 0x18c) = param_1;
  FUN_0c4c1044(param_2,iVar2,uVar5,uVar6);
  uStack_35 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x1b) << 0x1f) < 0) {
    uVar8 = param_1[0x1c];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1b) >> 1);
  }
  uStack_40 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_3c = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  uStack_3b = uRam2cc269a4;
  uStack_37 = uRam2cc269a8;
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269ac,param_1 + 0x1b);
    iVar2 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar2 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_40,iVar2,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1e) << 0x1f) < 0) {
    uVar8 = param_1[0x1f];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1e) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269b4,param_1 + 0x1e);
    iVar2 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar2 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_40,iVar2,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x21) << 0x1f) < 0) {
    uVar8 = param_1[0x22];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x21) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c9c32e4(&uStack_34,0x2cc269c0,param_1 + 0x21);
    iVar2 = iStack_2c;
    if (-1 < (int)uStack_34 << 0x1f) {
      uStack_30 = (uint)uStack_34 >> 1 & 0x7f;
      iVar2 = (int)&uStack_34 + 1;
    }
    FUN_0c9c25bc(&uStack_40,iVar2,uStack_30);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    iStack_5c = CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_));
  }
  else {
    iStack_5c = (int)&uStack_40 + 1;
  }
  puStack_60 = (undefined4 *)0x5a;
  FUN_0ca4ef40(6,0,0x2cc26a4c,0x2cc27054);
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_)),uStack_40 & 0xfffffffe);
  return param_1;
}


