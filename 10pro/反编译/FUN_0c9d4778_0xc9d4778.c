// FUN_0c9d4778 @ 0xc9d4778  (thumb)

uint * FUN_0c9d4778(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  byte bVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  ushort uVar10;
  uint uVar11;
  byte bVar12;
  uint *puVar13;
  uint *puVar14;
  undefined2 *puVar15;
  int iVar16;
  byte bVar17;
  bool bVar18;
  uint uStack_28;
  int *piStack_24;
  
  puVar13 = &uStack_28;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbeab4);
  }
  else if ((param_3 & 0xf000000) == 0x9000000) {
    piStack_24 = (int *)0x0;
    uVar5 = indicatorRight();
    piVar3 = piStack_24;
    if (((int)uVar5 < 1) || (piStack_24 == (int *)0x0)) {
      FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbeab4,puVar13);
    }
    else {
      if (uVar5 < 0xc) {
        piVar6 = (int *)screen_init(0xc);
        func_0x0ca01220(piVar6,piVar3,uVar5);
        aod_alarm_cb(piVar3);
        piStack_24 = piVar6;
      }
      piVar3 = piStack_24;
      if (*(byte *)(piStack_24 + 10) == 0) {
        puVar7 = (uint *)SQRT1_2(100);
        puVar9 = (undefined2 *)0x0;
        if (puVar7 != (uint *)0x0) {
LAB_0c9d47ea:
          uVar8 = func_0x0ca00c08(puVar7 + 2,0,0x5c);
          *puVar7 = param_3;
          puVar7[1] = uStack_28;
          if (*piVar3 == -1) {
            *(byte *)((int)puVar7 + 0x45) = *(byte *)((int)puVar7 + 0x45) | 0x80;
            uVar5 = FUN_0c9d3fbc(param_1,param_2,piVar3[1]);
            puVar7[2] = uVar5;
          }
          else {
            FUN_0c12a8bc(uVar8,0x20,0x2cb417c4,piVar3);
          }
          bVar17 = (byte)puVar7[0x11];
          puVar7[10] = piVar3[8];
          piVar6 = piVar3 + 0xb;
          puVar7[0xd] = piVar3[9];
          bVar12 = *(byte *)((int)piVar3 + 0x29);
          if (0x12 < bVar12) {
            bVar12 = 0;
          }
          *(byte *)(puVar7 + 0xb) = bVar12;
          bVar12 = (byte)*(undefined2 *)((int)piVar3 + 0x2a) & 1;
          *(byte *)(puVar7 + 0x11) = bVar17 & 0xfe | bVar12;
          bVar4 = (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 1 & 1) << 1);
          *(byte *)(puVar7 + 0x11) = bVar17 & 0xfc | bVar12 | bVar4;
          bVar2 = (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 2 & 1) << 2);
          *(byte *)(puVar7 + 0x11) = bVar17 & 0xf8 | bVar12 | bVar4 | bVar2;
          *(byte *)(puVar7 + 0x11) =
               bVar17 & 0xf0 | bVar12 | bVar4 | bVar2 |
               (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 3 & 1) << 3);
          *(ushort *)(puVar7 + 0x11) =
               (ushort)puVar7[0x11] & 0x807f |
               (ushort)((*(ushort *)((int)piVar3 + 0x2a) >> 4 & 0xff) << 7);
          bVar17 = (byte)puVar7[0x11];
          bVar12 = (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 0xc & 1) << 4);
          *(byte *)(puVar7 + 0x11) = bVar17 & 0xef | bVar12;
          bVar4 = (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 0xd & 1) << 5);
          *(byte *)(puVar7 + 0x11) = bVar17 & 0xcf | bVar12 | bVar4;
          bVar12 = bVar17 & 0x8f | bVar12 | bVar4 |
                   (byte)((*(ushort *)((int)piVar3 + 0x2a) >> 0xe & 1) << 6);
          *(byte *)(puVar7 + 0x11) = bVar12;
          bVar17 = *(byte *)(piVar3 + 10);
          puVar7[0x18] = (uint)puVar9;
          *(ushort *)(puVar7 + 0x14) = (ushort)bVar17;
          uVar5 = (uint)bVar12;
          puVar13 = (uint *)(piVar6 + (uint)*(byte *)(piVar3 + 10) * 2);
          if ((int)(uVar5 << 0x1d) < 0) {
            piVar6 = (int *)piVar6[(uint)*(byte *)(piVar3 + 10) * 2];
            puVar13 = puVar13 + 1;
            puVar7[0xe] = (uint)piVar6;
          }
          bVar18 = (int)(uVar5 << 0x1c) < 0;
          puVar14 = puVar13;
          if (bVar18) {
            puVar14 = puVar13 + 1;
            piVar6 = (int *)*puVar13;
          }
          if (bVar18) {
            puVar7[0xf] = (uint)piVar6;
          }
          puVar13 = puVar14;
          if ((int)(uVar5 << 0x1b) < 0) {
            puVar13 = puVar14 + 1;
            uVar11 = *puVar14;
            *(short *)((int)puVar7 + 0x4e) = (short)uVar11;
            *(short *)(puVar7 + 0x13) = (short)(uVar11 >> 0x10);
          }
          uVar11 = uVar5 << 0x1a;
          bVar18 = (int)uVar11 < 0;
          puVar14 = puVar13;
          if (bVar18) {
            puVar14 = puVar13 + 1;
            uVar11 = *puVar13;
          }
          if (bVar18) {
            puVar7[0x15] = uVar11;
          }
          if ((int)(uVar5 << 0x19) < 0) {
            uVar5 = *puVar14;
            uVar11 = (uVar5 << 0x1b) >> 0x1d;
            bVar17 = (byte)((uVar5 << 0x1b) >> 0x1d);
            if ((uVar5 & 0x1c) != 0) {
              if (uVar11 == 1) {
                bVar17 = 2;
              }
              else {
                bVar17 = uVar11 == 2;
              }
            }
            uVar11 = (uVar5 << 0x18) >> 0x1d;
            bVar12 = (byte)uVar5 >> 5;
            if ((uVar5 & 0xe0) != 0) {
              if (uVar11 == 1) {
                bVar12 = 2;
              }
              else {
                bVar12 = uVar11 == 2;
              }
            }
            uVar11 = (uVar5 << 0x15) >> 0x1d;
            bVar4 = (byte)((uVar5 << 0x15) >> 0x1d);
            if ((uVar5 & 0x700) != 0) {
              if (uVar11 == 1) {
                bVar4 = 2;
              }
              else {
                bVar4 = uVar11 == 2;
              }
            }
            uVar10 = (ushort)((uVar5 << 5) >> 0x10);
            if ((uVar5 & 0x100000) == 0) {
              uVar10 = uVar10 & 0x3ff;
            }
            else {
              uVar10 = -(uVar10 & 0x1ff);
            }
            *(byte *)((int)puVar7 + 0x5b) = bVar17;
            *(byte *)(puVar7 + 0x17) = bVar12;
            *(byte *)((int)puVar7 + 0x5d) = bVar4;
            *(ushort *)((int)puVar7 + 0x5e) = uVar10;
            *(byte *)((int)puVar7 + 0x5a) = (byte)uVar5 & 3;
            puVar14 = puVar14 + 1;
          }
          if ((*(short *)((int)piVar3 + 0x2a) < 0) && ((int)(*puVar14 << 0x1f) < 0)) {
            uVar5 = FUN_0c9d3fbc(param_1,param_2,puVar14[1]);
            puVar7[0xc] = uVar5;
          }
          aod_alarm_cb(piVar3);
          return puVar7;
        }
        FUN_0c130d20(3,0x2ccb3fb8,0x2cb8991c,0x2cdbeab4,puVar13);
        aod_alarm_cb(piVar3);
      }
      else {
        iVar16 = (uint)*(byte *)(piStack_24 + 10) << 4;
        puVar9 = (undefined2 *)SQRT1_2(iVar16);
        if (puVar9 == (undefined2 *)0x0) {
          FUN_0c130d20(3,0x2ccb3f2c,0x2cb8991c,0x2cdbeab4,puVar13);
          aod_alarm_cb(piVar3);
        }
        else {
          func_0x0ca00c08(puVar9,0,iVar16);
          if ((char)piVar3[10] != '\0') {
            iVar16 = 0;
            piVar6 = piVar3;
            puVar15 = puVar9;
            do {
              iVar16 = iVar16 + 1;
              *(int *)(puVar15 + 2) = piVar6[0xc];
              *puVar15 = (short)piVar6[0xb];
              puVar1 = (undefined2 *)((int)piVar6 + 0x2e);
              piVar6 = piVar6 + 2;
              puVar15[1] = *puVar1;
              puVar15 = puVar15 + 8;
            } while (iVar16 < (int)(uint)*(byte *)(piVar3 + 10));
          }
          puVar7 = (uint *)SQRT1_2(100);
          if (puVar7 != (uint *)0x0) goto LAB_0c9d47ea;
          FUN_0c130d20(3,0x2ccb3fb8,0x2cb8991c,0x2cdbeab4);
          aod_alarm_cb(piVar3);
          aod_alarm_cb(puVar9);
        }
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbeab4,param_3);
  }
  return (uint *)0x0;
}


