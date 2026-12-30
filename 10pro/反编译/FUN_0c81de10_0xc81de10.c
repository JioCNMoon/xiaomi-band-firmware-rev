// FUN_0c81de10 @ 0xc81de10  (thumb)

undefined4 FUN_0c81de10(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  byte *pbStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  bVar1 = *param_2;
  uVar8 = (uint)bVar1;
  piVar7 = (int *)(uVar8 & 1);
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    uVar11 = uVar12 + 1;
  }
  else {
    uVar12 = *(uint *)(param_2 + 4);
    uVar11 = uVar12 + 1;
    if (0xffffffef < uVar11) {
      uVar13 = heapcheck();
      pbVar6 = (byte *)((ulonglong)uVar13 >> 0x20);
      pbVar5 = (byte *)uVar13;
      bVar1 = *pbVar5;
      pbStack_5c = param_2;
      uStack_58 = param_1;
      pbStack_54 = param_3;
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)(bVar1 >> 1);
        uVar11 = uVar12 + 1;
      }
      else {
        uVar12 = *(uint *)(pbVar5 + 4);
        uVar11 = uVar12 + 1;
        if (0xffffffef < uVar11) {
          puStack_50 = (undefined1 *)&uStack_38;
          heapcheck();
          uVar9 = FUN_0c81df24();
          return uVar9;
        }
      }
      if (uVar11 < 0xb) {
        uStack_78 = 0;
        iStack_74 = 0;
        uStack_7c = (uVar11 & 0x7f) << 1;
        puStack_50 = (undefined1 *)&uStack_38;
      }
      else {
        uVar10 = uVar12 + 0x11 & 0xfffffff0;
        puStack_50 = (undefined1 *)&uStack_38;
        iStack_74 = FUN_0c689664(uVar10);
        bVar1 = *pbVar5;
        uStack_7c = uVar10 | 1;
        uStack_78 = uVar11;
      }
      iVar3 = iStack_74;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        iVar3 = (int)&uStack_7c + 1;
      }
      if ((bVar1 & 1) == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar5 = *(byte **)(pbVar5 + 8);
      }
      if (uVar12 != 0) {
        func_0x0c4c7d80(iVar3,pbVar5,uVar12);
      }
      *(undefined1 *)(iVar3 + uVar12) = 0x2f;
      *(undefined1 *)(iVar3 + uVar11) = 0;
      if ((int)((uint)*pbVar6 << 0x1f) < 0) {
        uVar12 = *(uint *)(pbVar6 + 4);
        pbVar5 = *(byte **)(pbVar6 + 8);
      }
      else {
        pbVar5 = pbVar6 + 1;
        uVar12 = (uint)(*pbVar6 >> 1);
      }
      puVar2 = (uint *)FUN_0c15d1c0(&uStack_7c,pbVar5,uVar12);
      uStack_70 = *puVar2;
      uStack_6c = puVar2[1];
      uStack_68 = puVar2[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      FUN_0c81d52c(auStack_80,&uStack_70,0);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      iVar3 = FUN_0c81d8c4(auStack_80,0);
      if ((iVar3 == 0) && (iVar3 = FUN_0c81d7cc(auStack_80,&uStack_70), iVar3 != 0)) {
        piVar7[1] = uStack_70;
        iVar3 = FUN_0c6896b4(uStack_70 + uVar8);
        iVar4 = *piVar7;
        *piVar7 = iVar3;
        if (iVar4 != 0) {
          FUN_0c688868();
          iVar3 = *piVar7;
        }
        uVar9 = FUN_0c81d828(auStack_80,iVar3,piVar7[1],0);
      }
      else {
        uVar9 = 0;
      }
      FUN_0c81d8b0(auStack_80);
      return uVar9;
    }
  }
  if (uVar11 < 0xb) {
    uStack_34 = 0;
    iStack_30 = 0;
    uStack_38 = (uVar11 & 0x7f) << 1;
  }
  else {
    uVar8 = uVar12 + 0x11 & 0xfffffff0;
    iStack_30 = FUN_0c689664(uVar8);
    uStack_38 = uVar8 | 1;
    piVar7 = (int *)(*param_2 & 1);
    uStack_34 = uVar11;
  }
  iVar3 = iStack_30;
  if (-1 < (int)(uStack_38 << 0x1f)) {
    iVar3 = (int)&uStack_38 + 1;
  }
  if (piVar7 == (int *)0x0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  if (uVar12 != 0) {
    iVar3 = func_0x0c4c7d80(iVar3,param_2,uVar12);
  }
  *(undefined1 *)(iVar3 + uVar12) = 0x2f;
  *(undefined1 *)(iVar3 + uVar11) = 0;
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_3 + 4);
    pbVar5 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar5 = param_3 + 1;
    uVar8 = (uint)(*param_3 >> 1);
  }
  puVar2 = (uint *)FUN_0c15d1c0(&uStack_38,pbVar5,uVar8);
  uStack_2c = *puVar2;
  uStack_28 = puVar2[1];
  uStack_24 = puVar2[2];
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  FUN_0c81d5bc(param_1,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  if (-1 < (int)(uStack_38 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  return param_1;
}


