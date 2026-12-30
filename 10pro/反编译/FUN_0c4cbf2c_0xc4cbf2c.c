// FUN_0c4cbf2c @ 0xc4cbf2c  (thumb)

int FUN_0c4cbf2c(undefined4 *param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_40;
  
  iVar11 = 0;
  iVar6 = 0;
  iStack_40 = 1;
  do {
    iVar10 = iVar6 + 1;
    if ((0xffff - *(ushort *)(param_1 + 1) | (uint)*(ushort *)((int)param_1 + 6) << 0x10) <
        (0xffff - *(ushort *)(param_1 + 4) | (uint)*(ushort *)((int)param_1 + 0x12) << 0x10)) {
      iVar12 = iVar11 - iVar6;
      puVar5 = param_1;
      do {
        uVar7 = *puVar5;
        uVar8 = puVar5[1];
        uVar9 = puVar5[2];
        *puVar5 = puVar5[3];
        puVar5[1] = puVar5[4];
        puVar5[2] = puVar5[5];
        iVar11 = iVar10 + iVar12;
        puVar5[3] = uVar7;
        puVar5[4] = uVar8;
        puVar5[5] = uVar9;
        if (iVar10 == iStack_40 + iVar6) break;
        puVar3 = (ushort *)(puVar5 + 1);
        puVar4 = (ushort *)((int)puVar5 + 6);
        puVar1 = (ushort *)(puVar5 + -2);
        puVar2 = (ushort *)((int)puVar5 + -6);
        iVar10 = iVar10 + 1;
        puVar5 = puVar5 + -3;
      } while ((0xffff - *puVar1 | (uint)*puVar2 << 0x10) <
               (0xffff - *puVar3 | (uint)*puVar4 << 0x10));
    }
    iVar6 = iVar10;
    if (iStack_40 == 9) {
      FUN_0c130d20(6,0x2cbb4bd8,0x2cb7aa24,0x2cd280cc,iVar6,iVar11);
      if (iVar11 != 0) {
        iVar11 = 1;
      }
      return iVar11;
    }
    iStack_40 = iStack_40 + 1;
    param_1 = param_1 + 3;
  } while( true );
}


