// FUN_0c0b5774 @ 0xc0b5774  (thumb)

void FUN_0c0b5774(int param_1,uint param_2,byte param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  
  iVar12 = *(int *)(param_1 + 100);
  if (iVar12 != 0) {
    uVar6 = (uint)*(byte *)(iVar12 + 1);
    bStack_2c = (byte)param_2;
    bStack_2b = (byte)(param_2 >> 8);
    bStack_2a = (byte)(param_2 >> 0x10);
    uVar1 = *(ushort *)(iVar12 + 8);
    pbVar10 = *(byte **)(iVar12 + 0x10);
    if (uVar6 == 0x12) {
      uVar3 = FUN_0c0a9590(param_2);
      if (*(short *)(iVar12 + 6) != 0) {
        uVar13 = 0;
        uVar6 = (uint)*(ushort *)(iVar12 + 4);
        while (uVar6 != 0) {
          uVar11 = 0;
          pbVar8 = pbVar10 + -2;
          do {
            pbVar8 = pbVar8 + 2;
            *(undefined2 *)pbVar8 = uVar3;
            uVar6 = (uint)*(ushort *)(iVar12 + 4);
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar6);
          uVar13 = uVar13 + 1;
          if (*(ushort *)(iVar12 + 6) <= uVar13) break;
          pbVar10 = pbVar10 + uVar1;
        }
      }
    }
    else if (uVar6 - 0x10 < 2) {
      uVar6 = FUN_0c0a95b8(param_2);
      if (*(char *)(iVar12 + 1) == '\x10') {
        uVar6 = uVar6 & 0xffffff | (uint)param_3 << 0x18;
      }
      if (*(short *)(iVar12 + 6) != 0) {
        uVar11 = 0;
        uVar13 = (uint)*(ushort *)(iVar12 + 4);
        while (uVar13 != 0) {
          uVar7 = 0;
          puVar5 = (uint *)(pbVar10 + -4);
          do {
            puVar5 = puVar5 + 1;
            *puVar5 = uVar6;
            uVar13 = (uint)*(ushort *)(iVar12 + 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar13);
          uVar11 = uVar11 + 1;
          if (*(ushort *)(iVar12 + 6) <= uVar11) break;
          pbVar10 = pbVar10 + uVar1;
        }
      }
    }
    else if (uVar6 == 0xf) {
      if (*(short *)(iVar12 + 6) != 0) {
        uVar13 = 0;
        uVar6 = (uint)*(ushort *)(iVar12 + 4);
        while (uVar6 != 0) {
          uVar11 = 0;
          pbVar8 = pbVar10;
          do {
            *pbVar8 = bStack_2c;
            pbVar8[1] = bStack_2b;
            pbVar8[2] = bStack_2a;
            uVar6 = (uint)*(ushort *)(iVar12 + 4);
            uVar11 = uVar11 + 3;
            pbVar8 = pbVar8 + 3;
          } while (uVar11 < uVar6 * 3);
          uVar13 = uVar13 + 1;
          if (*(ushort *)(iVar12 + 6) <= uVar13) break;
          pbVar10 = pbVar10 + uVar1;
        }
      }
    }
    else if (*(short *)(iVar12 + 6) != 0) {
      uVar13 = 0;
      uVar6 = (uint)*(ushort *)(iVar12 + 4);
      do {
        if (uVar6 == 0) break;
        uVar11 = 0;
        do {
          iVar4 = *(int *)(param_1 + 100);
          uVar2 = *(undefined1 *)(iVar4 + 1);
          uVar1 = *(ushort *)(iVar4 + 8);
          puVar5 = (uint *)FUN_0c07ee50(iVar4,uVar11,uVar13);
          switch(uVar2) {
          case 7:
          case 8:
          case 9:
          case 10:
            iVar4 = *(int *)(*(int *)(param_1 + 100) + 0x10);
            iVar9 = uVar13 * uVar1 + 8 + ((int)uVar11 >> 3);
            *(byte *)(iVar4 + iVar9) =
                 (byte)((param_2 & 0xff) << (~uVar11 & 7)) |
                 *(byte *)(iVar4 + iVar9) & ~(byte)(1 << (~uVar11 & 7));
            break;
          case 0xe:
            *(byte *)puVar5 = param_3;
            break;
          case 0xf:
            *(byte *)puVar5 = bStack_2c;
            *(byte *)((int)puVar5 + 2) = bStack_2a;
            *(byte *)((int)puVar5 + 1) = bStack_2b;
            break;
          case 0x10:
            *puVar5 = param_2 & 0xffffff | (uint)param_3 << 0x18;
            break;
          case 0x11:
            *(byte *)puVar5 = bStack_2c;
            *(byte *)((int)puVar5 + 2) = bStack_2a;
            *(byte *)((int)puVar5 + 1) = bStack_2b;
            *(undefined1 *)((int)puVar5 + 3) = 0xff;
            break;
          case 0x12:
            *(ushort *)puVar5 =
                 (ushort)(bStack_2b >> 2) << 5 | (ushort)(bStack_2c >> 3) |
                 (ushort)(bStack_2a >> 3) << 0xb;
          }
          FUN_0c078744(param_1);
          uVar6 = (uint)*(ushort *)(iVar12 + 4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar6);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar12 + 6));
    }
    F9h(iVar12,0);
    FUN_0c078744(param_1);
  }
  return;
}


