// FUN_0c52216c @ 0xc52216c  (thumb)

uint * FUN_0c52216c(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *unaff_r5;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  bool bVar15;
  int iStack_8c;
  undefined4 uStack_88;
  uint auStack_84 [2];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [2];
  undefined1 auStack_3e [2];
  uint uStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 *puStack_2c;
  
  bVar15 = -1 < (int)((uint)*(byte *)(param_2 + 0x30) << 0x1f);
  if (bVar15) {
    uVar10 = (uint)(*(byte *)(param_2 + 0x30) >> 1);
  }
  else {
    uVar10 = *(uint *)(param_2 + 0x34);
    unaff_r5 = *(undefined4 **)(param_2 + 0x38);
  }
  _auStack_40 = 0;
  uStack_3c = 0;
  puStack_38 = (undefined4 *)0x0;
  if (bVar15) {
    unaff_r5 = (undefined4 *)(param_2 + 0x31);
  }
  uVar3 = uStack_3c;
  if (uVar10 == 0) {
LAB_0c5221e0:
    uStack_3c = uVar3;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x24) << 0x1f)) {
      uVar10 = *(uint *)(param_2 + 0x28);
      uVar3 = *(uint *)(param_2 + 0x2c);
      *param_1 = *(uint *)(param_2 + 0x24);
      param_1[1] = uVar10;
      param_1[2] = uVar3;
      goto LAB_0c5221f4;
    }
    unaff_r5 = *(undefined4 **)(param_2 + 0x28);
    uVar11 = *(undefined4 *)(param_2 + 0x2c);
    if (unaff_r5 < (undefined4 *)0xb) {
      puVar8 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)((int)unaff_r5 << 1);
    }
    else {
      if ((undefined4 *)0xffffffef < unaff_r5) goto LAB_0c52241a;
      puVar8 = (undefined1 *)FUN_0c9c1e5c((uint)(unaff_r5 + 4) & 0xfffffff0);
      *param_1 = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      param_1[1] = (uint)unaff_r5;
      param_1[2] = (uint)puVar8;
    }
    func_0x0c595c58(puVar8,uVar11,(undefined1 *)((int)unaff_r5 + 1));
LAB_0c5221f4:
    FUN_0c9c7e38(auStack_34,auStack_40);
    if (uStack_30 == 0) {
      FUN_0c9c803c(auStack_34,param_1);
      if (uStack_30 != 0) {
        FUN_0c9c2adc(param_1,0x2f);
      }
      puVar2 = puStack_38;
      uVar10 = uStack_3c;
      if (-1 < (int)(_auStack_40 << 0x1f)) {
        puVar2 = (undefined4 *)(auStack_40 + 1);
        uVar10 = _auStack_40 >> 1 & 0x7f;
      }
      FUN_0c9c25bc(param_1,puVar2,uVar10);
    }
    else {
      FUN_0c9c2ef4(param_1,auStack_40);
    }
    if (-1 < (int)(_auStack_40 << 0x1f)) {
      return param_1;
    }
    FUN_0c9c1eac(puStack_38,_auStack_40 & 0xfffffffe);
    return param_1;
  }
  puVar2 = (undefined4 *)(auStack_40 + 1);
  puVar12 = (undefined4 *)((int)unaff_r5 + uVar10);
  if ((unaff_r5 < puVar2) || (auStack_40 + 2 <= unaff_r5)) {
    if (uVar10 < 0xb) {
      if (unaff_r5 != puVar12) {
        puVar1 = puVar2;
        if (5 < uVar10 - 1) goto LAB_0c5222de;
LAB_0c5221bc:
        uStack_3c = 0;
        puVar8 = (undefined1 *)((int)unaff_r5 + -1);
        puVar2 = (undefined4 *)((int)puVar1 + uVar10);
        do {
          puVar8 = puVar8 + 1;
          puVar12 = (undefined4 *)((int)puVar1 + 1);
          *(undefined1 *)puVar1 = *puVar8;
          puVar1 = puVar12;
        } while (puVar2 != puVar12);
      }
    }
    else {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      FUN_0c9c2924(auStack_40,10,uVar10 - 10,0);
      uStack_3c = 0;
      if ((int)(_auStack_40 << 0x1f) < 0) {
        puVar2 = puStack_38;
      }
      puVar1 = puVar2;
      if (unaff_r5 != puVar12) {
LAB_0c5222de:
        uStack_3c = 0;
        if ((uint)((int)puVar1 - (int)((int)unaff_r5 + 1)) < 3) goto LAB_0c5221bc;
        uVar3 = uVar10 & 0xfffffffc;
        puVar2 = puVar1;
        puVar5 = unaff_r5;
        do {
          puVar13 = puVar5;
          puVar5 = puVar13 + 1;
          *puVar2 = *puVar13;
          puVar2 = puVar2 + 1;
        } while (puVar5 != (undefined4 *)(uVar3 + (int)unaff_r5));
        puVar2 = (undefined4 *)((int)puVar1 + uVar3);
        if (uVar10 != uVar3) {
          *(undefined1 *)(puVar1 + (uVar10 >> 2)) = *(undefined1 *)(unaff_r5 + (uVar10 >> 2));
          if (puVar12 != (undefined4 *)((int)puVar13 + 5)) {
            *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar13 + 5);
            bVar15 = puVar12 != (undefined4 *)((int)puVar13 + 6);
            if (bVar15) {
              puVar5 = (undefined4 *)(uint)*(byte *)((int)puVar13 + 6);
            }
            if (bVar15) {
              *(char *)((int)puVar2 + 2) = (char)puVar5;
            }
          }
          puVar2 = (undefined4 *)((int)puVar1 + uVar10);
        }
      }
    }
    *(undefined1 *)puVar2 = 0;
    uVar3 = uVar10;
    if (-1 < (int)(_auStack_40 << 0x1f)) {
      _auStack_40 = CONCAT31(stack0xffffffc1,(char)(uVar10 << 1));
      uVar3 = uStack_3c;
    }
    goto LAB_0c5221e0;
  }
  if (uVar10 < 0xfffffff0) {
    if (uVar10 < 0xb) {
      auStack_34[0] = (char)(uVar10 << 1);
      if (unaff_r5 == puVar12) {
        puVar2 = (undefined4 *)(auStack_34 + 1);
      }
      else {
        puVar1 = (undefined4 *)(auStack_34 + 1);
        if (5 < uVar10 - 1) goto LAB_0c5223b0;
LAB_0c52226a:
        puVar8 = (undefined1 *)((int)unaff_r5 + -1);
        puVar12 = puVar1;
        do {
          puVar8 = puVar8 + 1;
          puVar5 = (undefined4 *)((int)puVar12 + 1);
          *(undefined1 *)puVar12 = *puVar8;
          puVar12 = puVar5;
          puVar2 = (undefined4 *)(uVar10 + (int)puVar1);
        } while (puVar5 != (undefined4 *)(uVar10 + (int)puVar1));
      }
    }
    else {
      uVar3 = uVar10 + 0x10 & 0xfffffff0;
      puVar1 = (undefined4 *)FUN_0c9c1e5c(uVar3);
      auStack_34 = (undefined1  [4])(uVar3 | 1);
      puVar2 = puVar1;
      uStack_30 = uVar10;
      puStack_2c = puVar1;
      if (unaff_r5 != puVar12) {
LAB_0c5223b0:
        if ((uint)((int)puVar1 - (int)((int)unaff_r5 + 1)) < 3) goto LAB_0c52226a;
        uVar3 = uVar10 & 0xfffffffc;
        puVar13 = (undefined4 *)((int)unaff_r5 + uVar3);
        puVar2 = puVar1;
        puVar5 = unaff_r5;
        do {
          puVar6 = puVar5 + 1;
          *puVar2 = *puVar5;
          puVar2 = puVar2 + 1;
          puVar5 = puVar6;
        } while (puVar13 != puVar6);
        puVar2 = (undefined4 *)((int)puVar1 + uVar3);
        if (uVar10 != uVar3) {
          *(undefined1 *)(puVar1 + (uVar10 >> 2)) = *(undefined1 *)(unaff_r5 + (uVar10 >> 2));
          if ((puVar12 == (undefined4 *)((int)puVar13 + 1)) ||
             (*(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar13 + 1),
             puVar12 == (undefined4 *)((int)puVar13 + 2))) {
            puVar2 = (undefined4 *)(uVar10 + (int)puVar1);
          }
          else {
            *(undefined1 *)((int)puVar2 + 2) = *(undefined1 *)((int)puVar13 + 2);
            puVar2 = (undefined4 *)(uVar10 + (int)puVar1);
          }
        }
      }
    }
    *(undefined1 *)puVar2 = 0;
    puVar2 = puStack_2c;
    uVar10 = uStack_30;
    if (-1 < (int)auStack_34 << 0x1f) {
      puVar2 = (undefined4 *)(auStack_34 + 1);
      uVar10 = (uint)auStack_34 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_40,puVar2,uVar10);
    uVar3 = uStack_3c;
    if ((int)auStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
      uVar3 = uStack_3c;
    }
    goto LAB_0c5221e0;
  }
