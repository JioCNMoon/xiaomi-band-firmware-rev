// FUN_0c8d1348 @ 0xc8d1348  (thumb)

uint * FUN_0c8d1348(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined2 *puVar18;
  byte bVar19;
  byte bVar20;
  bool bVar21;
  char cStack_39;
  uint uStack_38;
  int *piStack_34;
  undefined2 *puStack_30;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff680);
  }
  else if ((param_3 & 0xf000000) == 0x9000000) {
    piStack_34 = (int *)0x0;
    uVar5 = FUN_0c8d0b40();
    piVar2 = piStack_34;
    if (((int)uVar5 < 1) || (piStack_34 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff680);
    }
    else {
      if (uVar5 < 0xc) {
        piVar6 = (int *)FUN_0ca58054(0xc);
        func_0x0c595e30(piVar6,piVar2,uVar5);
        FUN_0ca57f88(piVar2);
        piStack_34 = piVar6;
      }
      piVar2 = piStack_34;
      bVar20 = *(byte *)(piStack_34 + 10);
      puVar7 = (undefined2 *)FUN_0c8fd198((uint)bVar20 << 4);
      if (puVar7 == (undefined2 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cccb7bc,0x2cc66bd0,0x2cdff680);
        FUN_0ca57f88(piVar2);
      }
      else {
        func_0x0c596e18(puVar7,0,(uint)bVar20 << 4);
        if ((char)piVar2[10] != '\0') {
          iVar13 = 0;
          puVar15 = puVar7;
          piVar6 = piVar2;
          do {
            *(int *)(puVar15 + 2) = piVar6[0xc];
            iVar13 = iVar13 + 1;
            *puVar15 = (short)piVar6[0xb];
            puVar18 = (undefined2 *)((int)piVar6 + 0x2e);
            piVar6 = piVar6 + 2;
            puVar15[1] = *puVar18;
            puVar15 = puVar15 + 8;
          } while (iVar13 < (int)(uint)*(byte *)(piVar2 + 10));
        }
        puVar8 = (uint *)FUN_0c8fd198(100);
        if (puVar8 != (uint *)0x0) {
          uVar9 = func_0x0c596e18(puVar8 + 2,0,0x5c);
          *puVar8 = param_3;
          puVar8[1] = uStack_38;
          if (*piVar2 == -1) {
            *(byte *)((int)puVar8 + 0x45) = *(byte *)((int)puVar8 + 0x45) | 0x80;
            uVar5 = FUN_0c8d0bd0(param_1,param_2,piVar2[1]);
            puVar8[2] = uVar5;
          }
          else {
            FUN_0ca46938(uVar9,0x20,0x2cbe8de4,piVar2);
          }
          iVar13 = 0;
          puVar8[10] = piVar2[8];
          puStack_30 = (undefined2 *)0x0;
          puVar8[0xd] = piVar2[9];
          puVar15 = puVar7;
          if ((char)piVar2[10] != '\0') {
            do {
              iVar10 = FUN_0c8cd7e0(*(undefined4 *)(puVar15 + 2),&cStack_39);
              if (-1 < iVar10) {
                if (cStack_39 == '\x05') {
                  iVar13 = FUN_0c8d0b40(param_1,param_2,*(undefined4 *)(puVar15 + 2),&puStack_30,
                                        auStack_2c);
                  puVar15 = puStack_30;
                  if (-1 < iVar13) {
                    if ((*(byte *)((int)puStack_30 + 3) >> 4 == 0) &&
                       ((*(byte *)((int)puStack_30 + 0x2d) & 0xf) != 0)) {
                      if ((int)((uint)*(byte *)((int)puStack_30 + 0xf) << 0x1d) < 0) {
                        puVar18 = puStack_30 + 0x1a;
                      }
                      else {
                        puVar18 = (undefined2 *)
                                  ((int)puStack_30 + *(byte *)(puStack_30 + 0x16) + 0x30);
                      }
                      uVar1 = *puVar18;
                    }
                    else {
                      uVar1 = *puStack_30;
                    }
                    FUN_0c8c1ba4(uVar1);
                    FUN_0ca57f88(puVar15);
                    uVar4 = FUN_0c8c1b1c(uVar1);
                    uVar5 = 0;
                    goto LAB_0c8d14a0;
                  }
                }
                else {
                  if (cStack_39 != '\a') goto LAB_0c8d168c;
                  iVar13 = FUN_0c8d1348(param_1,param_2);
                  if (iVar13 != 0) {
                    uVar5 = *(ushort *)(iVar13 + 0x44) & 0x7f82;
                    if (((*(ushort *)(iVar13 + 0x44) & 0x7f82) != 0) &&
                       (uVar5 = *(uint *)(iVar13 + 0x48), uVar5 != 0)) {
                      iVar10 = func_0x0c5975d8(uVar5);
                      uVar5 = FUN_0c8fd198(iVar10 + 1);
                      if (uVar5 != 0) {
                        FUN_0ca4ecfc(uVar5,*(undefined4 *)(iVar13 + 0x48),iVar10 + 1);
                      }
                    }
                    uVar4 = *(undefined1 *)(iVar13 + 0x2c);
                    FUN_0c8cbbb0(7,iVar13);
                    goto LAB_0c8d14a0;
                  }
                }
                uVar5 = 0;
                uVar4 = 0;
                goto LAB_0c8d14a0;
              }
              FUN_0ca4ef40(3,0,0x2ccc9ca8,0x2cc66bd0,0x2cdff64c);
LAB_0c8d168c:
              iVar13 = iVar13 + 1;
              puVar15 = puVar15 + 8;
            } while (iVar13 < (int)(uint)*(byte *)(piVar2 + 10));
          }
          uVar5 = 0;
          uVar4 = FUN_0c8c1b54(((uint)*(ushort *)((int)piVar2 + 0x2a) << 0x14) >> 0x18);
LAB_0c8d14a0:
          *(undefined1 *)(puVar8 + 0xb) = uVar4;
          *(byte *)(puVar8 + 0x11) =
               (byte)puVar8[0x11] & 0xfe | (byte)*(undefined2 *)((int)piVar2 + 0x2a) & 1;
          bVar20 = (byte)puVar8[0x11];
          bVar19 = (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 1 & 1) << 1);
          *(byte *)(puVar8 + 0x11) = bVar20 & 0xfd | bVar19;
          bVar3 = (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 2 & 1) << 2);
          *(byte *)(puVar8 + 0x11) = bVar20 & 0xf9 | bVar19 | bVar3;
          *(byte *)(puVar8 + 0x11) =
               bVar20 & 0xf1 | bVar19 | bVar3 |
               (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 3 & 1) << 3);
          *(ushort *)(puVar8 + 0x11) =
               (ushort)puVar8[0x11] & 0x807f |
               (ushort)((*(ushort *)((int)piVar2 + 0x2a) >> 4 & 0xff) << 7);
          bVar20 = (byte)puVar8[0x11];
          bVar19 = (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 0xc & 1) << 4);
          *(byte *)(puVar8 + 0x11) = bVar20 & 0xef | bVar19;
          bVar3 = (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 0xd & 1) << 5);
          *(byte *)(puVar8 + 0x11) = bVar20 & 0xcf | bVar19 | bVar3;
          bVar3 = bVar20 & 0x8f | bVar19 | bVar3 |
                  (byte)((*(ushort *)((int)piVar2 + 0x2a) >> 0xe & 1) << 6);
          *(byte *)(puVar8 + 0x11) = bVar3;
          bVar19 = *(byte *)(piVar2 + 10);
          puVar8[0x18] = (uint)puVar7;
          *(ushort *)(puVar8 + 0x14) = (ushort)bVar19;
          uVar14 = (uint)bVar3;
          puVar16 = (uint *)(piVar2 + (uint)*(byte *)(piVar2 + 10) * 2 + 0xb);
          if ((bVar20 & 4) != 0) {
            puVar16 = puVar16 + 1;
            puVar8[0xe] = piVar2[(uint)*(byte *)(piVar2 + 10) * 2 + 0xb];
          }
          uVar12 = uVar14 << 0x1c;
          bVar21 = (int)uVar12 < 0;
          puVar17 = puVar16;
          if (bVar21) {
            puVar17 = puVar16 + 1;
            uVar12 = *puVar16;
          }
          if (bVar21) {
            puVar8[0xf] = uVar12;
          }
          puVar16 = puVar17;
          if ((int)(uVar14 << 0x1b) < 0) {
            puVar16 = puVar17 + 1;
            uVar12 = *puVar17;
            *(short *)((int)puVar8 + 0x4e) = (short)uVar12;
            *(short *)(puVar8 + 0x13) = (short)(uVar12 >> 0x10);
          }
          uVar12 = uVar14 << 0x1a;
          bVar21 = (int)uVar12 < 0;
          puVar17 = puVar16;
          if (bVar21) {
            puVar17 = puVar16 + 1;
            uVar12 = *puVar16;
          }
          if (bVar21) {
            puVar8[0x15] = uVar12;
          }
          if ((int)(uVar14 << 0x19) < 0) {
            uVar14 = *puVar17;
            uVar12 = (uVar14 << 0x1b) >> 0x1d;
            bVar20 = (byte)((uVar14 << 0x1b) >> 0x1d);
            if ((uVar14 & 0x1c) != 0) {
              if (uVar12 == 1) {
                bVar20 = 2;
              }
              else {
                bVar20 = uVar12 == 2;
              }
            }
            uVar12 = (uVar14 << 0x18) >> 0x1d;
            bVar19 = (byte)uVar14 >> 5;
            if ((uVar14 & 0xe0) != 0) {
              if (uVar12 == 1) {
                bVar19 = 2;
              }
              else {
                bVar19 = uVar12 == 2;
              }
            }
            uVar12 = (uVar14 << 0x15) >> 0x1d;
            bVar3 = (byte)((uVar14 << 0x15) >> 0x1d);
            if ((uVar14 & 0x700) != 0) {
              if (uVar12 == 1) {
                bVar3 = 2;
              }
              else {
                bVar3 = uVar12 == 2;
              }
            }
            uVar11 = (ushort)((uVar14 << 5) >> 0x10);
            if ((uVar14 & 0x100000) == 0) {
              uVar11 = uVar11 & 0x3ff;
            }
            else {
              uVar11 = -(uVar11 & 0x1ff);
            }
            *(byte *)((int)puVar8 + 0x5b) = bVar20;
            *(byte *)(puVar8 + 0x17) = bVar19;
            *(byte *)((int)puVar8 + 0x5d) = bVar3;
            *(ushort *)((int)puVar8 + 0x5e) = uVar11;
            *(byte *)((int)puVar8 + 0x5a) = (byte)uVar14 & 3;
            puVar17 = puVar17 + 1;
          }
          if ((*(short *)((int)piVar2 + 0x2a) < 0) && ((int)(*puVar17 << 0x1f) < 0)) {
            uVar14 = FUN_0c8d0bd0(param_1,param_2,puVar17[1]);
            puVar8[0xc] = uVar14;
          }
          if (uVar5 != 0) {
            FUN_0ca57f88(uVar5);
          }
          FUN_0ca57f88(piVar2);
          return puVar8;
        }
        FUN_0ca4ef40(3,0,0x2cccb848,0x2cc66bd0,0x2cdff680);
        FUN_0ca57f88(piVar2);
        FUN_0ca57f88(puVar7);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff680,param_3);
  }
  return (uint *)0x0;
}


