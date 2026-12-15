// FUN_0cbb4974 @ 0xcbb4974  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb4974(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  byte *pbVar19;
  byte bVar20;
  byte *pbVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 uVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined8 uVar29;
  undefined1 auStack_40 [4];
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  ushort *puStack_30;
  byte *pbStack_2c;
  uint uStack_28;
  
  uVar2 = param_3[1];
  piVar7 = (int *)FUN_0cbb54ec(param_3[2]);
  if (piVar7 == (int *)0x0) goto FUN_0ca56d98;
  puVar4 = param_3 + 2;
  iVar8 = (int)puVar4 + (uint)uVar2;
  bVar1 = *(byte *)(iVar8 + 1);
  uVar17 = (*(byte *)(iVar8 + 2) >> 1) + 4;
  if ((int)((uint)*(byte *)(iVar8 + 2) << 0x1f) < 0) {
    iVar15 = iVar8 + 2;
    pbVar21 = (byte *)(iVar8 + 3);
    if ((bVar1 & 0xef) != 0xef) goto LAB_0cbb49b0;
LAB_0cbb49e8:
    if (bVar1 == 0xff) {
      uVar13 = 2;
      uVar17 = uVar17 + 1 & 0xffff;
      pbVar21 = (byte *)(iVar15 + 2);
      goto LAB_0cbb49b2;
    }
    uVar13 = 2;
    if (uVar17 != (uint)*param_3 - (uint)param_3[1]) goto FUN_0ca56d98;
  }
  else {
    iVar15 = iVar8 + 3;
    uVar17 = uVar17 + (uint)*(byte *)(iVar8 + 3) * 0x80 + 1 & 0xffff;
    pbVar21 = (byte *)(iVar8 + 4);
    if ((bVar1 & 0xef) == 0xef) goto LAB_0cbb49e8;
LAB_0cbb49b0:
    uVar13 = 3;
LAB_0cbb49b2:
    if (uVar17 != (uint)*param_3 - (uint)param_3[1]) goto FUN_0ca56d98;
  }
  bVar20 = *(byte *)(uVar17 + iVar8 + -1);
  uVar17 = FUN_0cbb531c(iVar8,uVar13);
  if (bVar20 != uVar17) goto FUN_0ca56d98;
  uVar17 = (uint)param_3[1];
  bVar20 = *(byte *)((int)puVar4 + uVar17) >> 2;
  if (bVar1 == 0x53) {
    if (bVar20 == 0) {
      if ((char)piVar7[5] == '\x03') {
        uVar13 = 0x73;
      }
      else {
        uVar13 = 0x1f;
      }
      FUN_0cbb55f4(piVar7,uVar13,0);
      cVar26 = (char)piVar7[5];
      iVar8 = *piVar7;
      bVar27 = cVar26 != '\x04';
      if (bVar27) {
        cVar26 = '\x02';
      }
      if (bVar27) {
        *(char *)(piVar7 + 5) = cVar26;
      }
      if (iVar8 == 0) {
        FUN_0cbb4028(piVar7,5);
      }
      else {
        do {
          FUN_0cbb40f4(piVar7,iVar8,9);
          iVar8 = *piVar7;
        } while (iVar8 != 0);
      }
    }
    else {
      iVar8 = FUN_0cbb554c(piVar7,bVar20);
      if (iVar8 != 0) {
        if (*(byte *)(iVar8 + 0x15) < 6) {
          uVar13 = 0x1f;
        }
        else {
          uVar13 = 0x73;
        }
        FUN_0cbb55f4(piVar7,uVar13,bVar20);
        FUN_0cbb40f4(piVar7,iVar8,9);
      }
    }
    goto FUN_0ca56d98;
  }
  if (bVar1 < 0x54) {
    if (bVar1 != 0x1f) {
      if (bVar1 == 0x3f) {
        if (bVar20 == 0) {
          if ((char)piVar7[5] == '\x02') {
            *(undefined1 *)(piVar7 + 5) = 3;
            *(byte *)((int)piVar7 + 0x15) = *(byte *)((int)piVar7 + 0x15) & 0xfd;
            FUN_0cbb55f4(piVar7,0x73,0);
            for (iVar8 = *piVar7; iVar8 != 0; iVar8 = *(int *)(iVar8 + -8)) {
              while (*(char *)(iVar8 + 0x15) == '\0') {
                FUN_0cbb56d4(piVar7,iVar8,0x82,0xf);
                FUN_0cbb5340(piVar7,0x80ef,*(undefined1 *)(iVar8 + 0x14));
                *(undefined1 *)(iVar8 + 0x15) = 2;
                iVar8 = *(int *)(iVar8 + -8);
                if (iVar8 == 0) goto FUN_0ca56d98;
              }
            }
            goto FUN_0ca56d98;
          }
        }
        else {
          iVar8 = FUN_0cbb5568(piVar7,bVar20);
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0x15) == '\x01')) {
            *(undefined1 *)(iVar8 + 0x15) = 3;
            FUN_0cbb5bd0(piVar7,iVar8,2,0);
            goto FUN_0ca56d98;
          }
        }
        FUN_0cbb55f4(piVar7,0x1f,bVar20);
        goto FUN_0ca56d98;
      }
      if (bVar1 != 0xf) goto FUN_0ca56d98;
    }
    uVar13 = FUN_0cbb53cc(piVar7,1,bVar20);
    FUN_0cbb53a4(piVar7,uVar13);
    if (bVar20 == 0) {
      if ((char)piVar7[5] == '\x03') {
        iVar8 = *piVar7;
        *(undefined1 *)(piVar7 + 5) = 2;
        while (iVar8 != 0) {
          FUN_0cbb40f4(piVar7,iVar8,8);
          iVar8 = *piVar7;
        }
      }
      else {
        FUN_0cbb4028(piVar7,4);
      }
    }
    else {
      iVar8 = FUN_0cbb554c(piVar7,bVar20);
      if (iVar8 != 0) {
        *(ushort *)(iVar8 + 10) = *(ushort *)(iVar8 + 10) | 0x100;
        FUN_0cbb40f4(piVar7,iVar8,8);
      }
    }
    goto FUN_0ca56d98;
  }
  if ((bVar1 & 0xef) != 0xef) {
    if (bVar1 == 0x73) {
      uVar13 = FUN_0cbb53cc(piVar7,0,bVar20);
      FUN_0cbb53a4(piVar7,uVar13);
      if (bVar20 == 0) {
        if ((char)piVar7[5] == '\x01') {
          iVar8 = *piVar7;
          *(undefined1 *)(piVar7 + 5) = 3;
          for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + -8)) {
            while (*(char *)(iVar8 + 0x15) == '\0') {
              FUN_0cbb56d4(piVar7,iVar8,0x82,0xf);
              FUN_0cbb5340(piVar7,0x80ef,*(undefined1 *)(iVar8 + 0x14));
              *(undefined1 *)(iVar8 + 0x15) = 2;
              iVar8 = *(int *)(iVar8 + -8);
              if (iVar8 == 0) goto FUN_0ca56d98;
            }
          }
        }
        else if ((char)piVar7[5] == '\x04') {
          FUN_0cbb4028(piVar7,3);
        }
        else {
          FUN_0cb5f1e4(0x2cd75ca0,0);
        }
      }
      else {
        iVar8 = FUN_0cbb554c(piVar7,bVar20);
        if (iVar8 != 0) {
          if (*(char *)(iVar8 + 0x15) == '\x05') {
            *(ushort *)(iVar8 + 10) = *(ushort *)(iVar8 + 10) | 2;
            *(undefined1 *)(iVar8 + 0x15) = 6;
            FUN_0cbb58dc(piVar7,0xe2,*(undefined1 *)(iVar8 + 0x14),0x8d);
            FUN_0cbb5340(piVar7,0xe0ef,*(undefined1 *)(iVar8 + 0x14));
          }
          else if (*(char *)(iVar8 + 0x15) == '\a') {
            FUN_0cbb40f4(piVar7,iVar8,7);
          }
        }
      }
    }
    goto FUN_0ca56d98;
  }
  if (bVar20 != 0) {
    puVar10 = (undefined4 *)FUN_0cbb554c(piVar7,bVar20);
    if ((puVar10 != (undefined4 *)0x0) && (*(char *)((int)puVar10 + 0x15) == '\x06')) {
      uVar2 = param_3[1];
      bVar1 = *(byte *)((int)puVar4 + uVar2 + 1);
      bVar20 = bVar1 & 0x10;
      if ((int)((uint)*(byte *)((int)puVar4 + uVar2 + 2) << 0x1f) < 0) {
        iVar8 = uVar2 + 2;
      }
      else {
        iVar8 = uVar2 + 3;
      }
      if ((bVar1 & 0x10) == 0) {
        uVar17 = iVar8 + 1;
      }
      else {
        bVar20 = *(byte *)((int)puVar4 + iVar8 + 1);
        uVar17 = iVar8 + 2;
        uVar12 = (uint)*(ushort *)((int)puVar10 + 6) + (uint)bVar20;
        if (0xfffe < uVar12) {
          uVar12 = 0xffff;
        }
        *(short *)((int)puVar10 + 6) = (short)uVar12;
      }
      param_3[1] = (ushort)uVar17;
      *param_3 = *param_3 - 1;
      *(uint *)(param_3 + 2) =
           (uint)*(ushort *)(piVar7 + 4) + (uint)*(byte *)(puVar10 + 5) * 0x10000;
      *(byte *)((int)puVar4 + ((uVar17 & 0xffff) - 2)) = bVar20;
      if (((param_3[1] < *param_3) && (*(short *)(puVar10 + 1) != 0)) &&
         (*(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + -1,
         (int)((uint)*(ushort *)((int)puVar10 + 10) << 0x18) < 0)) {
        *(short *)(puVar10 + 2) = *(short *)(puVar10 + 2) + 1;
      }
      FUN_0cbb5afc(piVar7,puVar10,0);
      FUN_0cbb5bb0(*puVar10,6,param_3);
      param_3 = (ushort *)0x0;
    }
    goto FUN_0ca56d98;
  }
  uVar12 = (uint)*pbVar21;
  if (-1 < (int)(uVar12 << 0x1f)) {
    FUN_0cb5f1e4(0x2cd75db4,uVar12);
    goto FUN_0ca56d98;
  }
  pbStack_2c = (byte *)(uVar12 & 0xfc);
  uVar14 = 0;
  uVar24 = 0;
  pbVar19 = pbVar21;
  do {
    pbVar18 = pbVar19;
    bVar1 = pbVar18[1];
    uVar22 = ((uint)(bVar1 >> 1) << (uVar14 * 7 & 0xff)) + uVar24;
    uVar14 = uVar14 + 1 & 0xff;
    uVar24 = uVar22 & 0xffff;
    pbVar19 = pbVar18 + 1;
  } while ((bVar1 & 1) == 0);
  pbVar19 = pbVar18 + 2;
  iVar8 = *param_3 - uVar17;
  iVar15 = (int)pbVar19 - ((int)puVar4 + uVar17);
  if (((byte *)((int)puVar4 + (uint)*param_3) < pbVar19) || (uVar24 + 1 != iVar8 - iVar15)) {
    puStack_30 = puVar4;
    FUN_0cb5f1e4(0x2cd75cd4,pbStack_2c,uVar24,iVar8,iVar15);
    goto FUN_0ca56d98;
  }
  puStack_30 = (ushort *)(uVar12 & 2);
  if ((*pbVar21 & 2) == 0) {
    if (pbStack_2c == (byte *)0x10) goto LAB_0cbb4e66;
LAB_0cbb4dda:
    if (pbStack_2c == (byte *)0x80) {
      pbStack_34 = pbVar18;
      iVar8 = FUN_0cbb53cc(piVar7,0x80ef,pbVar18[2] & 0x3f);
      if (iVar8 == 0) {
LAB_0cbb4eaa:
        FUN_0cb5f1e4(0x2cd75d34,pbStack_2c);
        goto FUN_0ca56d98;
      }
      pbVar21 = (byte *)(pbStack_34[2] & 0x3f);
      pbVar18 = pbStack_34;
      if (puStack_30 == (ushort *)0x0) {
        pbStack_2c = pbStack_34;
        iVar15 = FUN_0cbb5568(piVar7,pbVar21);
        pbVar19 = pbStack_2c;
        if (iVar15 == 0) goto LAB_0cbb4dcc;
      }
      else {
LAB_0cbb5008:
        if (((int)(((uint)*(byte *)((int)piVar7 + 0x15) ^ (uint)pbVar21) << 0x1f) < 0) ||
           (pbStack_34 = pbVar18, pbStack_2c = pbVar21, iVar15 = FUN_0cbb5568(piVar7,pbVar21),
           pbVar21 = pbStack_2c, pbVar19 = pbStack_34, iVar15 == 0)) {
LAB_0cbb5010:
          FUN_0cbb55f4(piVar7,0x1f,pbVar21);
          goto LAB_0cbb4dc4;
        }
      }
      uVar17 = 0;
      if (pbVar19[3] >> 4 == 0xf) {
        uVar17 = 0xe;
      }
      if (*(ushort *)(pbVar19 + 6) < *(ushort *)(iVar15 + 0xc)) {
        *(ushort *)(iVar15 + 0xc) = *(ushort *)(pbVar19 + 6);
      }
      *(ushort *)(iVar15 + 6) = (ushort)pbVar19[9];
      if (puStack_30 == (ushort *)0x0) {
        FUN_0cbb5b40(iVar15,(short)piVar7[4],0);
      }
      else {
        FUN_0cbb56d4(piVar7,iVar15,0x80,(pbVar19[4] & 0x3f) << 8 | uVar17);
      }
      goto LAB_0cbb4dc4;
    }
    uVar17 = (int)pbStack_2c << 8 | 0xef;
    if (pbStack_2c < (byte *)0x81) {
      if (pbStack_2c == (byte *)0x50) goto LAB_0cbb4e72;
      pbStack_34 = pbVar18;
      iVar8 = FUN_0cbb53cc(piVar7,uVar17,0);
      if (iVar8 == 0) goto LAB_0cbb4eaa;
      if (pbStack_2c == (byte *)0x20) {
        if (puStack_30 != (ushort *)0x0) goto LAB_0cbb4db8;
        puVar10 = (undefined4 *)FUN_0cbb554c(piVar7,*(undefined1 *)(iVar8 + 8));
        if (puVar10 != (undefined4 *)0x0) {
          piVar9 = (int *)FUN_0cbb5f3c(uVar24 + 8);
          func_0x0cbbb388((int)piVar9 + 6,pbVar19,uVar24);
          *(short *)(piVar9 + 1) = (short)uVar22;
          *piVar9 = (uint)*(byte *)(iVar8 + 8) + (uint)*(ushort *)(piVar7 + 4) * 0x10000;
          FUN_0cbb5bb0(*puVar10,7,piVar9);
        }
        goto LAB_0cbb4dcc;
      }
      if ((byte *)0x20 < pbStack_2c) goto LAB_0cbb4e86;
      if (pbStack_2c != (byte *)0x10) goto LAB_0cbb4e9c;
      if ((*(int *)(iVar8 + 4) != 0x20ef) &&
         (iVar15 = FUN_0cbb554c(piVar7,*(undefined1 *)(iVar8 + 8)), iVar15 != 0)) {
        uVar17 = (uint)*(byte *)(iVar15 + 0x15);
        *(ushort *)(iVar15 + 10) = *(ushort *)(iVar15 + 10) | 0x100;
        if (uVar17 < 5) {
          if (2 < uVar17) {
            FUN_0cbb55f4(piVar7,0x1f,*(undefined1 *)(iVar15 + 0x14));
          }
        }
        else if (uVar17 - 5 < 2) {
          FUN_0cbb55f4(piVar7,0x53,*(undefined1 *)(iVar15 + 0x14));
          *(undefined1 *)(iVar15 + 0x15) = 7;
          goto LAB_0cbb4dcc;
        }
        FUN_0cb5fd00(piVar7,iVar15);
        uVar17 = *(uint *)(iVar15 + 0x14) & 0xffff00;
        bVar27 = uVar17 == 0x10100;
        if (bVar27) {
          uVar17 = 3;
        }
        if (bVar27) {
          *(char *)(iVar15 + 0x16) = (char)uVar17;
        }
        FUN_0cbb5bd0(piVar7,iVar15,*(undefined1 *)(iVar15 + 0x16),0x11);
        if (*(char *)(iVar15 + 0x15) == '\x04') {
          FUN_0cbb5b40(iVar15,(short)piVar7[4],1);
        }
        if (((int)((uint)*(ushort *)(iVar15 + 10) << 0x17) < 0) && (*piVar7 == 0)) {
          if ((char)piVar7[5] == '\x03') {
            FUN_0cbb55f4(piVar7,0x53);
            *(undefined1 *)(piVar7 + 5) = 4;
          }
          else {
            FUN_0cbb4028(piVar7,5);
          }
        }
        FUN_0cbb5f4c(iVar15 + -8);
      }
    }
    else {
      if ((pbStack_2c == (byte *)0x90) || (pbStack_2c == (byte *)0xe0)) {
LAB_0cbb4e72:
        pbStack_34 = pbVar18;
        iVar8 = FUN_0cbb53cc(piVar7,uVar17,pbVar18[2] >> 2);
        if (iVar8 == 0) goto LAB_0cbb4eaa;
LAB_0cbb4e86:
        if ((byte *)0xa0 < pbStack_2c) {
          if (pbStack_2c != (byte *)0xe0) goto LAB_0cbb4e9c;
          goto LAB_0cbb509e;
        }
        if (pbStack_2c != (byte *)0x60) {
          if (pbStack_2c < (byte *)0x61) {
            if (pbStack_2c != (byte *)0x50) {
LAB_0cbb4e9c:
              if (puStack_30 != (ushort *)0x0) goto LAB_0cbb4ece;
              FUN_0cb5f1e4(0x2cd75d74,pbStack_2c);
              goto LAB_0cbb4dcc;
            }
          }
          else if (((uint)pbStack_2c & 0xec) != 0x80) goto LAB_0cbb4e9c;
LAB_0cbb509e:
          uVar17 = (uint)pbStack_34[2];
          pbVar18 = pbStack_34;
          goto LAB_0cbb50a0;
        }
      }
      else {
        pbStack_34 = pbVar18;
        iVar8 = FUN_0cbb53cc(piVar7,uVar17,0);
        if (iVar8 == 0) goto LAB_0cbb4eaa;
        if (pbStack_2c != (byte *)0xa0) goto LAB_0cbb4e86;
      }
      if (puStack_30 != (ushort *)0x0) goto LAB_0cbb4e14;
    }
  }
  else {
    if (pbStack_2c == (byte *)0x10) {
LAB_0cbb4e66:
      pbStack_2c = (byte *)(pbVar18[2] & 0xfc);
      goto LAB_0cbb4dda;
    }
    if (pbStack_2c == (byte *)0x60) {
LAB_0cbb5150:
      iVar8 = 0;
LAB_0cbb4e14:
      for (puVar10 = (undefined4 *)*piVar7; puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[-2]) {
        piVar9 = (int *)FUN_0cbb5f3c(8);
        *(bool *)(piVar9 + 1) = pbStack_2c == (byte *)0xa0;
        *piVar9 = (uint)*(ushort *)(piVar7 + 4) + (uint)*(byte *)(puVar10 + 5) * 0x10000;
        FUN_0cbb5bb0(*puVar10,8);
      }
      FUN_0cbb586c(piVar7,pbStack_2c);
    }
    else if (pbStack_2c < (byte *)0x61) {
      if (pbStack_2c != (byte *)0x20) {
        if (pbStack_2c != (byte *)0x50) goto LAB_0cbb4eca;
LAB_0cbb509a:
        iVar8 = 0;
        pbStack_34 = pbVar18;
        goto LAB_0cbb509e;
      }
      iVar8 = 0;
LAB_0cbb4db8:
      FUN_0cbb5790(piVar7,0x20,pbVar19,uVar24);
    }
    else {
      if (pbStack_2c == (byte *)0xa0) goto LAB_0cbb5150;
      if (pbStack_2c < (byte *)0xa1) {
        if ((uVar12 & 0xec) != 0x80) goto LAB_0cbb4eca;
        uVar17 = (uint)pbVar18[2];
        if (pbStack_2c == (byte *)0x80) {
          iVar8 = 0;
          pbVar21 = (byte *)(uVar17 & 0x3f);
          goto LAB_0cbb5008;
        }
        iVar8 = 0;
LAB_0cbb50a0:
        pbStack_34 = (byte *)(uVar17 >> 2);
        pbStack_38 = pbVar18;
        puVar10 = (undefined4 *)FUN_0cbb554c(piVar7,pbStack_34);
        if (puVar10 == (undefined4 *)0x0) {
          pbVar21 = pbStack_34;
          if (puStack_30 != (ushort *)0x0) goto LAB_0cbb5010;
        }
        else {
          pbVar21 = (byte *)((uint)*(ushort *)(piVar7 + 4) + (int)pbStack_34 * 0x10000);
          if (pbStack_2c == (byte *)0xe0) {
            pbStack_3c = pbStack_38;
            pbStack_38 = pbStack_34;
            pbStack_34 = pbVar21;
            puVar11 = (undefined4 *)FUN_0cbb5f3c(8);
            pbStack_2c = (byte *)(uint)*(ushort *)((int)puVar10 + 10);
            *puVar11 = pbStack_34;
            bVar1 = pbStack_3c[3];
            *(byte *)(puVar11 + 1) = bVar1;
            bVar20 = 0;
            if (uVar24 == 3) {
              bVar20 = pbStack_3c[4];
            }
            *(byte *)((int)puVar11 + 5) = bVar20;
            if ((int)((uint)bVar1 << 0x1e) < 0) {
              *(ushort *)((int)puVar10 + 10) = *(ushort *)((int)puVar10 + 10) | 0x20;
            }
            if (puStack_30 == (ushort *)0x0) {
              uVar25 = 10;
              uVar13 = *puVar10;
              *(ushort *)((int)puVar10 + 10) = *(ushort *)((int)puVar10 + 10) | 4;
            }
            else {
              *(ushort *)((int)puVar10 + 10) = *(ushort *)((int)puVar10 + 10) | 0x18;
              FUN_0cbb58dc(piVar7,0xe0,pbStack_38,*(undefined2 *)(puVar11 + 1));
              uVar25 = 9;
              uVar13 = *puVar10;
            }
            FUN_0cbb5bb0(uVar13,uVar25,puVar11);
            if ((((uint)pbStack_2c & 0x1e) != 0x1e) &&
               ((*(ushort *)((int)puVar10 + 10) & 0x1e) == 0x1e)) {
              FUN_0cbb5afc(piVar7,puVar10,0);
              FUN_0cbb5bd0(piVar7,puVar10,3,0);
            }
          }
          else if (pbStack_2c == (byte *)0x90) {
            pbStack_2c = pbStack_34;
            pbStack_34 = pbVar21;
            puVar11 = (undefined4 *)FUN_0cbb5f3c(0x10);
            if (uVar24 == 8) {
              *(byte *)(puVar11 + 1) = pbStack_38[3];
              uVar17 = (uint)pbStack_38[4];
              *(byte *)((int)puVar11 + 5) = pbStack_38[4] & 3;
              *(byte *)((int)puVar11 + 6) = (byte)((uVar17 << 0x1d) >> 0x1f);
              *(byte *)((int)puVar11 + 7) = (byte)((uVar17 << 0x1c) >> 0x1f);
              *(byte *)(puVar11 + 2) = (byte)((uVar17 << 0x1a) >> 0x1e);
              *(byte *)((int)puVar11 + 9) = pbStack_38[5] & 0x3f;
              *(byte *)((int)puVar11 + 10) = pbStack_38[6];
              *(byte *)((int)puVar11 + 0xb) = pbStack_38[7];
              *(ushort *)(puVar11 + 3) =
                   (ushort)((*(ushort *)(pbStack_38 + 8) & 0xff) << 8) |
                   *(ushort *)(pbStack_38 + 8) >> 8;
            }
            else {
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
            }
            *puVar11 = pbStack_34;
            if (puStack_30 == (ushort *)0x0) {
              uVar25 = 0xc;
              uVar13 = *puVar10;
            }
            else {
              *(undefined2 *)(puVar11 + 3) = 0x3f7f;
              FUN_0cbb5994(piVar7,puVar11,0x90,pbStack_2c);
              uVar25 = 0xb;
              uVar13 = *puVar10;
            }
            FUN_0cbb5bb0(uVar13,uVar25,puVar11);
          }
          else {
            pbStack_2c = pbStack_34;
            pbStack_34 = pbVar21;
            puVar11 = (undefined4 *)FUN_0cbb5f3c(8);
            *puVar11 = pbStack_34;
            *(byte *)(puVar11 + 1) = pbStack_38[3];
            if (puStack_30 == (ushort *)0x0) {
              uVar25 = 0xe;
              uVar13 = *puVar10;
            }
            else {
              FUN_0cbb5a6c(piVar7,0x50,pbStack_2c);
              uVar25 = 0xd;
              uVar13 = *puVar10;
            }
            FUN_0cbb5bb0(uVar13,uVar25,puVar11);
          }
        }
      }
      else {
        if (pbStack_2c == (byte *)0xe0) goto LAB_0cbb509a;
LAB_0cbb4eca:
        iVar8 = 0;
LAB_0cbb4ece:
        iVar15 = FUN_0cbb5478(piVar7,0x10,1);
        *(byte *)((uint)*(ushort *)(iVar15 + 2) + iVar15 + 9) = (byte)pbStack_2c | 3;
        FUN_0cb79d5c(iVar15,(short)piVar7[4]);
      }
    }
LAB_0cbb4dc4:
    if (iVar8 == 0) goto FUN_0ca56d98;
  }
LAB_0cbb4dcc:
  FUN_0cbb53a4(piVar7,iVar8);
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar28 = SCARRY4((int)auStack_40,0x1c);
  cVar26 = (int)&stack0xffffffdc < 0;
  uVar17 = 0x20133f48;
  if (param_3 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar13 = 0xca56dc5;
    uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar29 >> 0x20);
    puVar6 = (uint *)uVar29;
    if (cVar26 != cVar28) goto code_r0x0ca56e66;
    puVar23 = &uStack_28;
    puVar4 = (ushort *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar17;
    if ((puVar6[1] & 1) == 0) {
      if ((ushort *)0xf < puVar4) {
        param_3 = (ushort *)puVar6[3];
        puVar5 = *(uint **)(param_3 + 4);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_3 = *(ushort **)(param_3 + 2);
        if (puVar4 < (ushort *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (ushort *)puVar5[2];
        if (param_3 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar29 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar4;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar5 = *(uint **)((int)uVar29 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar5) {
          *(ushort **)(iVar8 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar5;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (ushort *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar26 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar28 = '\0';
      uVar13 = 0xca56e63;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar23;
      if (cVar28 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar29 >> 0x20);
      puVar6 = (uint *)uVar29;
      *(undefined4 *)((int)puVar3 + -4) = uVar13;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(ushort **)((int)puVar3 + -0x14) = param_3;
      param_3 = (ushort *)0x0;
      puVar23 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar15 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar8 + 0x18);
      uVar13 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar13);
      puVar4 = (ushort *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar26 = SBORROW4((int)puVar4,(int)*(ushort **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(ushort **)((int)puVar3 + -0x50)) {
        uVar17 = *(uint *)((int)puVar3 + -0x4c);
        uVar12 = *(uint *)((int)puVar3 + -0x48);
        uVar14 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar17;
        puVar6[2] = uVar12;
        puVar6[3] = uVar14;
        uVar17 = *(uint *)((int)puVar3 + -0x3c);
        uVar12 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar17;
        puVar6[6] = uVar12;
        return puVar6;
      }
      uVar25 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar25;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar8 = FUN_0ca42594(puVar5);
    if (iVar8 < 0) {
      uVar12 = 0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar12 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&pbStack_38,0,0x20);
        FUN_0c9e8620(0,&pbStack_38,8,0);
        uVar17 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,pbStack_38,pbStack_34,puStack_30,
                     pbStack_2c,uStack_28,unaff_r4,unaff_r5);
        iVar8 = FUN_0ca42720(puVar5);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -2) = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar4 = param_3 + -4;
      puVar5[7] = puVar5[7] - uVar12;
      puVar3 = (uint *)((int)puVar4 + uVar12);
      uVar17 = puVar3[1];
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar12;
        puVar3[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar14 = puVar3[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar24 = puVar3[2];
        *(uint *)(uVar14 + 8) = uVar24;
        if (uVar24 != 0) {
          *(uint *)(uVar24 + 0xc) = puVar3[3];
        }
        uVar12 = uVar12 + uVar17;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_3 + -4));
        uVar17 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(puVar4 + 6);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(puVar4 + 4);
        *(int *)(uVar14 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar12 = uVar12 + (uVar17 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar12;
        *puVar3 = uVar12;
      }
      uVar12 = *(uint *)(puVar4 + 2);
      uVar14 = uVar12 & 0xfffffffc;
      uVar17 = uVar12;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar12 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar8 = iVar15 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar15 = 0x120;
      }
      uVar17 = iVar15 + (int)puVar5;
      uVar29 = CONCAT44(iVar8 + (int)puVar5,puVar4);
      uVar24 = iVar8 + (int)puVar5;
      uVar22 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar22;
        uVar17 = *(uint *)(uVar12 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar14 <= uVar17)) {
          *(ushort **)(uVar24 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar12;
          *(uint *)(puVar4 + 6) = uVar24;
          *(ushort **)(uVar12 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar12 + 8);
        uVar24 = uVar12;
        uVar22 = uVar17;
      } while (uVar17 != 0);
    }
    *(ushort **)(uVar12 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar17;
    *(uint *)(puVar4 + 6) = uVar12;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar29;
      *(int *)(uVar17 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar14;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
    }
  }
  return puVar3;
}


