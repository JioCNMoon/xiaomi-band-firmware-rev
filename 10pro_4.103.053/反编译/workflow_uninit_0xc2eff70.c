// workflow_uninit @ 0xc2eff70  (thumb)

undefined4 workflow_uninit(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  
  if (*(uint *)(param_2 + 0x70) < param_1 + 4U) {
    FUN_0c2db548(param_2,8);
  }
  uVar7 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
  puVar4 = (ushort *)(param_1 + uVar7);
  if ((*(ushort **)(param_2 + 0x70) < puVar4) || (uVar7 < 0x206)) {
    FUN_0c2db548(param_2,8);
  }
  uVar7 = 0;
  puVar8 = (ushort *)(param_1 + 0x206);
  puVar9 = (ushort *)(param_1 + 6);
  do {
    while( true ) {
      puVar10 = puVar9 + 1;
      uVar1 = CONCAT11((char)*puVar9,*(byte *)((int)puVar9 + 1));
      if ((*(byte *)(param_2 + 0x74) < 2) || ((*(byte *)((int)puVar9 + 1) & 7) == 0)) break;
      uVar12 = (uint)(uVar1 >> 3);
      FUN_0c2db548(param_2,8);
      if (uVar7 < uVar12) {
        uVar7 = uVar12;
      }
      puVar9 = puVar10;
      if (puVar10 == puVar8) goto LAB_0c2effea;
    }
    uVar12 = (uint)(uVar1 >> 3);
    if (uVar7 < uVar12) {
      uVar7 = uVar12;
    }
    puVar9 = puVar10;
  } while (puVar10 != puVar8);
LAB_0c2effea:
  if (*(ushort **)(param_2 + 0x70) < puVar8 + (uVar7 + 1) * 4) {
    FUN_0c2db548(param_2,8);
  }
  uVar12 = 0;
  puVar9 = puVar8;
  do {
    puVar10 = puVar9 + 4;
    uVar11 = (puVar9[1] & 0xff) << 8 | (uint)(puVar9[1] >> 8);
    if (uVar11 != 0) {
      uVar2 = puVar9[2];
      uVar1 = puVar9[3];
      if ((1 < *(byte *)(param_2 + 0x74)) &&
         ((uVar5 = (*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8), 0xff < uVar5 ||
          (0x100 - uVar5 < uVar11)))) {
        FUN_0c2db548(param_2,8);
      }
      uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if (uVar5 != 0) {
        puVar6 = (ushort *)((uVar5 - 2) + (int)puVar10);
        if ((puVar6 < puVar8 + (uVar7 + 1) * 4) || (puVar4 < puVar6 + uVar11)) {
          FUN_0c2db548(param_2,9);
        }
        if ((*(char *)(param_2 + 0x74) != '\0') && (puVar6 = puVar10 + uVar11, puVar10 < puVar6)) {
          puVar13 = puVar10;
          do {
            while( true ) {
              puVar14 = puVar13 + 1;
              sVar3 = CONCAT11((char)*puVar13,*(undefined1 *)((int)puVar13 + 1));
              puVar13 = puVar14;
              if ((sVar3 == 0) ||
                 ((uint)(ushort)(sVar3 + ((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8)) <
                  *(uint *)(param_2 + 0x7c))) break;
              FUN_0c2db548(param_2,0x10);
              if (puVar6 <= puVar14) goto LAB_0c2f00c2;
            }
          } while (puVar14 < puVar6);
LAB_0c2f00c2:
          puVar10 = (ushort *)((int)puVar10 + ((int)puVar6 + (-9 - (int)puVar9) & 0xfffffffeU) + 2);
        }
      }
    }
    uVar12 = uVar12 + 1;
    puVar9 = puVar10;
    if (uVar7 < uVar12) {
      return 0;
    }
  } while( true );
}


