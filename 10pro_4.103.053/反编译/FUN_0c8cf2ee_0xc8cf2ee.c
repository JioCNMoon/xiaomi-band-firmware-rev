// FUN_0c8cf2ee @ 0xc8cf2ee  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c8cf2ee(undefined4 param_1,int param_2,uint param_3,undefined2 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint uStack_28;
  undefined1 auStack_24 [4];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff2b0);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x7000000) {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff2b0,param_3);
    return (uint *)0x0;
  }
  puVar18 = &uStack_28;
  uVar4 = FUN_0c8cd3a4();
  if (((int)uVar4 < 1) || (param_4 == (undefined2 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff2b0);
    return (uint *)0x0;
  }
  puVar5 = param_4;
  if (uVar4 < 0x34) {
    puVar5 = (undefined2 *)FUN_0ca58054(0x34);
    func_0x0c595e30(puVar5,param_4,uVar4);
    FUN_0c8ccdac(param_4);
  }
  bVar2 = *(byte *)((int)puVar5 + 3) >> 4;
  uVar4 = (uint)bVar2;
  if (0x6f < *(byte *)((int)puVar5 + 3)) {
    FUN_0ca4ef40(3,0,0x2cccb6fc,0x2cc66bd0,0x2cdff2b0,uVar4);
    FUN_0ca57f88(puVar5);
    return (uint *)0x0;
  }
  puVar6 = (uint *)FUN_0c8fd198(0x50);
  if (puVar6 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccb730,0x2cc66bd0,0x2cdff2b0);
    FUN_0ca57f88(puVar5);
    return (uint *)0x0;
  }
  func_0x0c596e18(puVar6 + 2,0,0x48);
  *puVar6 = param_3;
  pcVar16 = *(code **)(uVar4 * 4 + 0x2cdff5f0);
  puVar6[1] = uStack_28;
  *(undefined2 *)(puVar6 + 2) = *puVar5;
  *(byte *)((int)puVar6 + 10) =
       *(byte *)((int)puVar6 + 10) & 0xf | (byte)((*(byte *)(puVar5 + 1) & 0xf) << 4);
  *(byte *)((int)puVar6 + 10) = *(byte *)((int)puVar6 + 10) & 0xf0 | *(byte *)(puVar5 + 1) >> 4;
  *(byte *)((int)puVar6 + 0xb) =
       *(byte *)((int)puVar6 + 0xb) & 0xfc | *(byte *)((int)puVar5 + 3) & 3;
  bVar1 = *(byte *)((int)puVar6 + 0xb);
  bVar3 = (byte)((*(byte *)((int)puVar5 + 3) >> 2 & 1) << 2);
  *(byte *)((int)puVar6 + 0xb) = bVar1 & 0xfb | bVar3;
  *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar5 + 3) & 8 | bVar2 << 4 | bVar1 & 3 | bVar3;
  *(byte *)(puVar6 + 3) = (byte)puVar6[3] & 0xfe | (byte)puVar5[2] & 1;
  *(ushort *)(puVar6 + 3) =
       (ushort)puVar6[3] & 0xfe01 | (ushort)(((ushort)puVar5[2] >> 1 & 0xff) << 1);
  *(undefined2 *)((int)puVar6 + 0xe) = puVar5[3];
  iVar7 = (*pcVar16)(param_1,param_2,puVar5,puVar6 + 4,puVar18);
  if (iVar7 < 0) {
    FUN_0ca4ef40(3,0,0x2cccb758,0x2cc66bd0,0x2cdff2b0);
    FUN_0ca57f88(puVar5);
    FUN_0ca57f88(puVar6);
    return (uint *)0x0;
  }
  if (uVar4 != 2) goto LAB_0c8cf3e6;
  uVar4 = FUN_0c8d30f8();
  uVar10 = puVar6[4];
  if (uVar10 != 0) {
    uVar10 = uVar10 | (uVar4 & 0xf) << 0x13;
  }
  iVar7 = FUN_0c8cce64(param_1,param_2,uVar10,auStack_24);
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c8cf614,0x2cc66bd0,0x2cdff218);
    goto LAB_0c8cf3e6;
  }
  bVar2 = *(byte *)(iVar7 + 1);
  uVar10 = (uint)bVar2;
  FUN_0ca57f88();
  uVar4 = (uint)(byte)puVar6[5];
  if ((uVar4 & 3) == 3) {
    puVar8 = (undefined4 *)FUN_0c8fd198(uVar10 * 8);
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c8cf5a2:
      FUN_0ca4ef40(3,0,0x2ccc93e0,0x2cc66bd0,0x2cdff218);
      goto LAB_0c8cf3e6;
    }
    if (uVar10 != 0) {
      puVar11 = puVar8;
      puVar13 = puVar5;
      do {
        puVar14 = puVar13 + 4;
        puVar11[1] = *(undefined4 *)(puVar13 + 10);
        *(undefined2 *)puVar11 = puVar13[8];
        *(undefined2 *)((int)puVar11 + 2) = puVar13[9];
        puVar11 = puVar11 + 2;
        puVar13 = puVar14;
      } while (puVar14 != puVar5 + uVar10 * 4);
    }
  }
  else if ((int)(uVar4 << 0x1f) < 0) {
    puVar8 = (undefined4 *)FUN_0c8fd198(uVar10 * 4);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8cf5a2;
    if (uVar10 != 0) {
      puVar11 = (undefined4 *)(puVar5 + 8);
      if ((uVar10 == 1) || ((puVar11 < puVar8 + 1 && (puVar8 < puVar5 + 10)))) {
        uVar4 = 0;
        do {
          *(undefined2 *)(puVar8 + uVar4) = *(undefined2 *)(puVar11 + uVar4);
          *(undefined2 *)((int)puVar8 + uVar4 * 4 + 2) = puVar5[uVar4 * 2 + 9];
          uVar4 = uVar4 + 1;
        } while (uVar10 != uVar4);
      }
      else {
        puVar15 = puVar8;
        do {
          puVar12 = puVar15 + 1;
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar12;
        } while (puVar12 != puVar8 + uVar10);
      }
    }
  }
  else {
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_0c8cf3e6;
    puVar8 = (undefined4 *)FUN_0c8fd198(uVar10 * 4);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8cf5a2;
    if (uVar10 != 0) {
      if ((uVar10 - 1 < 7) || (puVar8 == (undefined4 *)(puVar5 + 10))) {
        puVar11 = (undefined4 *)(puVar5 + 6);
        puVar15 = puVar8;
        do {
          puVar11 = puVar11 + 1;
          puVar12 = puVar15 + 1;
          *puVar15 = *puVar11;
          puVar15 = puVar12;
        } while (puVar12 != puVar8 + uVar10);
      }
      else {
        puVar15 = (undefined4 *)(puVar5 + 8);
        puVar12 = puVar15 + (uint)(bVar2 >> 1) * 2;
        puVar11 = puVar8;
        do {
          uVar9 = *puVar15;
          uVar17 = puVar15[1];
          puVar15 = puVar15 + 2;
          *puVar11 = uVar9;
          puVar11[1] = uVar17;
          puVar11 = puVar11 + 2;
        } while (puVar15 != puVar12);
        if ((int)(uVar10 << 0x1f) < 0) {
          puVar8[uVar10 & 0xfffffffe] = *(undefined4 *)(puVar5 + (uVar10 & 0xfffffffe) * 2 + 8);
        }
      }
    }
  }
  puVar6[6] = (uint)puVar8;
LAB_0c8cf3e6:
  FUN_0ca57f88(puVar5);
  return puVar6;
}


