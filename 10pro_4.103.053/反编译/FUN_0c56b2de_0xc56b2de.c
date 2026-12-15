// FUN_0c56b2de @ 0xc56b2de  (thumb)

void FUN_0c56b2de(undefined4 param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  puStack_34 = param_4;
  puStack_30 = param_4;
  puStack_2c = param_4;
  puVar2 = (uint *)FUN_0c9c1e5c(0xc);
  puVar9 = puVar2 + 3;
  puVar7 = puVar2;
  if (puVar2 == (uint *)0x0) {
LAB_0c56b30e:
    puVar8 = puStack_34;
    puVar12 = puStack_30;
    if (puStack_30 == puStack_34) goto LAB_0c56b402;
LAB_0c56b31c:
    do {
      puVar10 = puStack_2c;
      puVar8 = puStack_34;
      puVar11 = puVar12 + -3;
      uVar4 = *puVar11;
      uVar5 = puVar12[-2];
      uVar6 = puVar12[-1];
      puVar12[-3] = 0;
      puVar7[-3] = uVar4;
      puVar7[-2] = uVar5;
      puVar7[-1] = uVar6;
      puVar12[-2] = 0;
      puVar12[-1] = 0;
      puVar7 = puVar7 + -3;
      puVar12 = puVar11;
    } while (puStack_34 != puVar11);
    iVar1 = -0xc - (int)puStack_34;
    bVar14 = puStack_34 == puStack_30;
    puVar7 = puStack_30;
    puStack_34 = puVar2 + ((((uint)((int)puStack_30 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                          -3;
    puVar2 = puVar2 + ((((uint)((int)puStack_30 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    puStack_30 = puVar9;
    if (bVar14) goto LAB_0c56b402;
    do {
      while (puStack_2c = puVar9, puVar2 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
        puVar7 = puVar2;
        puVar9 = puStack_2c;
        if (puVar2 == puVar8) goto LAB_0c56b376;
      }
      FUN_0c9c1eac(puVar7[-1],*puVar2 & 0xfffffffe);
      puVar7 = puVar2;
      puVar9 = puStack_2c;
    } while (puVar2 != puVar8);
  }
  else {
    if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      *puVar2 = *param_2;
      puVar2[1] = uVar4;
      puVar2[2] = uVar5;
      goto LAB_0c56b30e;
    }
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    if (uVar4 < 0xb) {
      pbVar3 = (byte *)((int)puVar2 + 1);
      *(byte *)puVar2 = (byte)(uVar4 << 1);
    }
    else {
      if (0xffffffef < uVar4) {
        uVar13 = 0xc56b42d;
        uVar15 = FUN_0ca47fd4();
        uStack_64 = 0;
        uStack_60 = 0xffffffff;
        puStack_50 = puVar2;
        uStack_4c = uVar4;
        uStack_48 = uVar5;
        puStack_44 = auStack_38;
        puStack_40 = puVar9;
        uStack_3c = uVar13;
        FUN_0c56bf5c(&uStack_5c,&uStack_64,(int)((ulonglong)uVar15 >> 0x20),&stack0x00000274);
        if ((int)(uStack_5c << 0x1f) < 0) {
          if (iStack_58 == 0) {
LAB_0c56b498:
            FUN_0ca4ef40(3,0,0x2cc31638,0x2cc3162c);
            goto joined_r0x0c56b4a8;
          }
          if (cRam20104370 != '\0') goto LAB_0c56b4ac;
        }
        else {
          if ((byte)uStack_5c >> 1 == 0) goto LAB_0c56b498;
          if (cRam20104370 == '\0') goto LAB_0c56b48a;
LAB_0c56b4ac:
          FUN_0c56b2dc((int)uVar15,&uStack_5c);
joined_r0x0c56b4a8:
          if (-1 < (int)(uStack_5c << 0x1f)) goto LAB_0c56b48a;
        }
        FUN_0c9c1eac(uStack_54,uStack_5c & 0xfffffffe);
LAB_0c56b48a:
        FUN_0c56bdcc(&uStack_64);
        return;
      }
      uVar6 = uVar4 + 0x10 & 0xfffffff0;
      pbVar3 = (byte *)FUN_0c9c1e5c(uVar6);
      *puVar2 = uVar6 | 1;
      puVar2[1] = uVar4;
      puVar2[2] = (uint)pbVar3;
    }
    func_0x0c595c58(pbVar3,uVar5,uVar4 + 1);
    puVar8 = puStack_34;
    puVar12 = puStack_30;
    if (puStack_30 != puStack_34) goto LAB_0c56b31c;
LAB_0c56b402:
    puStack_34 = puVar2;
    puVar10 = puStack_2c;
    puStack_30 = puVar9;
    puStack_2c = puVar9;
    if (puVar8 == (uint *)0x0) goto LAB_0c56b380;
  }
LAB_0c56b376:
  FUN_0c9c1eac(puVar8,(int)puVar10 - (int)puVar8);
LAB_0c56b380:
  FUN_0c56697c(param_1,&puStack_34);
  puVar9 = puStack_34;
  puVar7 = puStack_30;
  puVar2 = puStack_30;
  if (puStack_34 != (uint *)0x0) {
    while (puVar9 != puVar7) {
      while (puVar8 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
        puVar2 = puStack_34;
        puVar7 = puVar8;
        if (puVar9 == puVar8) goto LAB_0c56b3a0;
      }
      FUN_0c9c1eac(puVar7[-1],*puVar8 & 0xfffffffe);
      puVar7 = puVar8;
      puVar2 = puStack_34;
    }
LAB_0c56b3a0:
    puStack_30 = puVar9;
    FUN_0c9c1eac(puVar2,(int)puStack_2c - (int)puVar2);
  }
  return;
}


