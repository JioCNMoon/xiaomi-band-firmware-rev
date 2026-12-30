// FUN_0c77f6d0 @ 0xc77f6d0  (thumb)

void FUN_0c77f6d0(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  byte bVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_2c;
  
  uVar2 = param_3[1];
  piVar3 = (int *)FUN_0c780230(param_3[2]);
  if (piVar3 == (int *)0x0) goto LAB_0c77f71c;
  puVar16 = param_3 + 2;
  iVar4 = (int)puVar16 + (uint)uVar2;
  bVar1 = *(byte *)(iVar4 + 1);
  uVar14 = (*(byte *)(iVar4 + 2) >> 1) + 4;
  if ((int)((uint)*(byte *)(iVar4 + 2) << 0x1f) < 0) {
    iVar12 = iVar4 + 2;
    pbVar18 = (byte *)(iVar4 + 3);
    if ((bVar1 & 0xef) != 0xef) goto LAB_0c77f70c;
LAB_0c77f744:
    if (bVar1 == 0xff) {
      uVar9 = 2;
      uVar14 = uVar14 + 1 & 0xffff;
      pbVar18 = (byte *)(iVar12 + 2);
      goto LAB_0c77f70e;
    }
    uVar9 = 2;
    if (uVar14 != (uint)*param_3 - (uint)param_3[1]) goto LAB_0c77f71c;
  }
  else {
    iVar12 = iVar4 + 3;
    uVar14 = uVar14 + (uint)*(byte *)(iVar4 + 3) * 0x80 + 1 & 0xffff;
    pbVar18 = (byte *)(iVar4 + 4);
    if ((bVar1 & 0xef) == 0xef) goto LAB_0c77f744;
LAB_0c77f70c:
    uVar9 = 3;
LAB_0c77f70e:
    if (uVar14 != (uint)*param_3 - (uint)param_3[1]) goto LAB_0c77f71c;
  }
  bVar8 = *(byte *)(uVar14 + iVar4 + -1);
  uVar14 = FUN_0c780064(iVar4,uVar9);
  if (bVar8 != uVar14) goto LAB_0c77f71c;
  uVar14 = (uint)param_3[1];
  bVar8 = *(byte *)((int)puVar16 + uVar14) >> 2;
  if (bVar1 == 0x53) {
    if (bVar8 == 0) {
      if ((char)piVar3[5] == '\x03') {
        uVar9 = 0x73;
      }
      else {
        uVar9 = 0x1f;
      }
      FUN_0c780334(piVar3,uVar9,0);
      cVar13 = (char)piVar3[5];
      iVar4 = *piVar3;
      bVar21 = cVar13 != '\x04';
      if (bVar21) {
        cVar13 = '\x02';
      }
      if (bVar21) {
        *(char *)(piVar3 + 5) = cVar13;
      }
      if (iVar4 == 0) {
        FUN_0c77ee10(piVar3,5);
      }
      else {
        do {
          FUN_0c77eec8(piVar3,iVar4,9);
          iVar4 = *piVar3;
        } while (iVar4 != 0);
      }
    }
    else {
      iVar4 = FUN_0c780288(piVar3,bVar8);
      if (iVar4 != 0) {
        if (*(byte *)(iVar4 + 0xf) < 6) {
          uVar9 = 0x1f;
        }
        else {
          uVar9 = 0x73;
        }
        FUN_0c780334(piVar3,uVar9,bVar8);
        FUN_0c77eec8(piVar3,iVar4,9);
      }
    }
    goto LAB_0c77f71c;
  }
  if (bVar1 < 0x54) {
    if (bVar1 != 0x1f) {
      if (bVar1 == 0x3f) {
        if (bVar8 == 0) {
          if ((char)piVar3[5] == '\x02') {
            *(undefined1 *)(piVar3 + 5) = 3;
            *(byte *)((int)piVar3 + 0x15) = *(byte *)((int)piVar3 + 0x15) & 0xfd;
            FUN_0c780334(piVar3,0x73,0);
            for (iVar4 = *piVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
              while (*(char *)(iVar4 + 0xf) == '\0') {
                FUN_0c780414(piVar3,iVar4,0x82,0xf);
                FUN_0c780088(piVar3,0x80ef,*(undefined1 *)(iVar4 + 0xe));
                *(undefined1 *)(iVar4 + 0xf) = 2;
                iVar4 = *(int *)(iVar4 + -8);
                if (iVar4 == 0) goto LAB_0c77f71c;
              }
            }
            goto LAB_0c77f71c;
          }
        }
        else {
          iVar4 = FUN_0c7802a4(piVar3,bVar8);
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xf) == '\x01')) {
            *(undefined1 *)(iVar4 + 0xf) = 3;
            FUN_0c7808f4(piVar3,iVar4,2,0);
            goto LAB_0c77f71c;
          }
        }
        FUN_0c780334(piVar3,0x1f,bVar8);
        goto LAB_0c77f71c;
      }
      if (bVar1 != 0xf) goto LAB_0c77f71c;
    }
    uVar9 = FUN_0c780110(piVar3,1,bVar8);
    FUN_0c7800ec(piVar3,uVar9);
    if (bVar8 == 0) {
      if ((char)piVar3[5] == '\x03') {
        iVar4 = *piVar3;
        *(undefined1 *)(piVar3 + 5) = 2;
        while (iVar4 != 0) {
          FUN_0c77eec8(piVar3,iVar4,8);
          iVar4 = *piVar3;
        }
      }
      else {
        FUN_0c77ee10(piVar3,4);
      }
    }
    else {
      iVar4 = FUN_0c780288(piVar3,bVar8);
      if (iVar4 != 0) {
        if (*(char *)(iVar4 + 0xf) == '\x06') {
          *(undefined1 *)(iVar4 + 0xf) = 1;
        }
        else {
          *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 0x100;
          FUN_0c77eec8(piVar3,iVar4,8);
        }
      }
    }
    goto LAB_0c77f71c;
  }
  if ((bVar1 & 0xef) != 0xef) {
    if (bVar1 == 0x73) {
      uVar9 = FUN_0c780110(piVar3,0,bVar8);
      FUN_0c7800ec(piVar3,uVar9);
      if (bVar8 == 0) {
        if ((char)piVar3[5] == '\x01') {
          iVar4 = *piVar3;
          *(undefined1 *)(piVar3 + 5) = 3;
          for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
            while (*(char *)(iVar4 + 0xf) == '\0') {
              FUN_0c780414(piVar3,iVar4,0x82,0xf);
              FUN_0c780088(piVar3,0x80ef,*(undefined1 *)(iVar4 + 0xe));
              *(undefined1 *)(iVar4 + 0xf) = 2;
              iVar4 = *(int *)(iVar4 + -8);
              if (iVar4 == 0) goto LAB_0c77f71c;
            }
          }
        }
        else if ((char)piVar3[5] == '\x04') {
          FUN_0c77ee10(piVar3,3);
        }
        else {
          FUN_0c72a0f0(0x2cc83d5c,0);
        }
      }
      else {
        iVar4 = FUN_0c780288(piVar3,bVar8);
        if (iVar4 != 0) {
          if (*(char *)(iVar4 + 0xf) == '\x05') {
            *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 2;
            *(undefined1 *)(iVar4 + 0xf) = 6;
            FUN_0c780610(piVar3,0xe2,*(undefined1 *)(iVar4 + 0xe),0x8d);
            FUN_0c780088(piVar3,0xe0ef,*(undefined1 *)(iVar4 + 0xe));
          }
          else if (*(char *)(iVar4 + 0xf) == '\a') {
            FUN_0c77eec8(piVar3,iVar4,7);
          }
        }
      }
    }
    goto LAB_0c77f71c;
  }
  if (bVar8 != 0) {
    puVar6 = (undefined4 *)FUN_0c780288(piVar3,bVar8);
    if ((puVar6 != (undefined4 *)0x0) && (*(char *)((int)puVar6 + 0xf) == '\x06')) {
      uVar2 = param_3[1];
      bVar1 = *(byte *)((int)puVar16 + uVar2 + 1);
      bVar8 = bVar1 & 0x10;
      if ((int)((uint)*(byte *)((int)puVar16 + uVar2 + 2) << 0x1f) < 0) {
        iVar4 = uVar2 + 2;
      }
      else {
        iVar4 = uVar2 + 3;
      }
      if ((bVar1 & 0x10) == 0) {
        uVar14 = iVar4 + 1;
      }
      else {
        bVar8 = *(byte *)((int)puVar16 + iVar4 + 1);
        uVar14 = iVar4 + 2;
        uVar5 = (uint)*(ushort *)((int)puVar6 + 6) + (uint)bVar8;
        if (0xfffe < uVar5) {
          uVar5 = 0xffff;
        }
        *(short *)((int)puVar6 + 6) = (short)uVar5;
      }
      param_3[1] = (ushort)uVar14;
      *param_3 = *param_3 - 1;
      *(uint *)(param_3 + 2) =
           (uint)*(ushort *)(piVar3 + 4) + (uint)*(byte *)((int)puVar6 + 0xe) * 0x10000;
      *(byte *)((int)puVar16 + ((uVar14 & 0xffff) - 2)) = bVar8;
      if (((param_3[1] < *param_3) && (*(short *)(puVar6 + 1) != 0)) &&
         (*(short *)(puVar6 + 1) = *(short *)(puVar6 + 1) + -1,
         (int)((uint)*(ushort *)((int)puVar6 + 10) << 0x18) < 0)) {
        *(short *)(puVar6 + 2) = *(short *)(puVar6 + 2) + 1;
      }
      FUN_0c780830(piVar3,puVar6,0);
      FUN_0c7808dc(*puVar6,6,param_3);
      param_3 = (ushort *)0x0;
    }
    goto LAB_0c77f71c;
  }
  bVar1 = *pbVar18;
  uVar5 = (uint)bVar1;
  if (-1 < (int)(uVar5 << 0x1f)) {
    FUN_0c72a0f0(0x2cc83e70,uVar5);
    goto LAB_0c77f71c;
  }
  uStack_2c = uVar5 & 0xfc;
  uVar10 = 0;
  uVar15 = 0;
  do {
    pbVar19 = pbVar18;
    bVar8 = pbVar19[1];
    uVar20 = ((uint)(bVar8 >> 1) << (uVar10 * 7 & 0xff)) + uVar15;
    uVar10 = uVar10 + 1 & 0xff;
    uVar15 = uVar20 & 0xffff;
    pbVar18 = pbVar19 + 1;
  } while ((bVar8 & 1) == 0);
  pbVar18 = pbVar19 + 2;
  iVar4 = *param_3 - uVar14;
  iVar12 = (int)pbVar18 - ((int)puVar16 + uVar14);
  if (((byte *)((int)puVar16 + (uint)*param_3) < pbVar18) || (uVar15 + 1 != iVar4 - iVar12)) {
    FUN_0c72a0f0(0x2cc83d90,uStack_2c,uVar15,iVar4,iVar12);
    goto LAB_0c77f71c;
  }
  if ((bVar1 & 2) == 0) {
    if (uStack_2c == 0x10) goto LAB_0c77fbce;
LAB_0c77fb42:
    if (uStack_2c == 0x80) {
      iVar4 = FUN_0c780110(piVar3,0x80ef,pbVar19[2] & 0x3f);
      if (iVar4 == 0) {
LAB_0c77fc12:
        FUN_0c72a0f0(0x2cc83df0,uStack_2c);
        goto LAB_0c77f71c;
      }
      uVar14 = pbVar19[2] & 0x3f;
      if ((bVar1 & 2) == 0) {
        iVar12 = FUN_0c7802a4(piVar3,uVar14);
        if (iVar12 == 0) goto LAB_0c77fb34;
      }
      else {
LAB_0c77fd5c:
        if (((int)((*(byte *)((int)piVar3 + 0x15) ^ uVar14) << 0x1f) < 0) ||
           (iVar12 = FUN_0c7802a4(piVar3,uVar14), iVar12 == 0)) {
LAB_0c77fd64:
          FUN_0c780334(piVar3,0x1f,uVar14);
          goto LAB_0c77fb2c;
        }
      }
      uVar14 = 0;
      if (pbVar19[3] >> 4 == 0xf) {
        uVar14 = 0xe;
      }
      if (*(ushort *)(pbVar19 + 6) < *(ushort *)(iVar12 + 0xc)) {
        *(ushort *)(iVar12 + 0xc) = *(ushort *)(pbVar19 + 6);
      }
      *(ushort *)(iVar12 + 6) = (ushort)pbVar19[9];
      if ((bVar1 & 2) == 0) {
        FUN_0c780874(iVar12,(short)piVar3[4],uVar5 & 2);
      }
      else {
        FUN_0c780414(piVar3,iVar12,0x80,(pbVar19[4] & 0x3f) << 8 | uVar14);
      }
      goto LAB_0c77fb2c;
    }
    uVar14 = uStack_2c << 8 | 0xef;
    if (uStack_2c < 0x81) {
      if (uStack_2c == 0x50) goto LAB_0c77fbda;
      iVar4 = FUN_0c780110(piVar3,uVar14,0);
      if (iVar4 == 0) goto LAB_0c77fc12;
      if (uStack_2c == 0x20) {
        if ((bVar1 & 2) != 0) goto LAB_0c77fb20;
        puVar6 = (undefined4 *)FUN_0c780288(piVar3,*(undefined1 *)(iVar4 + 8));
        if (puVar6 != (undefined4 *)0x0) {
          piVar7 = (int *)ctrl_data_init(uVar15 + 8);
          func_0x0c4c8db0((int)piVar7 + 6,pbVar18,uVar15);
          *(short *)(piVar7 + 1) = (short)uVar20;
          *piVar7 = (uint)*(byte *)(iVar4 + 8) + (uint)*(ushort *)(piVar3 + 4) * 0x10000;
          FUN_0c7808dc(*puVar6,7,piVar7);
        }
        goto LAB_0c77fb34;
      }
      if (0x20 < uStack_2c) goto LAB_0c77fbee;
      if (uStack_2c != 0x10) goto LAB_0c77fc04;
      if ((*(int *)(iVar4 + 4) != 0x20ef) &&
         (iVar12 = FUN_0c780288(piVar3,*(undefined1 *)(iVar4 + 8)), iVar12 != 0)) {
        uVar14 = (uint)*(byte *)(iVar12 + 0xf);
        *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 10) | 0x100;
        if (uVar14 < 5) {
          if (2 < uVar14) {
            FUN_0c780334(piVar3,0x1f,*(undefined1 *)(iVar12 + 0xe));
          }
        }
        else if (uVar14 - 5 < 2) {
          FUN_0c780334(piVar3,0x53,*(undefined1 *)(iVar12 + 0xe));
          *(undefined1 *)(iVar12 + 0xf) = 7;
          goto LAB_0c77fb34;
        }
        FUN_0c72ad28(piVar3,iVar12);
        cVar13 = *(char *)(iVar12 + 0x10);
        if ((*(char *)(iVar12 + 0xf) == '\x01') && (cVar13 == '\x01')) {
          cVar13 = '\x03';
          *(undefined1 *)(iVar12 + 0x10) = 3;
        }
        FUN_0c7808f4(piVar3,iVar12,cVar13,0x11);
        if (*(char *)(iVar12 + 0xf) == '\x04') {
          FUN_0c780874(iVar12,(short)piVar3[4],1);
        }
        if (((int)((uint)*(ushort *)(iVar12 + 10) << 0x17) < 0) && (*piVar3 == 0)) {
          if ((char)piVar3[5] == '\x03') {
            FUN_0c780334(piVar3,0x53);
            *(undefined1 *)(piVar3 + 5) = 4;
          }
          else {
            FUN_0c77ee10(piVar3,5);
          }
        }
        status_init(iVar12 + -8);
      }
    }
    else {
      if ((uStack_2c == 0x90) || (uStack_2c == 0xe0)) {
LAB_0c77fbda:
        iVar4 = FUN_0c780110(piVar3,uVar14,pbVar19[2] >> 2);
        if (iVar4 == 0) goto LAB_0c77fc12;
LAB_0c77fbee:
        if (0xa0 < uStack_2c) {
          if (uStack_2c != 0xe0) goto LAB_0c77fc04;
          goto LAB_0c78000a;
        }
        if (uStack_2c != 0x60) {
          if (uStack_2c < 0x61) {
            if (uStack_2c != 0x50) {
LAB_0c77fc04:
              if ((bVar1 & 2) != 0) goto LAB_0c77fc36;
              FUN_0c72a0f0(0x2cc83e30,uStack_2c);
              goto LAB_0c77fb34;
            }
          }
          else if ((uStack_2c & 0xec) != 0x80) goto LAB_0c77fc04;
LAB_0c78000a:
          uVar14 = (uint)pbVar19[2];
          goto LAB_0c77fe36;
        }
      }
      else {
        iVar4 = FUN_0c780110(piVar3,uVar14,0);
        if (iVar4 == 0) goto LAB_0c77fc12;
        if (uStack_2c != 0xa0) goto LAB_0c77fbee;
      }
      if ((bVar1 & 2) != 0) goto LAB_0c77fb7c;
    }
  }
  else {
    if (uStack_2c == 0x10) {
LAB_0c77fbce:
      uStack_2c = pbVar19[2] & 0xfc;
      goto LAB_0c77fb42;
    }
    if (uStack_2c == 0x60) {
LAB_0c78000e:
      iVar4 = 0;
LAB_0c77fb7c:
      for (puVar6 = (undefined4 *)*piVar3; puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[-2]) {
        piVar7 = (int *)ctrl_data_init(8);
        *(bool *)(piVar7 + 1) = uStack_2c == 0xa0;
        *piVar7 = (uint)*(ushort *)(piVar3 + 4) + (uint)*(byte *)((int)puVar6 + 0xe) * 0x10000;
        FUN_0c7808dc(*puVar6,8);
      }
      FUN_0c7805a4(piVar3,uStack_2c);
    }
    else if (uStack_2c < 0x61) {
      if (uStack_2c != 0x20) {
        if (uStack_2c != 0x50) goto LAB_0c77fc32;
LAB_0c780006:
        iVar4 = 0;
        goto LAB_0c78000a;
      }
      iVar4 = 0;
LAB_0c77fb20:
      FUN_0c7804cc(piVar3,0x20,pbVar18,uVar15);
    }
    else {
      if (uStack_2c == 0xa0) goto LAB_0c78000e;
      if (uStack_2c < 0xa1) {
        if ((uVar5 & 0xec) != 0x80) goto LAB_0c77fc32;
        uVar14 = (uint)pbVar19[2];
        if (uStack_2c == 0x80) {
          iVar4 = 0;
          uVar14 = uVar14 & 0x3f;
          goto LAB_0c77fd5c;
        }
        iVar4 = 0;
LAB_0c77fe36:
        uVar14 = uVar14 >> 2;
        puVar6 = (undefined4 *)FUN_0c780288(piVar3,uVar14);
        if (puVar6 == (undefined4 *)0x0) {
          if ((bVar1 & 2) != 0) goto LAB_0c77fd64;
        }
        else {
          iVar12 = (uint)*(ushort *)(piVar3 + 4) + uVar14 * 0x10000;
          if (uStack_2c == 0xe0) {
            piVar7 = (int *)ctrl_data_init(8);
            uVar2 = *(ushort *)((int)puVar6 + 10);
            *piVar7 = iVar12;
            bVar8 = pbVar19[3];
            *(byte *)(piVar7 + 1) = bVar8;
            bVar17 = 0;
            if (uVar15 == 3) {
              bVar17 = pbVar19[4];
            }
            *(byte *)((int)piVar7 + 5) = bVar17;
            if ((int)((uint)bVar8 << 0x1e) < 0) {
              *(ushort *)((int)puVar6 + 10) = *(ushort *)((int)puVar6 + 10) | 0x20;
            }
            if ((bVar1 & 2) == 0) {
              uVar11 = 10;
              uVar9 = *puVar6;
              *(ushort *)((int)puVar6 + 10) = *(ushort *)((int)puVar6 + 10) | 4;
            }
            else {
              *(ushort *)((int)puVar6 + 10) = *(ushort *)((int)puVar6 + 10) | 0x18;
              FUN_0c780610(piVar3,0xe0,uVar14,(short)piVar7[1]);
              uVar11 = 9;
              uVar9 = *puVar6;
            }
            FUN_0c7808dc(uVar9,uVar11,piVar7);
            if (((uVar2 & 0x1e) != 0x1e) && ((*(ushort *)((int)puVar6 + 10) & 0x1e) == 0x1e)) {
              FUN_0c780830(piVar3,puVar6,0);
              FUN_0c7808f4(piVar3,puVar6,3,0);
            }
          }
          else if (uStack_2c == 0x90) {
            piVar7 = (int *)ctrl_data_init(0x10);
            if (uVar15 == 8) {
              *(byte *)(piVar7 + 1) = pbVar19[3];
              uVar5 = (uint)pbVar19[4];
              *(byte *)((int)piVar7 + 5) = pbVar19[4] & 3;
              *(byte *)((int)piVar7 + 6) = (byte)((uVar5 << 0x1d) >> 0x1f);
              *(byte *)((int)piVar7 + 7) = (byte)((uVar5 << 0x1c) >> 0x1f);
              *(byte *)(piVar7 + 2) = (byte)((uVar5 << 0x1a) >> 0x1e);
              *(byte *)((int)piVar7 + 9) = pbVar19[5] & 0x3f;
              *(byte *)((int)piVar7 + 10) = pbVar19[6];
              *(byte *)((int)piVar7 + 0xb) = pbVar19[7];
              *(ushort *)(piVar7 + 3) =
                   (ushort)((*(ushort *)(pbVar19 + 8) & 0xff) << 8) | *(ushort *)(pbVar19 + 8) >> 8;
            }
            else {
              piVar7[1] = 0;
              piVar7[2] = 0;
              piVar7[3] = 0;
            }
            *piVar7 = iVar12;
            if ((bVar1 & 2) == 0) {
              uVar11 = 0xc;
              uVar9 = *puVar6;
            }
            else {
              *(undefined2 *)(piVar7 + 3) = 0x3f7f;
              FUN_0c7806c8(piVar3,piVar7,0x90,uVar14);
              uVar11 = 0xb;
              uVar9 = *puVar6;
            }
            FUN_0c7808dc(uVar9,uVar11,piVar7);
          }
          else {
            piVar7 = (int *)ctrl_data_init(8);
            *piVar7 = iVar12;
            *(byte *)(piVar7 + 1) = pbVar19[3];
            if ((bVar1 & 2) == 0) {
              uVar11 = 0xe;
              uVar9 = *puVar6;
            }
            else {
              FUN_0c7807a0(piVar3,0x50,uVar14);
              uVar11 = 0xd;
              uVar9 = *puVar6;
            }
            FUN_0c7808dc(uVar9,uVar11,piVar7);
          }
        }
      }
      else {
        if (uStack_2c == 0xe0) goto LAB_0c780006;
LAB_0c77fc32:
        iVar4 = 0;
LAB_0c77fc36:
        iVar12 = FUN_0c7801bc(piVar3,0x10,1);
        *(byte *)((uint)*(ushort *)(iVar12 + 2) + iVar12 + 9) = (byte)uStack_2c | 3;
        CHARSET_REGISTRY(iVar12,(short)piVar3[4]);
      }
    }
LAB_0c77fb2c:
    if (iVar4 == 0) goto LAB_0c77f71c;
  }
LAB_0c77fb34:
  FUN_0c7800ec(piVar3,iVar4);
LAB_0c77f71c:
  status_init(param_3);
  return;
}