LAB_0c52241a:
  uVar14 = 0xc52241f;
  uVar11 = FUN_0ca47fd4();
  iStack_60 = param_2;
  puStack_5c = unaff_r5;
  puStack_58 = auStack_40;
  uStack_54 = uVar14;
  FUN_0c52216c(auStack_84,uVar11);
  FUN_0c9c7904(&uStack_6c,auStack_84,0);
  if ((byte)((char)uStack_6c + 1U) < 2) {
    puVar7 = (uint *)0x1;
    goto joined_r0x0c5224c2;
  }
  FUN_0c521fd8(&uStack_78,uVar11);
  FUN_0c9c7904(&uStack_6c,&uStack_78);
  if ((byte)((char)uStack_6c + 1U) < 2) {
LAB_0c52248a:
    uStack_6c = 0;
    uStack_68 = FUN_0c9c4dc0();
    FUN_0c9c778c(auStack_84,&uStack_78,&uStack_6c);
    if (uStack_6c != 0) {
      FUN_0c5215b8(uVar11,0x2cc28aac);
      goto LAB_0c5224fe;
    }
    puVar7 = (uint *)0x1;
  }
  else {
    iStack_8c = 0;
    uStack_88 = FUN_0c9c4dc0();
    FUN_0c534648(&uStack_78,&iStack_8c);
    if (iStack_8c == 0) goto LAB_0c52248a;
    iVar9 = iStack_70;
    if (-1 < (int)(uStack_78 << 0x1f)) {
      iVar9 = (int)&uStack_78 + 1;
    }
    FUN_0c9c4e08(&uStack_6c,&iStack_8c);
    iVar4 = iStack_64;
    if (-1 < (int)(uStack_6c << 0x1f)) {
      iVar4 = (int)&uStack_6c + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28a6c,0x19f,iVar9,iVar4);
    if ((int)(uStack_6c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
    }
LAB_0c5224fe:
    puVar7 = (uint *)0x0;
  }
  if ((int)(uStack_78 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_70,uStack_78 & 0xfffffffe);
  }
joined_r0x0c5224c2:
  if ((int)(auStack_84[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_7c,auStack_84[0] & 0xfffffffe);
    return puVar7;
  }
  return puVar7;
}


