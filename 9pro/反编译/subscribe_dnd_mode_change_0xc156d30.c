// subscribe_dnd_mode_change @ 0xc156d30  (thumb)

undefined4 subscribe_dnd_mode_change(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int unaff_r7;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int *piStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  
  piVar10 = (int *)(unaff_r7 >> 0x1f);
  iVar2 = *piVar10;
  uVar8 = piVar10[2];
  piVar6 = (int *)(uVar8 + iVar2);
  puVar4 = (undefined4 *)(piVar10[3] + iVar2);
  *(char *)(piVar10[4] + iVar2 + 0xd) = (char)uVar8;
  puVar4[10] = puVar4 + 10;
  puVar4[0xb] = puVar4 + 10;
  iVar9 = piVar6[10];
  puVar4[0xe] = (uint)*(byte *)(iVar9 + 0x18);
  puVar4[0xc] = *(undefined4 *)(iVar9 + 0x1c);
  uVar11 = (uint)*(ushort *)(iVar9 + 0x30);
  if ((int)(uint)*(ushort *)(iVar9 + 0x30) < (int)uStack_a8) {
    uVar11 = uStack_a8;
  }
  iVar5 = *(ushort *)(iVar9 + 0x32) + uVar11 + (uint)*(ushort *)(iVar9 + 0x36);
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  uVar13 = FUN_0c14da68(iVar2,iVar5 << 3);
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  puVar4[8] = (int)uVar13;
  if ((int)uVar13 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (0xfffffff4 < uVar8) {
      *piVar6 = *piVar6 + 1;
    }
    puVar4[6] = piVar6;
    puVar4[7] = uVar8;
    if (0xfffffff4 < uStack_ac) {
      *piStack_b0 = *piStack_b0 + 1;
    }
    *puVar4 = piStack_b0;
    puVar4[1] = uStack_ac;
    puVar4[2] = uStack_a8;
    iVar5 = puVar4[8] + uVar11 * 8;
    puVar4[9] = iVar5;
    puVar4[0xd] = uVar11;
    puVar4[0xf] = iVar5 + (uint)*(ushort *)(iVar9 + 0x32) * 8;
    puVar7 = (undefined4 *)(iStack_a4 + -8);
    for (iVar5 = 0; iVar5 < (int)uStack_a8; iVar5 = iVar5 + 1) {
      piVar6 = (int *)puVar7[2];
      iVar12 = puVar4[8];
      uVar8 = puVar7[3];
      if (0xfffffff4 < uVar8) {
        iVar2 = *piVar6;
      }
      if (0xfffffff4 < uVar8) {
        iVar2 = iVar2 + 1;
        *piVar6 = iVar2;
      }
      *(int **)(iVar12 + iVar5 * 8) = piVar6;
      *(uint *)(iVar12 + iVar5 * 8 + 4) = uVar8;
      puVar7 = puVar7 + 2;
    }
    uVar1 = *(ushort *)(iVar9 + 0x32);
    for (; (int)uStack_a8 < (int)(uVar1 + uVar11); uStack_a8 = uStack_a8 + 1) {
      puVar7 = (undefined4 *)(puVar4[8] + uStack_a8 * 8);
      *puVar7 = 0;
      puVar7[1] = 3;
    }
    uVar3 = 0;
  }
  return uVar3;
}


