// FUN_0c377eb8 @ 0xc377eb8  (thumb)

void FUN_0c377eb8(int param_1,uint *param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_4c [12];
  int iStack_40;
  
  uStack_88 = *param_2;
  iStack_84 = 0;
  func_0x0c4c8980(&uStack_78,0,0x2c);
  FUN_0c36f52c(&uStack_88,&uStack_78);
  iVar10 = iStack_70;
  uVar3 = (uint)(byte)param_2[10];
  puVar11 = *(undefined4 **)(param_1 + 0x44);
  uVar13 = (uint)*(byte *)((int)param_2 + 0x12);
  uVar4 = (uint)*(byte *)((int)puVar11 + 10);
  uVar5 = (uint)*(ushort *)(puVar11 + 2);
  uVar6 = (uint)*(ushort *)((int)param_2 + 0xe);
  uVar7 = puVar11[1];
  uVar8 = param_2[2];
  iVar12 = iStack_70 * 2;
  if (0x1d < iStack_74) {
    iVar12 = iVar12 + 1;
  }
  FUN_0c130d20(6,0x2cb730ac,0x2cb7304c,iStack_70,*puVar11,uVar8,uVar7,uVar6,uVar5,uVar13,uVar4,uVar3
              );
  uStack_80 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_4c,0,0x2c);
  FUN_0c36f52c(&uStack_80,auStack_4c);
  if ((iStack_40 != iStack_6c) && (iStack_6c != *(int *)(param_1 + 0x1c))) {
    FUN_0c130d20(6,0x2cb730e0,0x2cb7304c,uStack_78,*(int *)(param_1 + 0x1c),uVar8,uVar7,uVar6,uVar5,
                 uVar13,uVar4,uVar3);
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xb) = 0;
    iVar10 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar10 + 0x144) = 0;
    *(undefined1 *)(iVar10 + 0x145) = 0;
    iVar10 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar10 + 0x146) = 0;
    *(undefined1 *)(iVar10 + 0x147) = 0;
    iVar10 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar10 + 0x148) = 0;
    *(undefined1 *)(iVar10 + 0x149) = 0;
    iVar10 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar10 + 0x14a) = 0;
    *(undefined1 *)(iVar10 + 0x14b) = 0;
    return;
  }
  **(int **)(param_1 + 0x44) = **(int **)(param_1 + 0x44) + param_2[2];
  iVar9 = *(int *)(param_1 + 0x44) + iVar12 * 2;
  *(short *)(iVar9 + 0xc) = *(short *)(iVar9 + 0xc) + (short)param_2[2];
  *(uint *)(*(int *)(param_1 + 0x44) + 4) =
       *(int *)(*(int *)(param_1 + 0x44) + 4) + (uint)*(ushort *)((int)param_2 + 0xe);
  iVar9 = *(int *)(param_1 + 0x44) + iVar12 * 2;
  *(short *)(iVar9 + 0x6c) = *(short *)(iVar9 + 0x6c) + *(short *)((int)param_2 + 0xe);
  uVar4 = *(byte *)((int)param_2 + 0x12) - 3;
  uVar3 = uVar4;
  if (3 < uVar4) {
    uVar3 = 0;
  }
  sVar2 = (short)uVar3;
  if (uVar4 < 4) {
    sVar2 = 1;
  }
  *(short *)(*(int *)(param_1 + 0x44) + 8) = *(short *)(*(int *)(param_1 + 0x44) + 8) + sVar2;
  iVar12 = *(int *)(param_1 + 0x44) + iVar12 * 2;
  *(short *)(iVar12 + 0xcc) = sVar2 + *(short *)(iVar12 + 0xcc);
  FUN_0c5fc600((char)param_2[10],*(int *)(param_1 + 0x44) + 300 + iVar10,
               *(int *)(param_1 + 0x44) + 10);
  *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xb) = 0;
  iVar10 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar10 + 0x144) = 0;
  *(undefined1 *)(iVar10 + 0x145) = 0;
  iVar10 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar10 + 0x146) = 0;
  *(undefined1 *)(iVar10 + 0x147) = 0;
  iVar10 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar10 + 0x148) = 0;
  *(undefined1 *)(iVar10 + 0x149) = 0;
  iVar10 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar10 + 0x14a) = 0;
  *(undefined1 *)(iVar10 + 0x14b) = 0;
  *(uint *)(*(int *)(param_1 + 0x40) + 8) = uStack_88;
  FUN_0c367510(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x184);
  RF_MSG(param_1 + 0x20);
  if ((iStack_70 == 0x17) && (iStack_74 == 0x3b)) {
    func_0x0c4c8980(*(undefined4 *)(param_1 + 0x44),0,0x16c);
  }
  iVar10 = iStack_84 +
           ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
            (uint)(uStack_88 * 0x20 < uStack_88)) * 0x200 | uStack_88 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_88 * 0x3e00,uStack_88);
  *(uint *)(param_1 + 0x48) = uStack_88 * 1000000;
  *(uint *)(param_1 + 0x4c) =
       iStack_84 +
       (((iVar10 * 0x40 | uStack_88 * 0x3e01 >> 0x1a) - iVar10) -
       (uint)(uStack_88 * 0xf8040 < uStack_88 * 0x3e01)) +
       (uint)CARRY4(uStack_88 * 999999,uStack_88);
  puVar11 = *(undefined4 **)(param_1 + 0x44);
  uVar7 = *puVar11;
  *(undefined4 *)(param_1 + 0x50) = uVar7;
  uVar4 = puVar11[1];
  *(float *)(param_1 + 0x58) = (float)uVar4;
  uVar5 = (uint)*(byte *)((int)puVar11 + 10);
  *(ushort *)(param_1 + 0x5e) = (ushort)*(byte *)((int)puVar11 + 10);
  uVar1 = *(ushort *)(puVar11 + 2);
  *(ushort *)(param_1 + 0x5c) = uVar1;
  uVar3 = (uint)uVar1;
  uVar14 = FUN_0c67ddfc((float)uVar4);
  FUN_0c130d20(7,0x2cb730fc,0x2cb7304c,uVar7,uVar14,uVar5,uVar3);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uRam2cdc30b4);
  return;
}


