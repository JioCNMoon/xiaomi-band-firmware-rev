// horse_riding @ 0xc0dee90  (thumb)

void horse_riding(int *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puStack_48;
  undefined8 *puStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  
  puVar9 = (undefined *)0x0;
  iVar11 = param_1[0x36];
  iStack_3c = 0;
  uVar7 = 0;
  puVar12 = (undefined4 *)param_1[0x70];
  do {
    if (param_1[9] <= iStack_3c) {
      return;
    }
    switch(*(undefined4 *)(iVar11 + 0x24)) {
    case 1:
      puVar9 = &UNK_0c14d1f9;
      break;
    case 2:
      puVar9 = &UNK_0c14d0b1;
      break;
    case 3:
      puVar9 = &UNK_0c156635;
      break;
    case 4:
      puVar9 = &UNK_0c14ce91;
      break;
    case 5:
      puVar9 = &UNK_0c1564a9;
      break;
    case 6:
      puVar9 = &UNK_0c1562fd;
      break;
    case 7:
      puVar9 = &UNK_0c156061;
      break;
    case 8:
      uVar8 = (uint)*(byte *)(param_1 + 0x12);
      if (uVar8 == 1) {
        puVar9 = &UNK_0c14d9fd;
      }
      else if (uVar8 == 2) {
        puVar9 = &UNK_0c15eb35;
      }
      else {
        if (uVar8 != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x30;
          goto LAB_0c0def54;
        }
        puVar9 = &UNK_0c155cf9;
      }
      goto LAB_0c0deee2;
    case 9:
      puVar9 = &UNK_0c156725;
      break;
    case 10:
      puVar9 = &UNK_0c1569fd;
      break;
    case 0xb:
      puVar9 = &UNK_0c156d31;
      break;
    case 0xc:
      puVar9 = &UNK_0c157155;
      break;
    case 0xd:
      puVar9 = &UNK_0c157515;
      break;
    case 0xe:
      puVar9 = &UNK_0c1579e9;
      break;
    case 0xf:
      puVar9 = &UNK_0c157e75;
      break;
    case 0x10:
      puVar9 = &UNK_0c15833d;
      break;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 7;
      *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(iVar11 + 0x24);
LAB_0c0def54:
      (**(code **)*param_1)(param_1);
      uVar8 = uVar7;
      goto LAB_0c0deee2;
    }
    uVar8 = 0;
LAB_0c0deee2:
    puVar12[1] = puVar9;
    if (((*(int *)(iVar11 + 0x30) != 0) && (puVar12[0xb] != uVar8)) &&
       (puVar5 = *(undefined2 **)(iVar11 + 0x4c), puVar5 != (undefined2 *)0x0)) {
      puVar12[0xb] = uVar8;
      if (uVar8 == 1) {
        iVar4 = 0;
        iVar3 = *(int *)(iVar11 + 0x50);
        psVar1 = (short *)0x2c6417e8;
        do {
          *(int *)(iVar3 + iVar4 * 4) =
               (int)((int)*psVar1 * (uint)(ushort)puVar5[iVar4] + 0x800) >> 0xc;
          iVar4 = iVar4 + 1;
          psVar1 = psVar1 + 1;
        } while (iVar4 != 0x40);
      }
      else if (uVar8 == 2) {
        iVar3 = 0;
        iVar4 = *(int *)(iVar11 + 0x50);
        puStack_48 = (undefined8 *)0x2c6417a8;
        do {
          uVar13 = *puStack_48;
          puStack_48 = puStack_48 + 1;
          puStack_44 = (undefined8 *)0x2c6417a8;
          puVar6 = puVar5 + 8;
          puVar10 = puVar5;
          puStack_40 = (undefined4 *)(iVar4 + iVar3 * 4);
          do {
            puVar5 = puVar10 + 1;
            uVar14 = *puStack_44;
            puStack_44 = puStack_44 + 1;
            uVar15 = func_0x0c485fe4(*puVar10);
            uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                                     (int)((ulonglong)uVar13 >> 0x20));
            func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
            uVar2 = func_0x0c4866c8();
            *puStack_40 = uVar2;
            puVar10 = puVar5;
            puStack_40 = puStack_40 + 1;
          } while (puVar5 != puVar6);
          iVar3 = iVar3 + 8;
        } while (iVar3 != 0x40);
      }
      else if (uVar8 == 0) {
        iVar3 = *(int *)(iVar11 + 0x50);
        iVar4 = 0;
        do {
          *(uint *)(iVar3 + iVar4 * 4) = (uint)(ushort)puVar5[iVar4];
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x40);
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x30;
        (**(code **)*param_1)(param_1);
      }
    }
    iVar11 = iVar11 + 0x54;
    iStack_3c = iStack_3c + 1;
    uVar7 = uVar8;
    puVar12 = puVar12 + 1;
  } while( true );
}


