// FUN_0c3da7ec @ 0xc3da7ec  (thumb)

undefined4 FUN_0c3da7ec(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  byte abStack_150 [12];
  undefined4 auStack_144 [3];
  undefined4 auStack_138 [3];
  byte abStack_12c [12];
  undefined4 auStack_120 [12];
  uint auStack_f0 [12];
  uint auStack_c0 [12];
  uint uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined4 *puStack_88;
  undefined1 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  byte *pbStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_30;
  int iStack_2c;
  
  func_0x0c4c8980(abStack_150 + param_3,0);
  abStack_150[0] = 0;
  abStack_150[1] = 0;
  abStack_150[2] = 0;
  abStack_150[3] = 0;
  abStack_150[4] = 0;
  abStack_150[5] = 0;
  abStack_150[6] = 0;
  abStack_150[7] = 0;
  auStack_144[0] = 0;
  auStack_144[1] = 0;
  auStack_138[0] = 0;
  auStack_138[1] = 0;
  abStack_150[8] = 0;
  abStack_150[9] = 0;
  abStack_150[10] = 0;
  abStack_150[0xb] = 0;
  auStack_144[2] = 0;
  auStack_138[2] = 0;
  func_0x0c4c8980(auStack_f0,0,0x30);
  func_0x0c4c8980(auStack_c0,0,0x30);
  abStack_12c[0] = 0;
  abStack_12c[1] = 0;
  abStack_12c[2] = 0;
  abStack_12c[3] = 0;
  abStack_12c[4] = 0;
  abStack_12c[5] = 0;
  abStack_12c[6] = 0;
  abStack_12c[7] = 0;
  abStack_12c[8] = 0;
  abStack_12c[9] = 0;
  abStack_12c[10] = 0;
  abStack_12c[0xb] = 0;
  func_0x0c4c8980(&uStack_90,0,0x34);
  func_0x0c4c8980(&iStack_5c,0,0x34);
  puStack_80 = auStack_144;
  uStack_90 = (uint)**(byte **)(param_1 + 0x38);
  uStack_8c = 0x18;
  puStack_88 = auStack_120;
  puStack_78 = auStack_f0;
  puStack_7c = auStack_138;
  puStack_74 = auStack_c0;
  pbStack_70 = abStack_12c;
  psVar6 = *(short **)(param_1 + 0x18);
  iStack_6c = (int)*psVar6;
  iVar4 = 0;
  iStack_68 = (int)psVar6[1];
  iStack_64 = (int)psVar6[2];
  uStack_60 = 1;
  do {
    bVar1 = *(byte *)((short)(ushort)((uint)(iVar4 << 0x18) >> 0x1a) * 4 + iVar4 + 0x2010b9db);
    uVar7 = (uint)bVar1;
    iVar5 = (int)(short)(ushort)bVar1;
    if (uVar7 != 0xff) {
      puStack_78[iVar4] = (uint)(*(int *)(*(int *)(param_1 + 0x24) + iVar5 * 4) << 0x10) >> 0x18;
      puStack_74[iVar4] = (uint)(*(int *)(*(int *)(param_1 + 0x24) + iVar5 * 4) << 8) >> 0x18;
      pbStack_70[iVar4] = (byte)*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4) & 0xf;
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x34) + uVar7);
      if (((uVar8 != (int)(char)pbStack_70[iVar4]) && (uVar8 != 0xff)) ||
         (uVar8 = **(uint **)(param_1 + 0x28), (uVar8 & 1) != 0)) {
        *(undefined1 *)((int)puStack_80 + iVar4) = 1;
        *(byte *)(*(int *)(param_1 + 0x34) + uVar7) = pbStack_70[iVar4];
        uVar8 = **(uint **)(param_1 + 0x28);
      }
      abStack_150[iVar4] = (byte)(uVar8 >> uVar7) & 1;
      *(undefined1 *)((int)puStack_7c + iVar4) = 1;
      puStack_88[iVar4] = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xc);
  uStack_8b = 4;
  puStack_84 = abStack_150;
  iVar4 = FUN_0c6debd4(&uStack_90,&iStack_5c);
  if ((iVar4 != 0) && (1 < (iVar4 - 3U & 0xff))) {
    return 0xfffffffb;
  }
  if (iStack_2c == 1) {
    **(undefined1 **)(param_1 + 0x3c) = 1;
    iVar4 = *(int *)(param_1 + 0x3c);
    uVar3 = FUN_0c3da48c((float)(longlong)iStack_5c / 10000.0);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = uStack_30;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uStack_54;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = uStack_58;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = uStack_4c;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x18) = uStack_44;
    *(undefined2 *)(*(int *)(param_1 + 0x3c) + 2) = 0x7f;
    iVar4 = *(int *)(param_1 + 0x3c);
    uVar2 = FUN_0c3da4f0(*(undefined2 *)(iVar4 + 2));
    *(undefined1 *)(iVar4 + 1) = uVar2;
    FUN_0c3da628(*(undefined4 *)(param_1 + 0x3c),**(undefined4 **)(param_1 + 0x38));
  }
  return 0;
}


