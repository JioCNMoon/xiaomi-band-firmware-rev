// FUN_0c1801a0 @ 0xc1801a0  (thumb)

undefined4 FUN_0c1801a0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  byte abStack_150 [12];
  undefined4 auStack_144 [3];
  undefined4 auStack_138 [3];
  byte abStack_12c [12];
  uint auStack_120 [12];
  uint auStack_f0 [12];
  undefined4 auStack_c0 [12];
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined4 *puStack_54;
  byte *pbStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  func_0x0c4349c0(auStack_c0,0,0x30);
  abStack_12c[0] = 0;
  abStack_12c[1] = 0;
  abStack_12c[2] = 0;
  abStack_12c[3] = 0;
  abStack_12c[4] = 0;
  abStack_12c[5] = 0;
  abStack_12c[6] = 0;
  abStack_12c[7] = 0;
  auStack_138[0] = 0;
  auStack_138[1] = 0;
  auStack_144[0] = 0;
  auStack_144[1] = 0;
  abStack_12c[8] = 0;
  abStack_12c[9] = 0;
  abStack_12c[10] = 0;
  abStack_12c[0xb] = 0;
  auStack_138[2] = 0;
  auStack_144[2] = 0;
  func_0x0c4349c0(auStack_f0,0,0x30);
  func_0x0c4349c0(auStack_120,0,0x30);
  abStack_150[0] = 0;
  abStack_150[1] = 0;
  abStack_150[2] = 0;
  abStack_150[3] = 0;
  abStack_150[4] = 0;
  abStack_150[5] = 0;
  abStack_150[6] = 0;
  abStack_150[7] = 0;
  abStack_150[8] = 0;
  abStack_150[9] = 0;
  abStack_150[10] = 0;
  abStack_150[0xb] = 0;
  func_0x0c4349c0(&uStack_5c,0,0x34);
  func_0x0c4349c0(&iStack_90,0,0x34);
  uStack_5c = (uint)**(byte **)(param_1 + 0x38);
  iVar2 = 0;
  puStack_54 = auStack_c0;
  pbStack_50 = abStack_12c;
  puStack_4c = auStack_138;
  puStack_48 = auStack_144;
  psVar5 = *(short **)(param_1 + 0x18);
  uStack_58 = 0x18;
  iStack_38 = (int)*psVar5;
  iStack_34 = (int)psVar5[1];
  iStack_30 = (int)psVar5[2];
  uStack_2c = 1;
  do {
    bVar1 = *(byte *)((short)(ushort)((uint)(iVar2 << 0x18) >> 0x1a) * 4 + iVar2 + 0x200bdc87);
    uVar6 = (uint)bVar1;
    if (uVar6 != 0xff) {
      iVar3 = (int)(short)(ushort)bVar1;
      auStack_f0[iVar2] = (uint)(*(int *)(*(int *)(param_1 + 0x24) + iVar3 * 4) << 0x10) >> 0x18;
      auStack_120[iVar2] = (uint)(*(int *)(*(int *)(param_1 + 0x24) + iVar3 * 4) << 8) >> 0x18;
      abStack_150[iVar2] = (byte)*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar3 * 4) & 0xf;
      uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x34) + uVar6);
      if (((uVar7 != (int)(char)abStack_150[iVar2]) && (uVar7 != 0xff)) ||
         (**(int **)(param_1 + 0x28) << 0x1f < 0)) {
        *(undefined1 *)((int)puStack_4c + iVar2) = 1;
        *(byte *)(*(int *)(param_1 + 0x34) + uVar6) = abStack_150[iVar2];
      }
      pbStack_50[iVar2] = (byte)(**(uint **)(param_1 + 0x28) >> uVar6) & 1;
      *(undefined1 *)((int)puStack_48 + iVar2) = 1;
      puStack_54[iVar2] = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  uStack_57 = 4;
  puStack_44 = auStack_f0;
  puStack_40 = auStack_120;
  puStack_3c = abStack_150;
  iVar2 = FUN_0c4b8e2c(&uStack_5c,&iStack_90);
  if ((iVar2 != 0) && (1 < (iVar2 - 3U & 0xff))) {
    return 0xfffffffb;
  }
  if (iStack_60 != 1) {
    return 0;
  }
  **(undefined1 **)(param_1 + 0x3c) = 1;
  fVar8 = (float)(longlong)iStack_90 / 10000.0;
  if ((fVar8 < -1e-05 != NAN(fVar8)) || (1e-05 < fVar8)) {
    if ((int)((uint)(fVar8 < -1e-05) << 0x1f) < 0) {
      fVar8 = fVar8 - 0.5;
    }
    else {
      if (fVar8 == 1e-05 || fVar8 < 1e-05 != NAN(fVar8)) goto LAB_0c1803ce;
      fVar8 = fVar8 + 0.5;
    }
    iVar2 = (int)fVar8;
  }
  else {
LAB_0c1803ce:
    iVar2 = 0;
  }
  *(int *)(*(int *)(param_1 + 0x3c) + 4) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = uStack_64;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uStack_88;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = uStack_8c;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = uStack_80;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18) = uStack_78;
  *(undefined2 *)(*(int *)(param_1 + 0x3c) + 2) = 0x7f;
  cVar4 = '\0';
  for (uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 2); uVar6 != 0; uVar6 = uVar6 >> 1) {
    if ((int)(uVar6 << 0x1f) < 0) {
      cVar4 = cVar4 + '\x01';
    }
  }
  *(char *)(*(int *)(param_1 + 0x3c) + 1) = cVar4;
  return 0;
}


