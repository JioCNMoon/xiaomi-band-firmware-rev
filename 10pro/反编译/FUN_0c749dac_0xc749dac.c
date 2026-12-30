// FUN_0c749dac @ 0xc749dac  (thumb)

undefined4 FUN_0c749dac(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  ushort uVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;
  undefined1 auStack_28 [4];
  
  iVar16 = *(int *)(param_1 + 2);
  FUN_0c72a26c(0x18,0x2cd9fbbc);
  FUN_0c780c98(uRam2013bd98);
  iVar5 = FUN_0c72ad7c(iRam2013c110 + 8,6,2,iVar16);
  if (iVar5 != 0) {
    uVar9 = *(ushort *)(iVar16 + 2) & 3;
    if (uVar9 == 2) {
      puVar6 = (undefined4 *)ctrl_data_init(0x24);
      func_0x0c4c8980(puVar6,0,0x24);
      uVar9 = *(ushort *)(iVar16 + 2);
      bVar17 = (int)((uint)uVar9 << 0x1b) < 0;
      if (bVar17) {
        uVar9 = *(ushort *)(iVar16 + 4);
      }
      if (bVar17) {
        *(ushort *)(puVar6 + 1) = uVar9;
      }
      *puVar6 = *(undefined4 *)(iVar16 + 8);
      pcVar15 = *(char **)(iVar16 + 0x14);
      if (*(short *)(iVar16 + 0xe) != 0) {
        pcVar12 = pcVar15 + (uint)(ushort)(*(short *)(iVar16 + 0xe) - 1) * 6;
        while( true ) {
          puVar8 = (undefined2 *)FUN_0c72ac14(4);
          uVar1 = *(undefined2 *)(pcVar12 + 2);
          *puVar8 = uVar1;
          if (*pcVar12 == '\x02') {
            puVar8[1] = *(undefined2 *)(pcVar12 + 4);
            FUN_0c72ac60(puVar6 + 2);
          }
          else {
            puVar8[1] = uVar1;
            FUN_0c72ac60(puVar6 + 2);
          }
          if (pcVar15 == pcVar12) break;
          pcVar12 = pcVar12 + -6;
        }
      }
      FUN_0c748018(iVar5,&UNK_0c80a101,*param_1,puVar6);
    }
    else if (uVar9 == 3) {
      iVar13 = ctrl_data_init(0x28);
      func_0x0c4c8980(iVar13,0,0x28);
      if ((int)((uint)*(ushort *)(iVar16 + 2) << 0x1b) < 0) {
        *(undefined2 *)(iVar13 + 8) = *(undefined2 *)(iVar16 + 4);
      }
      uVar4 = uRam2cd9fc14;
      uVar3 = uRam2cd9fc10;
      uVar2 = uRam2cd9fc0c;
      iVar14 = *(int *)(iVar16 + 0x10);
      if (*(short *)(iVar16 + 0xc) != 0) {
        iVar11 = (uint)(ushort)(*(short *)(iVar16 + 0xc) - 1) * 0x11 + iVar14;
        do {
          uVar7 = FUN_0c72ac14(0x11);
          if (*(char *)(iVar11 + 0x10) != '\x04') {
            *(undefined4 *)(iVar11 + 4) = uVar2;
            *(undefined4 *)(iVar11 + 8) = uVar3;
            *(undefined4 *)(iVar11 + 0xc) = uVar4;
          }
          FUN_0c74aefc(iVar11,uVar7,1);
          FUN_0c72ac60(iVar13,uVar7);
          bVar17 = iVar14 != iVar11;
          iVar11 = iVar11 + -0x11;
        } while (bVar17);
      }
      pcVar15 = *(char **)(iVar16 + 0x14);
      if (*(short *)(iVar16 + 0xe) != 0) {
        pcVar12 = pcVar15 + (uint)(ushort)(*(short *)(iVar16 + 0xe) - 1) * 6;
        while( true ) {
          puVar8 = (undefined2 *)FUN_0c72ac14(4);
          uVar1 = *(undefined2 *)(pcVar12 + 2);
          *puVar8 = uVar1;
          if (*pcVar12 == '\x02') {
            puVar8[1] = *(undefined2 *)(pcVar12 + 4);
            FUN_0c72ac60(iVar13 + 0xc);
          }
          else {
            puVar8[1] = uVar1;
            FUN_0c72ac60(iVar13 + 0xc);
          }
          if (pcVar15 == pcVar12) break;
          pcVar12 = pcVar12 + -6;
        }
      }
      FUN_0c7480b4(iVar5,&UNK_0c80a101,*param_1,iVar13);
    }
    else {
      if (uVar9 != 1) goto LAB_0c749e88;
      puVar6 = (undefined4 *)ctrl_data_init(0x1c);
      puVar6[2] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      uVar9 = *(ushort *)(iVar16 + 2);
      bVar17 = (int)((uint)uVar9 << 0x1b) < 0;
      if (bVar17) {
        uVar9 = *(ushort *)(iVar16 + 4);
      }
      if (bVar17) {
        *(ushort *)(puVar6 + 2) = uVar9;
      }
      uVar4 = uRam2cd9fc14;
      uVar3 = uRam2cd9fc10;
      uVar2 = uRam2cd9fc0c;
      iVar13 = *(int *)(iVar16 + 0x10);
      if (*(short *)(iVar16 + 0xc) != 0) {
        iVar16 = (uint)(ushort)(*(short *)(iVar16 + 0xc) - 1) * 0x11 + iVar13;
        do {
          uVar7 = FUN_0c72ac14(0x11);
          if (*(char *)(iVar16 + 0x10) == '\x04') {
            puVar10 = (undefined1 *)0x4;
          }
          else {
            puVar10 = auStack_28;
            *(undefined4 *)(iVar16 + 4) = uVar2;
            *(undefined4 *)(iVar16 + 8) = uVar3;
            *(undefined4 *)(iVar16 + 0xc) = uVar4;
          }
          FUN_0c74aefc(iVar16,uVar7,1,puVar10);
          FUN_0c72ac60(puVar6,uVar7);
          bVar17 = iVar13 != iVar16;
          iVar16 = iVar16 + -0x11;
        } while (bVar17);
      }
      FUN_0c747f38(iVar5,&UNK_0c80a101,*param_1,puVar6);
    }
    FUN_0c780ca8(uRam2013bd98);
    FUN_0c72a308(0x18,0x2cd9fbbc);
    return 1;
  }
LAB_0c749e88:
  FUN_0c780ca8(uRam2013bd98);
  FUN_0c72a308(0x18,0x2cd9fbbc);
  return 0xda;
}


