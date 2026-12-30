// FUN_0c66c1b8 @ 0xc66c1b8  (thumb)

void FUN_0c66c1b8(int param_1)

{
  code *pcVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte bVar12;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  byte bStack_2d;
  undefined1 auStack_2c [3];
  byte bStack_29;
  undefined1 auStack_25 [13];
  
  pcVar1 = pcRam201286cc;
  puVar11 = &uStack_38;
  param_1 = *(ushort *)(param_1 + 4) + 8 + param_1;
  bVar12 = *(byte *)(param_1 + 1) & 0x3f;
  if ((*(byte *)(param_1 + 1) & 0x3f) == 0) {
    bStack_2d = *(byte *)(param_1 + 5);
    uVar10 = (uint)bStack_2d;
    uStack_2f = *(undefined2 *)(param_1 + 3);
    if (2 < uVar10) {
      bStack_2d = 3;
    }
    param_1 = param_1 + 6;
    if (uVar10 != 0) {
      func_0x0c4c8db0(auStack_2c,param_1);
    }
    bVar12 = *(byte *)(param_1 + uVar10);
    bStack_29 = bVar12;
    if (bVar12 != 0) {
      bStack_29 = 1;
    }
    puVar2 = (ushort *)(param_1 + uVar10 + 1);
    if (bVar12 != 0) {
      bVar12 = 0;
      puVar11 = auStack_25;
      do {
        uVar8 = (ushort)(byte)*puVar2;
        if ((byte)*puVar2 < 0xa0) {
          puVar3 = (ushort *)((int)puVar2 + 1);
        }
        else {
          puVar3 = puVar2 + 1;
          uVar8 = (ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8;
        }
        bVar7 = (byte)*puVar3;
        uVar10 = (uint)bVar7;
        *(ushort *)(puVar11 + -3) = uVar8;
        if (7 < uVar10) {
          bVar7 = 8;
        }
        puVar11[-1] = bVar7;
        if (uVar10 != 0) {
          pbVar5 = puVar11 + -1;
          pbVar6 = (byte *)((int)puVar3 + 1);
          do {
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *pbVar6;
            iVar9 = (int)pbVar6 - (int)puVar3;
            pbVar6 = pbVar6 + 1;
          } while (iVar9 < (int)(uint)(byte)puVar11[-1]);
        }
        bVar12 = bVar12 + 1;
        puVar2 = (ushort *)((byte *)((int)puVar3 + 1) + uVar10);
        puVar11 = puVar11 + 0xc;
      } while (bVar12 < bStack_29);
    }
    uVar4 = 0x5005;
    puVar11 = &uStack_30;
  }
  else if (bVar12 == 1) {
    uStack_38 = *(undefined1 *)(param_1 + 3);
    uRam20128624 = uRam20128624 & 0xfeff;
    uStack_37 = uRam20127fe0;
    uStack_36 = uRam20127fe2;
    FUN_0c66e908(0x20128820);
    uVar4 = 0x5006;
  }
  else {
    if (bVar12 != 2) {
      return;
    }
    uStack_33 = *(undefined1 *)(param_1 + 3);
    uStack_32 = *(undefined1 *)(param_1 + 4);
    uVar4 = 0x5015;
    puVar11 = &uStack_34;
    uStack_34 = 0;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(uVar4,puVar11);
  }
  return;
}


