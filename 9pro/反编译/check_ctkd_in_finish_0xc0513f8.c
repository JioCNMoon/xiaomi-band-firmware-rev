// check_ctkd_in_finish @ 0xc0513f8  (thumb)

void check_ctkd_in_finish(int param_1)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  ushort *puVar12;
  undefined1 auStack_40 [4];
  byte abStack_3c [24];
  
  iVar4 = FUN_0c04b654(0x21);
  uVar3 = FUN_0c04b654(0x20);
  bVar2 = *(byte *)(param_1 + 0x1076);
  uVar5 = (uint)bVar2;
  iVar4 = (int)(short)(uVar3 | (ushort)(iVar4 << 8) & 0x100);
  if (((int)(iVar4 + uVar5 * -2) < 0 == SBORROW4(iVar4,uVar5 * 2)) && (uVar5 != 0)) {
    uVar9 = (uint)(ushort)((short)((int)(iVar4 - uVar5) / (int)uVar5) * (ushort)bVar2);
    if (uVar9 != uVar5 * 0x28 && (int)(uVar9 + uVar5 * -0x28) < 0 == SBORROW4(uVar9,uVar5 * 0x28)) {
      uVar9 = (uint)bVar2 * 0x28;
      func_0x0c06b0e8(0,0x2c5dc068);
    }
    if (cRam200b488c == '\x01') {
      sjZpw62pSzpFQTYT(0x22,auStack_40,3);
      cRam200b488c = '\0';
    }
    sjZpw62pSzpFQTYT(0x22,0x200b4600,uVar9 * 3 & 0xffff);
    abStack_3c[0] = 1;
    abStack_3c[1] = 1;
    abStack_3c[2] = 1;
    abStack_3c[3] = 1;
    iVar4 = 0;
    func_0x0c4349c0(abStack_3c + 4,0,0x10);
    pbVar10 = abStack_3c;
    do {
      pbVar10 = pbVar10 + 4;
      if (*(char *)(param_1 + 0x35 + iVar4 * 0x3c) != '\0') {
        start_state_handle_event(0x43,iVar4 * 2 + 1U & 0xff);
        bVar2 = FUN_0c04b654(0x45);
        *pbVar10 = bVar2;
        bVar2 = FUN_0c04b654(0x48);
        pbVar10[1] = bVar2;
        bVar2 = FUN_0c04b654(0x44);
        uVar5 = *(uint *)(param_1 + 0x1054);
        pbVar10[2] = bVar2 & 0xf;
        if (uVar5 != 0) {
          abStack_3c[iVar4] = (byte)(*(uint *)(param_1 + 0x1058 + iVar4 * 4) / uVar5);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    bVar1 = false;
    puVar12 = (ushort *)0x200b4600;
    uVar5 = uRam200b4178;
    for (uVar11 = 0; uVar11 < uVar9; uVar11 = uVar11 + 1) {
      bVar2 = (byte)puVar12[1];
      uVar8 = (uint)(bVar2 >> 5);
      uVar6 = (uint)bVar2 << 0x10;
      if ((int)((uint)bVar2 << 0x1b) < 0) {
        uVar6 = (uVar6 & 0xf0000 | (uint)*puVar12) - 0x100000;
      }
      else {
        uVar6 = uVar6 & 0x1f0000 | (uint)*puVar12;
      }
      if (uVar8 < 3) {
        if (uVar8 == 0) {
          uVar6 = (uVar6 + (uint)abStack_3c[5] * 15000) * 0x10 + 0x7fffff;
        }
        else {
          uVar6 = uVar6 + 1000000;
        }
      }
      else if (uVar8 == 3) {
        if ((int)uVar6 < 1) {
          uVar6 = 0x7fffff;
        }
        else {
          uVar6 = uVar6 * 0x28 + 0x7fffff;
        }
      }
      if (uVar5 == (uint)abStack_3c[uVar8] * (uVar5 / abStack_3c[uVar8])) {
        bVar2 = *(byte *)(param_1 + uVar8 + 0x1072);
        uVar7 = (uint)bVar2;
        if (uVar7 < 0x28) {
          if (uVar8 == 0) {
            iVar4 = uVar7 * 0x18 + param_1;
            *(uint *)(iVar4 + 0x15c) = uVar6;
            *(int *)(iVar4 + 0x160) = (int)(((ulonglong)abStack_3c[4] << 3) / 10) * 1000;
            *(ushort *)(iVar4 + 0x166) = (ushort)abStack_3c[5];
          }
          iVar4 = uVar7 * 0x18 + uVar8 * 0x3c0 + param_1;
          *(uint *)(iVar4 + 0x158) = uVar6;
          *(int *)(iVar4 + 0x160) = (int)(((ulonglong)abStack_3c[uVar8 * 4 + 4] << 3) / 10) * 1000;
          *(ushort *)(iVar4 + 0x164) = (ushort)abStack_3c[uVar8 * 4 + 5];
          *(byte *)(uVar8 + param_1 + 0x1072) = bVar2 + 1;
        }
      }
      puVar12 = (ushort *)((int)puVar12 + 3);
      uVar6 = (uint)*(byte *)(param_1 + 0x1076);
      if (uVar11 - uVar6 * (uVar11 / uVar6) == uVar6 - 1) {
        bVar1 = true;
        uVar5 = uVar5 + 1;
      }
    }
    if (bVar1) {
      uRam200b4178 = uVar5;
    }
  }
  return;
}


