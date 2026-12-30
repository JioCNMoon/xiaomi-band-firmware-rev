// FUN_0c0b6422 @ 0xc0b6422  (thumb)

int FUN_0c0b6422(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int aiStack_2c [2];
  
  puVar7 = (ushort *)param_1[0x31];
  puVar10 = (ushort *)param_1[0x32];
  iVar9 = 0;
  iVar5 = *(int *)(*param_1 + 0x10);
  puVar8 = (undefined4 *)param_1[3];
  do {
    aiStack_2c[0] = 0;
    iVar9 = iVar9 + 1;
    uVar11 = puVar8[0xc] + puVar8[0x15] + iVar9;
    if ((uint)puVar8[3] < uVar11) {
      uVar11 = uVar11 + 1 & 0xfffffffe;
      iVar4 = FUN_0c0b6396(*puVar8,0x20,puVar8[3],uVar11,puVar8[0xd],aiStack_2c);
      puVar8[0xd] = iVar4;
      if (aiStack_2c[0] == 0) {
        puVar8[3] = uVar11;
        if (iVar4 != 0) {
          iVar4 = iVar4 + puVar8[0xc] * 0x20;
        }
        puVar8[0x16] = iVar4;
      }
    }
    if (aiStack_2c[0] != 0) {
      return aiStack_2c[0];
    }
    if (puVar10 < puVar7 + 2) {
      return 0x15;
    }
    iVar12 = puVar8[0x16];
    iVar4 = iVar9 * 0x20 + -0x20;
    iVar13 = iVar12 + iVar4;
    *(undefined4 *)(iVar13 + 8) = 0;
    *(undefined4 *)(iVar13 + 0xc) = 0;
    uVar3 = *puVar7 >> 8;
    uVar2 = (ushort)((*puVar7 & 0xff) << 8) | uVar3;
    *(ushort *)(iVar13 + 4) = uVar2;
    uVar11 = (puVar7[1] & 0xff) << 8 | (uint)(puVar7[1] >> 8);
    *(uint *)(iVar12 + iVar4) = uVar11;
    if (iVar5 <= (int)uVar11) {
      return 0x15;
    }
    if ((uVar3 & 1) == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 4;
    }
    uVar11 = uVar2 & 8;
    if ((uVar3 & 8) == 0) {
      if ((uVar3 & 0x40) == 0) {
        if ((uVar3 & 0x80) != 0) {
          iVar4 = iVar4 + 8;
        }
      }
      else {
        iVar4 = iVar4 + 4;
      }
    }
    else {
      iVar4 = iVar4 + 2;
    }
    if (puVar10 < (ushort *)((int)(puVar7 + 2) + iVar4)) {
      return 0x15;
    }
    if ((uVar3 & 2) == 0) {
      if ((uVar3 & 1) == 0) {
        *(uint *)(iVar13 + 8) = (uint)(byte)puVar7[2];
        uVar6 = (uint)*(byte *)((int)puVar7 + 5);
        goto LAB_0c0b6554;
      }
      *(uint *)(iVar13 + 8) = (puVar7[2] & 0xff) << 8 | (uint)(puVar7[2] >> 8);
      uVar6 = (puVar7[3] & 0xff) << 8 | (uint)(puVar7[3] >> 8);
LAB_0c0b64f8:
      puVar7 = puVar7 + 4;
    }
    else {
      if ((uVar3 & 1) != 0) {
        *(int *)(iVar13 + 8) = (int)(short)((ushort)((puVar7[2] & 0xff) << 8) | puVar7[2] >> 8);
        uVar6 = (uint)(short)((ushort)((puVar7[3] & 0xff) << 8) | puVar7[3] >> 8);
        goto LAB_0c0b64f8;
      }
      *(int *)(iVar13 + 8) = (int)(char)(byte)puVar7[2];
      uVar6 = (uint)*(char *)((int)puVar7 + 5);
LAB_0c0b6554:
      puVar7 = puVar7 + 3;
    }
    *(uint *)(iVar13 + 0xc) = uVar6;
    if ((uVar3 & 8) == 0) {
      uVar6 = uVar11;
      if ((uVar3 & 0x40) == 0) {
        if ((uVar3 & 0x80) == 0) {
          iVar12 = 0x10000;
          iVar4 = iVar12;
        }
        else {
          uVar2 = *puVar7;
          puVar1 = puVar7 + 2;
          uVar11 = (int)(short)((ushort)((puVar7[1] & 0xff) << 8) | puVar7[1] >> 8) << 2;
          iVar12 = (int)(short)((ushort)((puVar7[3] & 0xff) << 8) | puVar7[3] >> 8) << 2;
          puVar7 = puVar7 + 4;
          iVar4 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8) << 2;
          uVar6 = (int)(short)((ushort)((*puVar1 & 0xff) << 8) | *puVar1 >> 8) << 2;
        }
      }
      else {
        iVar12 = (int)(short)((ushort)((puVar7[1] & 0xff) << 8) | puVar7[1] >> 8) << 2;
        iVar4 = (int)(short)((ushort)((*puVar7 & 0xff) << 8) | *puVar7 >> 8) << 2;
        puVar7 = puVar7 + 2;
      }
    }
    else {
      uVar11 = 0;
      iVar12 = (int)(short)((ushort)((*puVar7 & 0xff) << 8) | *puVar7 >> 8) << 2;
      iVar4 = iVar12;
      puVar7 = puVar7 + 1;
      uVar6 = 0;
    }
    *(int *)(iVar13 + 0x10) = iVar4;
    *(uint *)(iVar13 + 0x14) = uVar6;
    *(uint *)(iVar13 + 0x18) = uVar11;
    *(int *)(iVar13 + 0x1c) = iVar12;
    if ((uVar3 & 0x20) == 0) {
      puVar8[0x15] = iVar9;
      iVar5 = *(int *)(param_1[6] + 8);
      param_1[0x31] = (int)puVar7;
      param_1[0x29] = (int)puVar7 + (iVar5 - (int)puVar10);
      return 0;
    }
  } while( true );
}


