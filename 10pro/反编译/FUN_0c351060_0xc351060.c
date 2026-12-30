// FUN_0c351060 @ 0xc351060  (thumb)

void FUN_0c351060(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort *puVar4;
  char cVar5;
  uint in_r3;
  int iVar6;
  int *unaff_r4;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint unaff_r6;
  uint uVar10;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar11;
  
  do {
    if (in_r3 < unaff_r8) {
      *(short *)((int)unaff_r7 + 0x2a) = (short)unaff_r8;
    }
    do {
      do {
        if (unaff_r4 == unaff_r9) {
          bVar11 = false;
          unaff_r7[1] = *unaff_r7;
          uVar8 = 0;
          do {
            uVar7 = (uint)*(ushort *)((int)unaff_r7 + uVar8 * 2 + 0x1c);
            if ((uVar7 != *(ushort *)((int)unaff_r7 + uVar8 * 2 + 0xc)) && (uVar7 != 0)) {
              if (!bVar11) {
                *unaff_r7 = 0;
                unaff_r10 = basketball(0);
                FUN_0c34eb64(*unaff_r7,unaff_r10 & 0xfffe);
              }
              gateball(0xe,uVar8 & 0xff,1000 / uVar7 - 1 & 0xffff);
              func_0x0c4c8980(unaff_r7 + 0xb,0,0xb4);
              FUN_0c12a8bc(unaff_r7 + 0xb,0xb4,0x2cb6e73c,uVar8);
              electronic(unaff_r7 + 0xb);
              bVar11 = true;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 8);
          piVar9 = (int *)unaff_r7[1];
          if (bVar11) {
            FUN_0c34eb64(0,unaff_r10);
          }
          uVar8 = 0;
          iVar6 = 0x2cd0b484;
          while( true ) {
            if ((iVar6 != 0) && ((int)((unaff_r11 >> (uVar8 & 0xff)) << 0x1f) < 0)) {
              puVar4 = *(ushort **)(iVar6 + 4);
              pbVar1 = (byte *)((int)puVar4 + 9);
              uVar7 = (uint)*pbVar1;
              if (puVar4[1] != 0) {
                *puVar4 = puVar4[1];
                puVar4 = *(ushort **)(iVar6 + 4);
              }
              if ((int)(uVar7 << 0x1f) < 0) {
                uVar10 = (uint)*(ushort *)(unaff_r7 + 7);
              }
              else {
                uVar10 = 0xffff;
              }
              if (((int)(uVar7 << 0x1e) < 0) && (*(ushort *)((int)unaff_r7 + 0x1e) <= uVar10)) {
                uVar10 = (uint)*(ushort *)((int)unaff_r7 + 0x1e);
              }
              if (((int)(uVar7 << 0x1d) < 0) && (*(ushort *)(unaff_r7 + 8) <= uVar10)) {
                uVar10 = (uint)*(ushort *)(unaff_r7 + 8);
              }
              if (((int)(uVar7 << 0x1c) < 0) && (*(ushort *)((int)unaff_r7 + 0x22) <= uVar10)) {
                uVar10 = (uint)*(ushort *)((int)unaff_r7 + 0x22);
              }
              if (((int)(uVar7 << 0x1b) < 0) && (*(ushort *)(unaff_r7 + 9) <= uVar10)) {
                uVar10 = (uint)*(ushort *)(unaff_r7 + 9);
              }
              if (((int)(uVar7 << 0x1a) < 0) && (*(ushort *)((int)unaff_r7 + 0x26) <= uVar10)) {
                uVar10 = (uint)*(ushort *)((int)unaff_r7 + 0x26);
              }
              if (((int)(uVar7 << 0x19) < 0) && (*(ushort *)(unaff_r7 + 10) <= uVar10)) {
                uVar10 = (uint)*(ushort *)(unaff_r7 + 10);
              }
              if (((char)*pbVar1 < '\0') && (*(ushort *)((int)unaff_r7 + 0x2a) <= uVar10)) {
                uVar10 = (uint)*(ushort *)((int)unaff_r7 + 0x2a);
              }
              uVar7 = (uint)*puVar4;
              bVar11 = uVar7 < uVar10;
              if (bVar11) {
                uVar7 = uVar10 / uVar7;
              }
              if (bVar11) {
                cVar5 = (char)uVar7 + -1;
              }
              else {
                cVar5 = '\0';
              }
              **(char **)(iVar6 + 8) = cVar5;
              *(undefined1 *)(*(int *)(iVar6 + 8) + 1) = 0;
              unaff_r7[1] = iVar6;
              func_0x0c4c8980(unaff_r7 + 0xb,0,0xb4);
              FUN_0c12a8bc(unaff_r7 + 0xb,0xb4,0x2cb6e798,*(undefined4 *)unaff_r7[1]);
              electronic(unaff_r7 + 0xb);
            }
            if (piVar9 == unaff_r9) break;
            uVar8 = uVar8 + 1;
            piVar9 = piVar9 + 1;
            iVar6 = *piVar9;
          }
          return;
        }
        unaff_r6 = unaff_r6 + 1;
        unaff_r4 = unaff_r4 + 1;
        iVar6 = *unaff_r4;
      } while ((iVar6 == 0) || (-1 < (int)((unaff_r11 >> (unaff_r6 & 0xff)) << 0x1f)));
      puVar4 = *(ushort **)(iVar6 + 4);
      unaff_r8 = (uint)puVar4[1];
      if (unaff_r8 == 0) {
        unaff_r8 = (uint)*puVar4;
      }
      bVar2 = *(byte *)((int)puVar4 + 9);
      uVar8 = (uint)bVar2;
      unaff_r7[1] = iVar6;
      func_0x0c4c8980(unaff_r7 + 0xb,0,0xb4);
      FUN_0c12a8bc(unaff_r7 + 0xb,0xb4,0x2cb6e6e0,*(undefined4 *)unaff_r7[1]);
      electronic(unaff_r7 + 0xb);
      uVar3 = (undefined2)unaff_r8;
      if (((int)(uVar8 << 0x1f) < 0) && (*(ushort *)(unaff_r7 + 7) < unaff_r8)) {
        *(undefined2 *)(unaff_r7 + 7) = uVar3;
      }
      if (((int)(uVar8 << 0x1e) < 0) && (*(ushort *)((int)unaff_r7 + 0x1e) < unaff_r8)) {
        *(undefined2 *)((int)unaff_r7 + 0x1e) = uVar3;
      }
      if (((int)(uVar8 << 0x1d) < 0) && (*(ushort *)(unaff_r7 + 8) < unaff_r8)) {
        *(undefined2 *)(unaff_r7 + 8) = uVar3;
      }
      if (((int)(uVar8 << 0x1c) < 0) && (*(ushort *)((int)unaff_r7 + 0x22) < unaff_r8)) {
        *(undefined2 *)((int)unaff_r7 + 0x22) = uVar3;
      }
      if (((int)(uVar8 << 0x1b) < 0) && (*(ushort *)(unaff_r7 + 9) < unaff_r8)) {
        *(undefined2 *)(unaff_r7 + 9) = uVar3;
      }
      if (((int)(uVar8 << 0x1a) < 0) && (*(ushort *)((int)unaff_r7 + 0x26) < unaff_r8)) {
        *(undefined2 *)((int)unaff_r7 + 0x26) = uVar3;
      }
      if (((int)(uVar8 << 0x19) < 0) && (*(ushort *)(unaff_r7 + 10) < unaff_r8)) {
        *(undefined2 *)(unaff_r7 + 10) = uVar3;
      }
    } while (-1 < (char)bVar2);
    in_r3 = (uint)*(ushort *)((int)unaff_r7 + 0x2a);
  } while( true );
}


