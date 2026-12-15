// FUN_0cb68968 @ 0xcb68968  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb6cc96) */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Removing unreachable block (ram,0x0cb6f5e6) */
/* WARNING: Removing unreachable block (ram,0x0cb6f57c) */
/* WARNING: Removing unreachable block (ram,0x0cb62290) */
/* WARNING: Removing unreachable block (ram,0x0cb6229c) */
/* WARNING: Removing unreachable block (ram,0x0cb622e8) */
/* WARNING: Removing unreachable block (ram,0x0cb622c2) */
/* WARNING: Removing unreachable block (ram,0x0cb622d4) */
/* WARNING: Removing unreachable block (ram,0x0cb622dc) */
/* WARNING: Removing unreachable block (ram,0x0cb6b03e) */
/* WARNING: Removing unreachable block (ram,0x0cb6b066) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04a) */
/* WARNING: Removing unreachable block (ram,0x0cb6b04e) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb68968(uint *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  ushort *puVar12;
  uint *puVar13;
  uint *puVar14;
  ushort *puVar15;
  undefined1 *puVar16;
  byte bVar17;
  ushort uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined1 uVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint *unaff_r4;
  undefined2 uVar29;
  undefined4 *puVar30;
  uint *unaff_r5;
  int *piVar31;
  int *piVar32;
  undefined2 *puVar33;
  uint *puVar34;
  byte *pbVar35;
  undefined4 *puVar36;
  uint *unaff_r6;
  uint uVar37;
  byte *in_r12;
  uint *puVar38;
  undefined4 uVar39;
  char cVar40;
  char cVar41;
  undefined8 uVar42;
  uint uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  uVar5 = param_2[1];
  uVar19 = (uint)uVar5;
  puVar12 = param_2 + 2;
  uVar18 = *param_2;
  uVar37 = (uint)uVar18;
  if (0x428 < uVar19) {
    if (0x2044 < uVar19) {
      return param_1;
    }
    if (uVar19 < 0x200a) {
      if ((uVar19 & 0xfffffffd) == 0x804) {
        puVar13 = (uint *)FUN_0cb6f050(param_1,param_2[2]);
        if (puVar13 == (uint *)0x0) {
          return (uint *)0x0;
        }
        if (uVar37 == 2) {
          return puVar13;
        }
        if (uVar37 == 0x104) {
          return puVar13;
        }
        if ((char)puVar13[3] == -0x3d) {
          uVar37 = 3;
        }
        else if ((char)puVar13[3] == -0x3e) {
          uVar37 = ((param_1[0x23] ^ 0x1000) << 0x13) >> 0x1f;
        }
        else {
          uVar37 = param_1[0x23] & 2;
        }
        puVar14 = (uint *)FUN_0cb6f82c(param_1,uVar37);
        if (param_2[1] == 0x804) {
          uVar22 = 2;
        }
        else {
          uVar22 = 3;
        }
        *(undefined1 *)(puVar13 + 0xb) = uVar22;
        return puVar14;
      }
      if (uVar19 != 0x803) {
        return param_1;
      }
      puVar13 = (uint *)FUN_0cb6f050(param_1,param_2[2]);
      if (puVar13 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (uVar37 == 2) {
        return puVar13;
      }
      if (uVar37 == 0x104) {
        return puVar13;
      }
      if ((char)puVar13[0xb] != '\0') {
        return puVar13;
      }
      if ((byte *)puVar13[0xc] == (byte *)0x0) {
        return puVar13;
      }
      *(undefined1 *)((int)puVar13 + 0x2f) = 0;
      bVar17 = 0;
      if (*param_2 == 0x23) {
        bVar17 = *(byte *)puVar13[0xc] >> 1;
      }
      *(byte *)((int)puVar13 + 0x2e) = bVar17;
      puStack_20 = (uint *)0x8;
      puStack_1c = (uint *)0x3;
      puVar13 = (uint *)FUN_0cb69828(param_1,0x2cd1f2e4,1000,0);
      return puVar13;
    }
    switch(uVar19) {
    case 0x200a:
    case 0x200c:
      bVar17 = *(byte *)((int)param_1 + 0x121);
      if ((int)((uint)bVar17 << 0x18) < 0) {
        *(byte *)((int)param_1 + 0x121) = (byte)(((uint)bVar17 << 0x1a) >> 0x1d);
      }
      else {
        *(byte *)((int)param_1 + 0x121) = bVar17 & 7;
      }
      return param_1;
    default:
      goto FUN_0cb689f0;
    case 0x200d:
    case 0x2043:
      puVar13 = (uint *)FUN_0cb6b99c(param_1);
      if (puVar13 == (uint *)0x0) {
        if (uVar37 != 0x102) {
          return (uint *)0x0;
        }
        uVar20 = 0x882200e;
        puVar12 = (ushort *)0x0;
        goto LAB_0cb68bfc;
      }
      if ((uVar37 == 0x102) && (*(char *)((int)puVar13 + 0x29) == 'A')) goto code_r0x0cb68c30;
      goto code_r0x0cb68b92;
    case 0x200e:
      iVar10 = FUN_0cb6b99c(param_1);
      if (iVar10 != 0) {
        FUN_0cb6f8a8(iVar10,uVar37 & 0xff);
      }
      cVar41 = *(char *)((int)param_1 + 0x121);
      if (cVar41 == '\x03') {
LAB_0cb6cb0e:
        *(undefined1 *)((int)param_1 + 0x121) = 0;
      }
      else if (cVar41 == '\x04') {
        *(undefined1 *)((int)param_1 + 0x121) = 2;
      }
      else if (cVar41 == '\x01') goto LAB_0cb6cb0e;
      bVar17 = *(byte *)((int)param_1 + 0x121);
      uVar37 = (uint)bVar17;
      bVar2 = (byte)param_1[0x48];
      puVar13 = (uint *)FUN_0cb66780();
      if (0x3f < uVar37) {
        return puVar13;
      }
      puVar36 = *(undefined4 **)(*piRam2014f51c + 0x10);
      puVar30 = puVar36;
      if (puVar36 != (undefined4 *)0x0) {
        do {
          if (((*(char *)(puVar30 + 3) == -0x3e) && (*(char *)((int)puVar30 + 0x29) == '\x06')) &&
             ((uint *)*puVar30 == param_1)) {
            if (uVar37 != 0) goto FUN_0cb6bbb4;
            *(undefined1 *)((int)puVar30 + 0x29) = 0x41;
            iVar10 = FUN_0cb6224c(param_1,0x2043);
            if (iVar10 != 0) {
              param_1 = (uint *)*puVar30;
              iVar10 = puVar30[1];
              puVar30 = (undefined4 *)param_1[0x4f];
              if (puVar30 != (undefined4 *)0x0) {
                param_1[0x4f] = 0;
                goto LAB_0cb6c188;
              }
              puVar30 = (undefined4 *)FUN_0cbb5f3c(0x1b);
              puVar30[2] = 0;
              puVar30[5] = 0;
              *puVar30 = 0;
              puVar30[1] = 0;
              puVar30[3] = 0;
              puVar30[4] = 0;
              *(undefined4 *)((int)puVar30 + 0x17) = 0;
              *(undefined1 *)((int)puVar30 + 9) = 1;
              if ((iVar10 != 0) && (-1 < (int)((uint)*(ushort *)(iVar10 + 0x50) << 0x17))) {
                uVar37 = param_1[0x14];
                puVar36 = (undefined4 *)(iVar10 + 0x38);
                goto joined_r0x0cb6c634;
              }
              uVar19 = 0;
              uVar5 = 0x28;
              uVar23 = 0x18;
              uVar21 = (uint)*(byte *)((int)puVar30 + 9);
              *(undefined1 *)puVar30 = 1;
              uVar37 = 0;
              goto LAB_0cb6c578;
            }
            param_1 = (uint *)*puVar30;
            iVar10 = puVar30[1];
            puVar30 = (undefined4 *)FUN_0cbb5f3c(0x1a);
            *puVar30 = 0;
            puVar30[1] = 0;
            puVar30[2] = 0;
            puVar30[3] = 0;
            puVar30[4] = 0;
            puVar30[5] = 0;
            *(ushort *)(puVar30 + 6) = (ushort)bVar17;
            puVar16 = (undefined1 *)param_1[0x4f];
            if ((puVar16 == (undefined1 *)0x0) || (-1 < (int)((uint)(byte)puVar16[9] << 0x1f))) {
              if ((iVar10 == 0) || ((int)((uint)*(ushort *)(iVar10 + 0x50) << 0x17) < 0)) {
                uVar5 = 500;
                *(undefined1 *)(puVar30 + 1) = 1;
                *(undefined4 *)((int)puVar30 + 0xe) = 0x280018;
              }
              else {
                *(undefined4 *)((int)puVar30 + 6) = *(undefined4 *)(iVar10 + 0x40);
                *(undefined2 *)((int)puVar30 + 10) = *(undefined2 *)(iVar10 + 0x44);
                *(undefined1 *)((int)puVar30 + 5) = *(undefined1 *)(iVar10 + 0x46);
                *(undefined2 *)((int)puVar30 + 0xe) = *(undefined2 *)(iVar10 + 0x48);
                uVar5 = (*(short *)(iVar10 + 0x4a) + 0x16) * 2;
                if (uVar5 < 500) {
                  uVar5 = 500;
                }
                *(short *)(puVar30 + 4) = *(short *)(iVar10 + 0x4a);
              }
              *(ushort *)(puVar30 + 5) = uVar5;
              *(undefined2 *)((int)puVar30 + 0x16) = 10;
              *(undefined2 *)(puVar30 + 6) = 10;
              *puVar30 = 0x300030;
            }
            else {
              *(undefined1 *)(puVar30 + 1) = *puVar16;
              *(undefined1 *)((int)puVar30 + 5) = *(undefined1 *)(param_1[0x4f] + 2);
              uVar37 = param_1[0x4f];
              *(undefined4 *)((int)puVar30 + 6) = *(undefined4 *)(uVar37 + 3);
              *(undefined2 *)((int)puVar30 + 10) = *(undefined2 *)(uVar37 + 7);
              *(undefined2 *)puVar30 = *(undefined2 *)(puVar16 + 0xb);
              *(undefined2 *)((int)puVar30 + 2) = *(undefined2 *)(puVar16 + 0xd);
              *(undefined2 *)((int)puVar30 + 0xe) = *(undefined2 *)(puVar16 + 0xf);
              *(undefined2 *)(puVar30 + 4) = *(undefined2 *)(puVar16 + 0x11);
              *(undefined2 *)((int)puVar30 + 0x12) = *(undefined2 *)(puVar16 + 0x13);
              *(undefined2 *)(puVar30 + 5) = *(undefined2 *)(puVar16 + 0x15);
              *(undefined2 *)((int)puVar30 + 0x16) = *(undefined2 *)(puVar16 + 0x17);
              *(undefined2 *)(puVar30 + 6) = *(undefined2 *)(puVar16 + 0x19);
            }
            if ((int)(param_1[0x23] << 8) < 0) {
              cVar41 = '\x01';
            }
            else {
              FUN_0cb60338(param_1 + 3);
              cVar41 = *(char *)((int)param_1 + 0x6a);
              if (cVar41 != '\0') {
                cVar41 = '\x01';
              }
              param_1[0x23] = param_1[0x23] & 0xffe7ffff;
            }
            uVar20 = 0xa10c600d;
            *(char *)(puVar30 + 3) = cVar41;
            goto LAB_0cb6c1ba;
          }
          puVar1 = puVar30 + -2;
          puVar30 = (undefined4 *)*puVar1;
        } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
        do {
          while (param_1 == (uint *)*puVar36) {
            if ((*(char *)(puVar36 + 3) == -0x3e) ||
               (puVar36 = (undefined4 *)puVar36[-2], puVar36 == (undefined4 *)0x0))
            goto LAB_0cb6c1ec;
          }
          puVar36 = (undefined4 *)puVar36[-2];
        } while (puVar36 != (undefined4 *)0x0);
      }
LAB_0cb6c1ec:
      if ((bVar2 & 0x40) == 0) {
        if (1 < uVar37 - 3) {
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          *puVar33 = 1;
          uStack_28 = 0x7c;
          puVar13 = (uint *)FUN_0cb6ab18(bVar2 & 0x40,bVar2 & 0x40,puVar33,2);
          if ((bVar2 & 0x80) != 0) goto LAB_0cb6c4ac;
          if (uVar37 == 2) goto code_r0x0cb6af98;
          goto FUN_0cb6c228;
        }
        if (*(char *)((int)param_1 + 0x121) == '\x03') {
          *(undefined1 *)((int)param_1 + 0x121) = 0x58;
        }
        else if (*(char *)((int)param_1 + 0x121) == '\x04') {
          *(undefined1 *)((int)param_1 + 0x121) = 0x62;
        }
        puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar33 = 0;
        uStack_28 = 0x7c;
        FUN_0cb6ab18(0,0,puVar33,2);
        puVar16 = (undefined1 *)FUN_0cbb5f3c(1);
        *puVar16 = 0;
        uVar37 = FUN_0cb62bdc(puVar16,0,0x887a00a);
        goto code_r0x0cb62c20;
      }
      break;
    case 0x2011:
    case 0x2012:
    case 0x2027:
    case 0x2028:
      puVar15 = (ushort *)FUN_0cbb5f3c(0xc);
      bVar3 = true;
      *puVar15 = uVar5;
      *(char *)(puVar15 + 4) = (char)*puVar12;
      *(undefined4 *)(puVar15 + 1) = *(undefined4 *)((int)param_2 + 5);
      uVar5 = *(ushort *)((int)param_2 + 9);
      *(undefined1 *)((int)puVar15 + 9) = 1;
      puVar15[3] = uVar5;
      puVar15[5] = uVar18;
      if (uVar37 == 0) {
        if (uVar19 == 0x2027) {
          uStack_2c = (int)param_2 + 5;
          puVar16 = (undefined1 *)FUN_0cbb5f3c(8);
          *puVar16 = (char)*puVar12;
          *(undefined4 *)(puVar16 + 1) = *(undefined4 *)((int)param_2 + 5);
          *(undefined2 *)(puVar16 + 5) = *(undefined2 *)(uStack_2c + 4);
          puVar16[7] = 1;
          uVar20 = FUN_0cb62bdc(puVar16,0,0x899204e);
          FUN_0cb62c20(param_1,uVar20);
code_r0x0cb6ce24:
          uVar37 = 2;
          bVar3 = false;
          uStack_2c = 0xfd;
        }
        else {
          if (uVar19 == 0x2028) goto code_r0x0cb6cde6;
          if (uVar19 != 0x2012) goto code_r0x0cb6cd42;
code_r0x0cb6cd16:
          uVar37 = 1;
          uStack_2c = 0xfe;
        }
      }
      else {
        if (uVar19 != 0x2027) {
          if (uVar19 != 0x2028) {
            if (uVar19 != 0x2011) goto code_r0x0cb6cd42;
            goto code_r0x0cb6cd16;
          }
          goto code_r0x0cb6ce24;
        }
code_r0x0cb6cde6:
        uVar37 = 2;
        uStack_2c = 0xfd;
      }
      for (uVar19 = param_1[0x14]; uVar19 != 0; uVar19 = *(uint *)(uVar19 - 8)) {
        iVar10 = FUN_0cb73394(uVar19,puVar15 + 1);
        if (iVar10 != 0) {
          bVar17 = *(byte *)(uVar19 + 8);
          if ((uVar37 & bVar17) != 0) {
            if (bVar3) {
              uVar21 = bVar17 & uStack_2c;
              *(char *)(uVar19 + 8) = (char)uVar21;
              if ((uVar21 & 3) == 0) {
                FUN_0cb5fd00(param_1 + 0x14,uVar19);
                FUN_0cbb5f4c(uVar19 - 8);
              }
              FUN_0cb67e4c(param_1,puVar15 + 1,0,uVar37);
              if (((bVar17 & 0x10) != 0) && (uVar37 == 2)) {
                uVar37 = param_1[0x14];
                uVar19 = 0;
                if (uVar37 != 0) {
code_r0x0cb6cd94:
                  cVar41 = '\0';
                  do {
                    pbVar11 = (byte *)(uVar37 + 8);
                    uVar37 = *(uint *)(uVar37 - 8);
                    if ((int)((uint)*pbVar11 << 0x1e) < 0) {
                      cVar41 = cVar41 + '\x01';
                    }
                  } while (uVar37 != 0);
                  if (cVar41 != '\0') {
                    puVar16 = (undefined1 *)FUN_0cbb5f3c(1);
                    *puVar16 = 1;
                    uVar20 = FUN_0cb62bdc(puVar16,0,0x887a02d);
                    FUN_0cb62c20(param_1,uVar20);
                  }
                  if (uVar19 == 0) break;
                  bVar17 = *(byte *)(uVar19 + 8);
code_r0x0cb6cddc:
                  *(byte *)(uVar19 + 8) = bVar17 & 0xef;
                }
              }
            }
            else if ((bVar17 & 0x10) != 0) {
              if ((uVar37 != 2) || (uVar37 = param_1[0x14], uVar37 == 0)) goto code_r0x0cb6cddc;
              goto code_r0x0cb6cd94;
            }
            break;
          }
        }
      }
code_r0x0cb6cd42:
      uStack_38 = 0x7e;
      puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar15,0xc);
      return puVar13;
    case 0x2044:
      if (uVar37 != 0x102) {
        return param_1;
      }
      uVar20 = 0x8822045;
      puVar12 = (ushort *)0x0;
      goto LAB_0cb68bfc;
    }
    switch(uVar37) {
    case 0:
      iVar10 = FUN_0cb6ba04(puVar36,*(undefined1 *)((int)param_1 + 0x123),0xff);
      if (iVar10 == 0) {
        puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
        uVar29 = 0x102;
        goto code_r0x0cb6c3f4;
      }
      break;
    case 1:
      puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar33 = 1;
      uStack_28 = 0x7c;
      FUN_0cb6ab18(0,0,puVar33,2);
      goto FUN_0cb6c228;
    case 2:
      iVar10 = FUN_0cb6ba04(puVar36,*(undefined1 *)((int)param_1 + 0x123),(char)param_1[0x4a]);
      if (iVar10 == 0) {
FUN_0cb6bbb4:
        puVar13 = param_1;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch(*(undefined1 *)((int)param_1 + 0x121)) {
        case 1:
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          *puVar33 = 1;
          puStack_20 = (uint *)0x7c;
          FUN_0cb6ab18(0,0,puVar33,2);
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          *puVar33 = 4;
          puStack_20 = (uint *)0x7c;
          puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar33,2);
          return puVar13;
        case 2:
code_r0x0cb6af98:
          puVar16 = (undefined1 *)FUN_0cbb5f3c(2);
          *puVar16 = 3;
          puVar16[1] = 0;
          puStack_20 = (uint *)0x7c;
          FUN_0cb6ab18(0,0,puVar16,2);
          iVar10 = FUN_0cb698cc(0);
          if ((iVar10 == 0) || (-1 < (int)((uint)*(byte *)(iVar10 + 0x10a) << 0x1b))) {
            puVar16 = (undefined1 *)FUN_0cbb5f3c(2);
            *puVar16 = 0;
            puVar16[1] = 1;
            uVar20 = FUN_0cb62bdc(puVar16,0,0x8af200c);
            FUN_0cb62c20(param_1,uVar20);
          }
          else {
            puVar16 = (undefined1 *)FUN_0cbb5f3c(6);
            *puVar16 = 0;
            puVar16[1] = (char)param_1[0x4d];
            *(undefined2 *)(puVar16 + 2) = *(undefined2 *)((int)param_1 + 0x136);
            *(short *)(puVar16 + 4) = (short)param_1[0x4e];
            uVar20 = FUN_0cb62bdc(puVar16,0,0x89aa042);
            FUN_0cb62c20(param_1,uVar20);
          }
          puVar13 = (uint *)FUN_0cb6a2cc(0);
          if (*(char *)((int)param_1 + 0x121) != '\x02') {
            if (*(char *)((int)param_1 + 0x121) == '\x04') {
              *(undefined1 *)((int)param_1 + 0x121) = 99;
            }
            return puVar13;
          }
          *(undefined1 *)((int)param_1 + 0x121) = 0x50;
          return puVar13;
        case 3:
          *(undefined1 *)((int)param_1 + 0x121) = 0x58;
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          *puVar33 = 0;
          puStack_20 = (uint *)0x7c;
          FUN_0cb6ab18(0,0,puVar33,2);
          puVar16 = (undefined1 *)FUN_0cbb5f3c(1);
          *puVar16 = 0;
          uVar37 = FUN_0cb62bdc(puVar16,0,0x887a00a);
          break;
        case 4:
          FUN_0cb6af98(param_1,0);
          if (*(char *)((int)param_1 + 0x121) == '\x03') {
            *(undefined1 *)((int)param_1 + 0x121) = 0x58;
          }
          else if (*(char *)((int)param_1 + 0x121) == '\x04') {
            *(undefined1 *)((int)param_1 + 0x121) = 0x62;
          }
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          *puVar33 = 0;
          puStack_20 = (uint *)0x7c;
          FUN_0cb6ab18(0,0,puVar33,2);
          puVar16 = (undefined1 *)FUN_0cbb5f3c(1);
          *puVar16 = 0;
          uVar20 = FUN_0cb62bdc(puVar16,0,0x887a00a);
          puVar13 = (uint *)FUN_0cb62c20(param_1,uVar20);
          *(undefined1 *)((int)param_1 + 0x121) = 0x60;
        default:
          return puVar13;
        }
        goto code_r0x0cb62c20;
      }
      break;
    case 3:
    case 4:
      puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar33 = 0x101;
      uStack_28 = 0x7c;
      puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar33,2);
      if ((bVar2 & 0x80) == 0) {
        if (uVar37 == 4) goto code_r0x0cb6af98;
        goto FUN_0cb6c228;
      }
LAB_0cb6c4ac:
      switch(uVar37) {
      case 0:
        iVar10 = FUN_0cb6ba04(puVar36,0xff,(char)param_1[0x4a]);
        if (iVar10 == 0) {
          puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
          uVar29 = 0x105;
code_r0x0cb6c3f4:
          *puVar33 = uVar29;
          uStack_28 = 0x7c;
          puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar33,2);
          return puVar13;
        }
        break;
      case 1:
        goto FUN_0cb6c228;
      case 2:
      case 4:
        puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
        uVar29 = 0x104;
        goto code_r0x0cb6c230;
      case 3:
        iVar10 = FUN_0cb6ba04(puVar36,*(undefined1 *)((int)param_1 + 0x123),(char)param_1[0x4a]);
        if (iVar10 == 0) goto FUN_0cb6bbb4;
        break;
      default:
        goto LAB_0cb6c242;
      }
      puVar13 = (uint *)FUN_0cb6af98(param_1,1);
      if ((int)(param_1[0x23] << 0x1b) < 0) {
        uStack_28 = 2;
        uVar20 = 0x27ff;
      }
      else {
        if (-1 < (int)(param_1[0x23] << 0x16)) {
          return puVar13;
        }
        uStack_28 = 4;
        uVar20 = 0x7800;
      }
      goto code_r0x0cb6c3ac;
    default:
      if ((bVar2 & 0x80) != 0) {
        return puVar13;
      }
FUN_0cb6c228:
      puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar29 = 4;
code_r0x0cb6c230:
      *puVar33 = uVar29;
      uStack_28 = 0x7c;
      puVar13 = (uint *)FUN_0cb6ab18(0,0,puVar33,2);
      return puVar13;
    }
    FUN_0cb6c050(param_1,1);
    puVar13 = (uint *)(param_1[0x23] << 0x1b);
    if ((int)puVar13 < 0) {
      uStack_28 = 1;
      uVar20 = 180000;
    }
    else {
      if (-1 < (int)(param_1[0x23] << 0x16)) {
        return puVar13;
      }
      uStack_28 = 3;
      uVar20 = 30000;
    }
code_r0x0cb6c3ac:
    puStack_24 = (uint *)0x0;
    puVar13 = (uint *)FUN_0cb69828(param_1,0x2cd1f3e0,uVar20);
LAB_0cb6c242:
    return puVar13;
  }
  if (uVar19 < 0x401) {
    return param_1;
  }
  in_r12 = (byte *)(uVar19 - 0x401);
  switch(in_r12) {
  case (byte *)0x0:
    if (uVar37 != 0x102) {
      return param_1;
    }
    uVar20 = 0x8820402;
    puVar12 = (ushort *)0x0;
    break;
  default:
    goto FUN_0cb689f0;
  case (byte *)0x4:
    puVar13 = (uint *)FUN_0cb6f0b0(param_1,puVar12,0,1);
    if (puVar13 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if ((uVar37 == 0x102) && (*(char *)((int)puVar13 + 0x29) == 'A')) {
code_r0x0cb68c30:
      if ((char)puVar13[3] == '\x01') {
        puVar30 = (undefined4 *)FUN_0cbb5f3c(6);
        uVar37 = puVar13[1];
        *puVar30 = *(undefined4 *)(uVar37 + 0x38);
        *(undefined2 *)(puVar30 + 1) = *(undefined2 *)(uVar37 + 0x3c);
      }
      else {
        puVar30 = (undefined4 *)0x0;
      }
      uVar37 = *puVar13;
      uVar20 = FUN_0cb62bdc(puVar30,puVar13);
      puVar14 = (uint *)FUN_0cb62c20(uVar37,uVar20);
      *(undefined2 *)(puVar13 + 10) = 0x6500;
      return puVar14;
    }
    bVar17 = *(byte *)((int)puVar13 + 0x2a);
    if ((int)((uint)bVar17 << 0x1b) < 0) {
      return puVar13;
    }
    param_1 = (uint *)((uint)bVar17 << 0x1c);
    *(byte *)((int)puVar13 + 0x2a) = bVar17 & 0xfe;
    puVar14 = param_1;
    goto joined_r0x0cb68b2a;
  case (byte *)0x5:
    puVar13 = (uint *)FUN_0cb6f050(param_1,param_2[2]);
    goto code_r0x0cb68b8c;
  case (byte *)0x7:
    puVar13 = (uint *)FUN_0cb6f0b0(param_1,puVar12,0,1);
code_r0x0cb68b8c:
    if (puVar13 == (uint *)0x0) {
      return (uint *)0x0;
    }
    goto code_r0x0cb68b92;
  case (byte *)0x8:
  case (byte *)0x9:
    param_1 = (uint *)FUN_0cb6f0b0(param_1,puVar12,0,1);
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    bVar17 = *(byte *)((int)param_1 + 0x2a);
    if ((int)((uint)bVar17 << 0x1b) < 0) {
      return param_1;
    }
    *(byte *)((int)param_1 + 0x2a) = bVar17 & 0xf7;
    puVar13 = param_1;
    puVar14 = (uint *)((uint)bVar17 << 0x1f);
joined_r0x0cb68b2a:
    if ((int)puVar14 < 0) {
FUN_0cb689f0:
      return param_1;
    }
code_r0x0cb68b92:
    uVar37 = uVar37 & 0xff;
    puVar30 = (undefined4 *)*puVar13;
    uVar19 = puVar13[1];
    puStack_24 = unaff_r4;
    puStack_20 = unaff_r5;
    puStack_1c = unaff_r6;
    FUN_0cb5fd00(*piRam2014f51c + 0x10,puVar13);
    if (puVar13[9] != 0) {
      FUN_0cb602e0();
      FUN_0cbb5f4c();
      puVar13[9] = 0;
    }
    if (puVar30 == (undefined4 *)0x0) {
LAB_0cb6fa6e:
      cVar41 = (char)puVar13[3];
LAB_0cb6f98a:
      if (cVar41 != -0x3f) goto LAB_0cb6f98e;
LAB_0cb6f9de:
      FUN_0cb66ef0(puVar13,0x2cd1f3a8);
      if (uVar19 == 0) goto LAB_0cb6f9f8;
    }
    else {
      if (*(short *)((int)puVar13 + 10) != -1) {
        (**(code **)(puVar30[1] + 0x14))(*puVar30);
      }
      piVar6 = puVar30 + 6;
      FUN_0cb628ac(puVar30,puVar13,0x104);
      piStack_30 = puVar30 + 0x10;
      uVar21 = puVar13[2];
      uStack_38 = uVar19;
      puStack_34 = puVar30;
      do {
        piVar31 = (int *)*piVar6;
        uVar19 = uStack_2c;
        while (uStack_2c = uVar37, uVar37 = uStack_2c, piVar32 = piVar31, piVar31 != (int *)0x0) {
          while (piVar31 = (int *)piVar32[-2], uVar37 = uStack_2c, uVar19 = uStack_2c,
                (short)uVar21 == *(short *)(*piVar32 + 4)) {
            FUN_0cb5fd00(piVar6,piVar32);
            iVar10 = *piVar32;
            if (*(char *)(iVar10 + 10) < '\0') {
              puVar12 = (ushort *)FUN_0cbb5f3c(4);
              puVar12[0] = 0;
              puVar12[1] = 0;
              in_r12 = (byte *)(uint)*(ushort *)(iVar10 + 6);
              *puVar12 = *(ushort *)(iVar10 + 6);
              puVar12[1] = (ushort)*(undefined4 *)(iVar10 + 4);
              FUN_0cb6ab18(puStack_34,0,puVar12,4,0x79);
            }
            FUN_0cbb5f4c(iVar10);
            FUN_0cbb5f4c(piVar32 + -2);
            uVar37 = uStack_2c;
            piVar32 = piVar31;
            uVar19 = uStack_2c;
            if (piVar31 == (int *)0x0) goto LAB_0cb6f934;
          }
        }
LAB_0cb6f934:
        uStack_2c = uVar19;
        puVar30 = puStack_34;
        uVar19 = uStack_38;
        piVar6 = piVar6 + 2;
      } while (piVar6 != piStack_30);
      FUN_0cb6ec88(puStack_34);
      if ((short)puVar13[4] != 0) {
        if ((char)puVar13[3] == -0x3d) {
          uVar21 = 3;
        }
        else if ((char)puVar13[3] == -0x3e) {
          uVar21 = ((puVar30[0x23] ^ 0x1000) << 0x13) >> 0x1f;
        }
        else {
          uVar21 = puVar30[0x23] & 2;
        }
        *(short *)((int)puVar30 + uVar21 * 2 + 0xa6) =
             (short)puVar13[4] + *(short *)((int)puVar30 + uVar21 * 2 + 0xa6);
        FUN_0cb6f82c(puVar30,uVar21);
      }
      cVar41 = (char)puVar13[3];
      if (cVar41 != -0x3e) goto LAB_0cb6f98a;
      if ((int)((uint)*(byte *)((int)puVar13 + 0x29) << 0x19) < 0) {
        FUN_0cb6cae0(puVar30);
        goto LAB_0cb6fa6e;
      }
LAB_0cb6f98e:
      FUN_0cb60338(puVar13 + 8);
      while (puVar36 = (undefined4 *)FUN_0cb5fca8(puVar13 + 5), puVar36 != (undefined4 *)0x0) {
        FUN_0cbb5f4c(*puVar36);
        FUN_0cbb5f4c(puVar36 + -2);
      }
      if ((char)puVar13[3] == '\x01') {
        FUN_0cbb5f4c(puVar13[0xc]);
        puVar13[0xc] = 0;
        *(undefined1 *)((int)puVar13 + 0x2e) = 0;
        if (puVar30 == (undefined4 *)0x0) {
          FUN_0cb70c54(puVar13);
          if (((char)puVar13[3] != '\x01') && ((char)puVar13[3] == -0x3e)) goto LAB_0cb6fa76;
          FUN_0cb6f2e8(puVar13,uVar37 << 8 | 1);
          goto LAB_0cb6f9de;
        }
        if (puVar30[5] != 0) {
          for (puVar36 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar36 != (undefined4 *)0x0;
              puVar36 = (undefined4 *)puVar36[-2]) {
            if ((((puVar30 == (undefined4 *)*puVar36) && (*(char *)(puVar36 + 3) == '\x01')) &&
                ((int)((uint)*(byte *)((int)puVar36 + 0x29) << 0x1e) < 0)) &&
               ((*(char *)(puVar36 + 0xb) == '\0' && (puVar36[0xc] != 0)))) goto LAB_0cb6faf8;
          }
          FUN_0cb60338(puVar30 + 5);
        }
LAB_0cb6faf8:
        FUN_0cb70c54(puVar13);
        if (((char)puVar13[10] != '\0') && ((int)((uint)*(byte *)((int)puVar13 + 0x29) << 0x1a) < 0)
           ) {
          FUN_0cb5fc0c(*piRam2014f51c + 0x10,puVar13);
          FUN_0cb6f4bc(puVar13);
          puStack_20 = (uint *)(iRam200f7ee8 << 0x1e);
          if (-1 < (int)puStack_20) {
            return puVar13;
          }
          puStack_1c = puStack_24;
          pbVar11 = (byte *)FUN_0cb5f1a4();
          bVar17 = (byte)puVar13[3];
          uVar19 = *puVar13;
          uVar37 = puVar13[1];
          if (bVar17 == 2) {
            FUN_0ca4ee80(pbVar11,0x2cd1d814);
          }
          else if (bVar17 < 3) {
            if (bVar17 == 0) {
              FUN_0ca4ee80(pbVar11,0x2cd1d80c);
            }
            else {
              FUN_0ca4ee80(pbVar11,0x2cd1d7fc);
            }
          }
          else if (bVar17 == 0xc2) {
            FUN_0ca4ee80(pbVar11,0x2cd1d804);
          }
          else if (bVar17 == 0xc3) {
            FUN_0ca4ee80(pbVar11,0x2cd409c0);
            if (*(char *)((int)puVar13 + 0xd) != '\0') {
              iVar10 = func_0x0cbbb1f8(pbVar11);
              FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d81c,*(undefined1 *)((int)puVar13 + 0xd));
            }
          }
          else {
            iVar10 = func_0x0cbbb1f8();
            FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d830,(char)puVar13[3]);
          }
          iVar10 = func_0x0cbbb1f8(pbVar11);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d840,0x2cd1f4d8,puVar13);
          if (uVar19 != 0) {
            FUN_0ca4ee80(pbVar11,0x2cd1d850);
            FUN_0cb637c4(pbVar11,0x2cd1d85c,uVar19 + 100);
            FUN_0ca4ee80(pbVar11,0x2cbefbd8);
          }
          iVar10 = func_0x0cbbb1f8(pbVar11);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d868,uVar37);
          if (uVar37 != 0) {
            uVar19 = (uint)*(byte *)(uVar37 + 0x4e);
            if ((int)(uVar19 << 0x1e) < 0) {
              FUN_0ca4ee80(pbVar11,0x2cd1d87c);
              uVar19 = (uint)*(byte *)(uVar37 + 0x4e);
            }
            if ((int)(uVar19 << 0x1d) < 0) {
              FUN_0cb637c4(pbVar11,0x2cd1d85c,uVar37 + 0x38);
              uVar19 = (uint)*(byte *)(uVar37 + 0x4e);
            }
            if ((int)(uVar19 << 0x1f) < 0) {
              FUN_0cb637c4(pbVar11,0x2cd1d884,uVar37 + 0x40);
            }
          }
          FUN_0ca4ee80(pbVar11,0x2cbefbd8);
          iVar10 = func_0x0cbbb1f8(pbVar11);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d88c,(short)puVar13[2]);
          if (((char)puVar13[3] != '\x01') && ((char)puVar13[3] != -0x3e)) goto FUN_0cb5f93c;
          iVar10 = func_0x0cbbb1f8(pbVar11);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d89c,(short)puVar13[4]);
          if (((char)puVar13[3] != '\x01') && ((char)puVar13[3] != -0x3e)) goto FUN_0cb5f93c;
          iVar10 = func_0x0cbbb1f8(pbVar11);
          uVar20 = FUN_0cb5fba0(puVar13 + 5);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d8ac,uVar20);
          if ((int)((uint)*(byte *)((int)puVar13 + 0x2a) << 0x1d) < 0) {
            uVar20 = 0x2cd1d8b8;
          }
          else {
            uVar20 = 0x2cbefbd8;
          }
          FUN_0ca4ee80(pbVar11,uVar20);
          if (puVar13[8] != 0) {
            FUN_0ca4ee80(pbVar11,0x2cd1d8c8);
          }
          uVar37 = (uint)*(byte *)((int)puVar13 + 0x2a);
          if ((int)(uVar37 << 0x1f) < 0) {
            FUN_0ca4ee80(pbVar11,0x2cd1d8d0);
            uVar37 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar37 << 0x1c) < 0) {
            FUN_0ca4ee80(pbVar11,0x2cd1d8dc);
            uVar37 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar37 << 0x1b) < 0) {
            FUN_0ca4ee80(pbVar11,0x2cd1d8e8);
            uVar37 = (uint)*(byte *)((int)puVar13 + 0x2a);
          }
          if ((int)(uVar37 << 0x1e) < 0) {
            uVar20 = 0x2cd1d900;
          }
          else {
            uVar20 = 0x2cd1d90c;
          }
          FUN_0ca4ee80(pbVar11,uVar20);
          iVar10 = func_0x0cbbb1f8(pbVar11);
          FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d920,(char)puVar13[10]);
          bVar17 = *(byte *)((int)puVar13 + 0x29);
          if (bVar17 == 0x41) {
            FUN_0ca4ee80(pbVar11,0x2cd1d934);
          }
          else if (bVar17 < 0x42) {
            if (bVar17 == 2) {
              FUN_0ca4ee80(pbVar11,0x2cd1d944);
            }
            else if (bVar17 == 6) {
              FUN_0ca4ee80(pbVar11,0x2cd1d97c);
            }
            else if (bVar17 == 0) {
              FUN_0ca4ee80(pbVar11,0x2cd1d92c);
            }
            else {
LAB_0cb63bd8:
              iVar10 = func_0x0cbbb1f8(pbVar11);
              FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d994,*(undefined1 *)((int)puVar13 + 0x29));
            }
          }
          else if (bVar17 == 0x83) {
            FUN_0ca4ee80(pbVar11,0x2cd1d954);
          }
          else if (bVar17 == 0xa4) {
            FUN_0ca4ee80(pbVar11,0x2cd1d96c);
          }
          else {
            if (bVar17 != 0x65) goto LAB_0cb63bd8;
            FUN_0ca4ee80(pbVar11,0x2cd1d960);
          }
          if (*(char *)((int)puVar13 + 0x2b) != '\0') {
            iVar10 = func_0x0cbbb1f8(pbVar11);
            FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d9a4,*(undefined1 *)((int)puVar13 + 0x2b));
          }
          if ((char)puVar13[3] == '\x01') {
            FUN_0ca4ee80(pbVar11,0x2cd1d9b0);
            switch((char)puVar13[0xb]) {
            case '\0':
              FUN_0ca4ee80(pbVar11,0x2cd1d9bc);
              break;
            case '\x01':
              FUN_0ca4ee80(pbVar11,0x2cd1d9c4);
              break;
            case '\x02':
              FUN_0ca4ee80(pbVar11,0x2cd1f2e8);
              break;
            case '\x03':
              FUN_0ca4ee80(pbVar11,0x2cd1d9cc);
              break;
            default:
              iVar10 = func_0x0cbbb1f8(pbVar11);
              FUN_0ca468b8(pbVar11 + iVar10,0x2cd1d9d4,(char)puVar13[0xb]);
            }
            FUN_0ca4ee80(pbVar11,0x2cbefbd8);
          }
FUN_0cb5f93c:
          puStack_24 = puStack_1c;
          uStack_28 = (uint)puStack_20;
          uVar37 = func_0x0cbbb1f8(pbVar11);
          if (uVar37 == 0) {
            return (uint *)0x0;
          }
          FUN_0cbb5f88(piRam2014cedc);
          FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1d9dc);
          pbVar9 = (byte *)func_0x0cbbb1f8(0x2014cee0);
          uVar19 = 0xa0U - (int)pbVar9;
          if (uVar37 <= 0xa0U - (int)pbVar9) {
            uVar19 = uVar37;
          }
          bVar17 = *pbVar11;
          pbVar35 = pbVar11;
          if (uVar19 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
          bVar3 = false;
          in_r12 = pbVar35 + uVar19;
          pbVar28 = pbVar35;
          do {
            while( true ) {
              bVar17 = *pbVar28;
              pbVar11 = pbVar28 + 1;
              if ((bVar17 != 0xd) && (bVar17 != 10)) break;
              bVar3 = true;
              pbVar28 = pbVar11;
              if (pbVar11 == in_r12) goto LAB_0cb5f9c0;
            }
            if (bVar3) {
              pbVar11 = pbVar28;
              if (pbVar35 + (uVar19 - 0x10000) == pbVar28) {
                if (uVar37 != uVar19) {
                  pbVar27 = pbVar35 + uVar19;
                  in_r12 = (byte *)(uVar19 - (int)pbVar27);
                  pbVar11 = pbVar27;
                  goto LAB_0cb5fa9a;
                }
                if (bVar17 == 0xd) goto LAB_0cb5fada;
                goto LAB_0cb5fa4c;
              }
              break;
            }
            pbVar28 = pbVar11;
          } while (pbVar11 != in_r12);
LAB_0cb5f9c0:
          bVar17 = *pbVar11;
          uVar37 = uVar37 - ((int)pbVar11 - (int)pbVar35);
          goto LAB_0cb5f9ca;
        }
        cVar41 = (char)puVar13[3];
        if (cVar41 == '\x01') {
          for (puVar36 = *(undefined4 **)(*piRam2014f51c + 0x10); puVar36 != (undefined4 *)0x0;
              puVar36 = (undefined4 *)puVar36[-2]) {
            if (((puVar30 == (undefined4 *)*puVar36) && (*(char *)(puVar36 + 3) == '\x01')) &&
               (*(char *)((int)puVar36 + 0x29) == '\a')) {
              FUN_0cb5f1e4(0x2cd1f4e4);
              FUN_0cb6f4bc(puVar36);
              cVar41 = (char)puVar13[3];
              goto LAB_0cb6fb0a;
            }
          }
LAB_0cb6fb0e:
          FUN_0cb6f2e8(puVar13,uVar37 << 8 | 1);
          goto LAB_0cb6f9d2;
        }
LAB_0cb6fb0a:
        if (cVar41 != -0x3e) goto LAB_0cb6fb0e;
        if (-1 < (int)((uint)*(ushort *)(uVar19 + 0x24) << 0x12)) goto LAB_0cb6fa7e;
        FUN_0cb6f2e8(puVar13,uVar37 << 8 | 1);
        if (uVar37 != 0xff) goto LAB_0cb6faa0;
LAB_0cb6f9d6:
        FUN_0cb6fccc(puVar13,2);
        goto LAB_0cb6f9de;
      }
      if ((char)puVar13[3] != -0x3e) {
        FUN_0cb6f2e8(puVar13,uVar37 << 8 | 1);
        if (puVar30 == (undefined4 *)0x0) goto LAB_0cb6f9de;
LAB_0cb6f9d2:
        if (uVar37 != 0xff) goto LAB_0cb6f9de;
        goto LAB_0cb6f9d6;
      }
LAB_0cb6fa76:
      if (-1 < (int)((uint)*(ushort *)(uVar19 + 0x24) << 0x12)) {
LAB_0cb6fa7e:
        if (*(int *)(uVar19 + 0x14) != 0) {
          FUN_0cbb5f4c();
          *(undefined4 *)(uVar19 + 0x14) = 0;
        }
      }
      FUN_0cb6f2e8(puVar13,uVar37 << 8 | 1);
      if (puVar30 != (undefined4 *)0x0) goto LAB_0cb6f9d2;
LAB_0cb6faa0:
      FUN_0cb66ef0(puVar13,0x2cd1f3a8);
    }
    *(ushort *)(uVar19 + 0x50) = *(ushort *)(uVar19 + 0x50) | 0x20;
LAB_0cb6f9f8:
    FUN_0cb6a2cc(uVar19);
    puVar34 = puStack_1c;
    puVar14 = puRam20133f48;
    puVar8 = puVar13 + -2;
    cVar40 = SCARRY4((int)&uStack_38,0x14);
    cVar41 = (int)&puStack_24 < 0;
    uVar37 = 0x20133f48;
    if (puVar8 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar7 = (uint *)&stack0xfffffff0;
    iVar10 = FUN_0ca57a5c();
    if (iVar10 == 0) {
      uVar20 = 0xca56dc5;
      uVar42 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar10 = (int)((ulonglong)uVar42 >> 0x20);
      puVar13 = (uint *)uVar42;
      if (cVar41 != cVar40) goto code_r0x0ca56e66;
      puStack_20 = puVar14;
      puVar38 = &uStack_28;
      puVar25 = (uint *)(puVar13[1] & 0xfffffffc);
      uStack_28 = uVar37;
      puStack_24 = puVar8;
      if ((puVar13[1] & 1) == 0) {
        if ((uint *)0xf < puVar25) {
          puVar8 = (uint *)puVar13[3];
          puVar14 = (uint *)puVar8[2];
          if (puVar14 != puVar13) goto LAB_0ca56e2e;
          puVar8 = (uint *)puVar8[1];
          if (puVar25 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar8 = (uint *)puVar14[2];
          if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar10 = (int)((ulonglong)uVar42 >> 0x20);
          *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar25;
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          puVar13 = *(uint **)((int)uVar42 + 4);
          if (*(uint **)(iVar10 + 0xc) < puVar13) {
            *(uint **)(iVar10 + 0xc) = puVar25;
          }
          return puVar13;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar25) {
        puVar13 = (uint *)(*(int *)(iVar10 + 8) + 1);
        *(uint **)(iVar10 + 8) = puVar13;
        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar25;
        return puVar13;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar42 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        puVar34 = (uint *)puVar8[3];
        cVar41 = SBORROW4((int)puVar34,(int)puVar14);
        if (puVar34 == puVar14) {
          if (puVar8[1] < 4) goto LAB_0ca56e04;
          puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
          cVar41 = SBORROW4((int)puVar8,(int)puVar25);
          if (puVar25 <= puVar8) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar40 = '\0';
        uVar20 = 0xca56e63;
        uVar42 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar7 = puVar38;
        if (cVar40 != cVar41) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar10 = (int)((ulonglong)uVar42 >> 0x20);
        puVar13 = (uint *)uVar42;
        *(undefined4 *)((int)puVar7 + -4) = uVar20;
        *(uint **)((int)puVar7 + -8) = puVar7;
        *(uint **)((int)puVar7 + -0xc) = puVar34;
        *(uint **)((int)puVar7 + -0x10) = puVar14;
        *(uint **)((int)puVar7 + -0x14) = puVar8;
        puVar38 = (uint *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x4c) = 0;
        *(undefined4 *)((int)puVar7 + -0x48) = 0;
        *(undefined4 *)((int)puVar7 + -0x44) = 0;
        *(undefined4 *)((int)puVar7 + -0x40) = 0;
        *(undefined4 *)((int)puVar7 + -0x3c) = 0;
        *(undefined4 *)((int)puVar7 + -0x38) = 0;
        *(undefined4 *)((int)puVar7 + -0x50) = 0;
        FUN_0ca56f38(iVar10);
        FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
        iVar24 = *(int *)(iVar10 + 0x14);
        *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
        iVar26 = *(int *)(iVar10 + 0x18);
        uVar20 = *(undefined4 *)(iVar10 + 0x164);
        *(int *)((int)puVar7 + -0x50) = iVar24 + 0x170;
        *(int *)((int)puVar7 + -0x38) = iVar26 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar20);
        puVar25 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
        cVar41 = SBORROW4((int)puVar25,(int)*(uint **)((int)puVar7 + -0x50));
        *(int *)((int)puVar7 + -0x40) =
             *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
        *(int *)((int)puVar7 + -0x3c) =
             *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
        if (puVar25 == *(uint **)((int)puVar7 + -0x50)) {
          uVar37 = *(uint *)((int)puVar7 + -0x4c);
          uVar19 = *(uint *)((int)puVar7 + -0x48);
          uVar21 = *(uint *)((int)puVar7 + -0x44);
          *puVar13 = *(uint *)((int)puVar7 + -0x50);
          puVar13[1] = uVar37;
          puVar13[2] = uVar19;
          puVar13[3] = uVar21;
          uVar37 = *(uint *)((int)puVar7 + -0x3c);
          uVar19 = *(uint *)((int)puVar7 + -0x38);
          puVar13[4] = *(uint *)((int)puVar7 + -0x40);
          puVar13[5] = uVar37;
          puVar13[6] = uVar19;
          return puVar13;
        }
        uVar39 = 0xca56ef3;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar14 = (uint *)0x0;
        puVar8 = (uint *)0x0;
        if (cVar41 == '\0') {
          *(undefined4 *)((int)puVar7 + -0x54) = uVar39;
          *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x5c) = 0;
          FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar7 + -0x7c));
          *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
          *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
          *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
          *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
          *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
          puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar13;
        }
      } while( true );
    }
    if ((puVar14[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
      iVar10 = FUN_0ca42594(puVar14);
      if (iVar10 < 0) {
        uVar19 = 0;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar14,puVar8);
        uVar19 = puVar13[-3];
        puVar34 = (uint *)(uVar19 & 1);
        if (puVar34 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar37 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,puStack_34,piStack_30,
                       uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
          iVar10 = FUN_0ca42720(puVar14);
          if (iVar10 < 0) goto LAB_0ca56cc4;
          puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar13;
        }
        puVar13[-3] = uVar19 & 0xfffffffe;
        uVar19 = uVar19 & 0xfffffffc;
        puVar8 = puVar13 + -4;
        puVar14[7] = puVar14[7] - uVar19;
        puVar7 = (uint *)((int)puVar8 + uVar19);
        uVar37 = puVar7[1];
        if ((int)(uVar37 << 0x1e) < 0) goto LAB_0ca56cce;
        puVar34 = (uint *)(uVar37 << 0x1f);
        if ((int)puVar34 < 0) {
          *puVar7 = uVar19;
          puVar7[1] = uVar37 | 2;
        }
        else {
          uVar37 = uVar37 & 0xfffffffc;
          puVar34 = (uint *)((int)puVar7 + uVar37);
          if (-1 < (int)(puVar34[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar7 + uVar37) != uVar37) goto LAB_0ca56cd8;
          uVar21 = puVar7[3];
          if (uVar21 == 0) goto LAB_0ca56d04;
          uVar23 = puVar7[2];
          *(uint *)(uVar21 + 8) = uVar23;
          if (uVar23 != 0) {
            *(uint *)(uVar23 + 0xc) = puVar7[3];
          }
          uVar19 = uVar19 + uVar37;
          puVar13[-3] = puVar13[-3] & 3 | uVar19;
          *puVar34 = uVar19;
          puVar7 = puVar34;
        }
        if ((int)(puVar13[-3] << 0x1e) < 0) {
          puVar8 = (uint *)((int)puVar8 - puVar13[-4]);
          uVar37 = puVar8[1];
          puVar34 = (uint *)(uVar37 << 0x1f);
          if ((int)puVar34 < 0) goto LAB_0ca56ce2;
          if (puVar13[-4] != (uVar37 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar21 = puVar8[3];
          if (uVar21 == 0) goto LAB_0ca56d0c;
          uVar23 = puVar8[2];
          *(uint *)(uVar21 + 8) = uVar23;
          if (uVar23 != 0) {
            *(uint *)(uVar23 + 0xc) = puVar8[3];
          }
          uVar19 = uVar19 + (uVar37 & 0xfffffffc);
          puVar8[1] = puVar8[1] & 3 | uVar19;
          *puVar7 = uVar19;
        }
        uVar19 = puVar8[1];
        uVar21 = uVar19 & 0xfffffffc;
        uVar37 = uVar19;
        if (uVar21 < 0x10) goto LAB_0ca56cec;
        uVar37 = uVar19 << 0x1f;
        if ((int)uVar37 < 0) goto LAB_0ca56cf8;
        if (uVar21 < 0x400000) {
          iVar24 = (0x1f - LZCOUNT(uVar19 >> 4)) * 0x10;
          iVar10 = iVar24 + 0x2c;
        }
        else {
          iVar10 = 0x14c;
          iVar24 = 0x120;
        }
        uVar37 = iVar24 + (int)puVar14;
        uVar42 = CONCAT44(iVar10 + (int)puVar14,puVar8);
        uVar23 = iVar10 + (int)puVar14;
        uVar4 = *(uint *)(uVar37 + 0x34);
        if (*(uint *)(uVar37 + 0x34) == 0) {
          uVar21 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar19 = uVar4;
          uVar37 = *(uint *)(uVar19 + 4);
          if ((uVar37 == 0) || (uVar37 = uVar37 & 0xfffffffc, uVar21 <= uVar37)) {
            *(uint **)(uVar23 + 8) = puVar8;
            puVar8[2] = uVar19;
            puVar8[3] = uVar23;
            *(uint **)(uVar19 + 0xc) = puVar8;
            goto LAB_0ca56be2;
          }
          uVar37 = *(uint *)(uVar19 + 8);
          uVar23 = uVar19;
          uVar4 = uVar37;
        } while (uVar37 != 0);
      }
      *(uint **)(uVar19 + 8) = puVar8;
      puVar8[2] = uVar37;
      puVar8[3] = uVar19;
LAB_0ca56be2:
      while (puVar7 = (uint *)FUN_0ca42720(puVar14), (int)puVar7 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar34);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar21 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar42 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar10 = (int)uVar42;
        *(int *)(uVar37 + 0x34) = iVar10;
        *(uint *)(iVar10 + 8) = uVar21;
        *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar42 >> 0x20);
      }
    }
    return puVar7;
  case (byte *)0x10:
    uVar5 = 1;
    goto code_r0x0cb68bb4;
  case (byte *)0x12:
    uVar5 = 4;
code_r0x0cb68bb4:
    puVar13 = (uint *)FUN_0cb6f050(param_1,param_2[2]);
    if ((((puVar13 == (uint *)0x0) || ((char)puVar13[3] != '\x01')) ||
        (puStack_1c = (uint *)puVar13[1], puStack_1c == (uint *)0x0)) ||
       ((iVar10 = *(int *)((int)puStack_1c + 0x1c), iVar10 == 0 ||
        ((uVar5 & *(ushort *)(iVar10 + 2)) == 0)))) {
      return puVar13;
    }
    puVar14 = (uint *)FUN_0cb67d8c(iVar10,uVar5,uVar37);
    if (uVar5 == 1) {
      uVar5 = *(ushort *)((int)puStack_1c + 0x24);
      *(ushort *)((int)puStack_1c + 0x50) = *(ushort *)((int)puStack_1c + 0x50) & 0xffbf;
      if (uVar37 == 0) {
        *(ushort *)((int)puStack_1c + 0x24) = uVar5 | 1;
      }
      else {
        bVar17 = *(char *)((int)puStack_1c + 0x37) + 1;
        *(ushort *)((int)puStack_1c + 0x24) = uVar5 & 0xfffe;
        *(byte *)((int)puStack_1c + 0x37) = bVar17;
        if (2 < bVar17) {
          if (puVar13[8] != 0) {
            FUN_0cb60338(puVar13 + 8);
            puVar13[8] = 0;
          }
          puVar33 = (undefined2 *)FUN_0cbb5f3c(4);
          *puVar33 = (short)puVar13[2];
          *(undefined1 *)(puVar33 + 1) = 5;
          uVar37 = *puVar13;
          uVar20 = FUN_0cb62bdc(puVar33,puVar13,0x8222c406);
          puVar14 = (uint *)FUN_0cb62c20(uVar37,uVar20);
          *(undefined2 *)(puVar13 + 10) = 0xa400;
          return puVar14;
        }
        if ((-1 < *(int *)(*puVar13 + 0x8c) << 0x12) || ((uVar5 & 0x1400) != 0x1000))
        goto code_r0x0cb70bd0;
        *(ushort *)((int)puStack_1c + 0x24) = uVar5 & 0xefe6;
      }
    }
    else {
      if (uVar5 == 2) {
        *(ushort *)((int)puStack_1c + 0x24) =
             (ushort)(((uint)*(ushort *)((int)puStack_1c + 0x24) << 0x11) >> 0x11);
        if (uVar37 == 0) {
          *(ushort *)(iVar10 + 2) = *(ushort *)(iVar10 + 2) & 0xfffd;
          goto FUN_0cb709b0;
        }
      }
      else if (uVar37 == 0x23) {
        return puVar14;
      }
code_r0x0cb70bd0:
      uVar19 = puVar13[1];
      iVar10 = FUN_0cb5fca8(uVar19 + 0x1c);
      *(ushort *)(uVar19 + 0x24) = *(ushort *)(uVar19 + 0x24) & 0xf7ff;
      if (iVar10 != 0) {
        (**(code **)(iVar10 + 8))(iVar10,uVar37);
      }
    }
FUN_0cb709b0:
    param_1 = (uint *)*puVar13;
    uVar37 = puVar13[1];
    puVar33 = *(undefined2 **)(uVar37 + 0x1c);
    puVar14 = puVar13;
    while( true ) {
      if (puVar33 == (undefined2 *)0x0) {
        return puVar14;
      }
      FUN_0cb67adc(param_1,uVar37,puVar33);
      uVar19 = (uint)(ushort)puVar33[1];
      if ((int)(uVar19 << 0x1e) < 0) {
        *(ushort *)(uVar37 + 0x24) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(uVar37 + 0x24) << 0x11) >> 0x10) >> 1);
        uVar37 = *puVar13;
        if (uVar37 == 0) {
          return (uint *)(uVar19 << 0x1e);
        }
        puVar30 = (undefined4 *)FUN_0cbb5f3c(0x16);
        uVar20 = *(undefined4 *)(uVar37 + 0x78);
        *puVar30 = *(undefined4 *)(uVar37 + 0x74);
        puVar30[1] = uVar20;
        FUN_0cb69c84(puVar13[1],puVar30 + 2);
        *(short *)(puVar30 + 4) = (short)puVar13[2];
        *(undefined1 *)(puVar30 + 5) = *(undefined1 *)(puVar33 + 2);
        *(undefined2 *)((int)puVar30 + 0x12) = *puVar33;
        uStack_28 = 0x71;
        puVar13 = (uint *)FUN_0cb6ab18(uVar37,0,puVar30,0x16);
        return puVar13;
      }
      if ((puVar33[1] & 1) != 0) break;
      uVar37 = puVar13[1];
      puVar14 = (uint *)FUN_0cb5fca8(uVar37 + 0x1c);
      *(ushort *)(uVar37 + 0x24) = *(ushort *)(uVar37 + 0x24) & 0xf7ff;
      if (puVar14 == (uint *)0x0) {
        puVar14 = (uint *)0x0;
      }
      else {
code_r0x0cb70a52:
        puVar14 = (uint *)(*(code *)puVar14[2])(puVar14,0);
      }
code_r0x0cb70a58:
      param_1 = (uint *)*puVar13;
      uVar37 = puVar13[1];
      puVar33 = *(undefined2 **)(uVar37 + 0x1c);
    }
    uVar5 = *(ushort *)(uVar37 + 0x24);
    uVar21 = (uint)uVar5;
    if ((((((int)(uVar21 << 0x13) < 0) && ((int)(param_1[0x23] << 0x12) < 0)) &&
         ((int)(uVar19 << 0x1c) < 0)) && (*(char *)(uVar37 + 0x36) != '\b')) &&
       (((int)(uVar19 << 0x1b) < 0 ||
        (((*(char *)(uVar37 + 0x36) != '\x05' &&
          ((int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x1c) < 0)) &&
         (((int)((uint)*(byte *)(uVar37 + 0x5a) << 0x1f) < 0 &&
          ((int)((uint)*(byte *)(uVar37 + 0x58) << 0x1c) < 0)))))))) {
      if (*(char *)(uVar37 + 0x37) != '\0') {
code_r0x0cb70b32:
        uVar37 = puVar13[1];
        puVar14 = (uint *)FUN_0cb5fca8(uVar37 + 0x1c);
        *(ushort *)(uVar37 + 0x24) = *(ushort *)(uVar37 + 0x24) & 0xf7ff;
        if (puVar14 != (uint *)0x0) {
          puVar14 = (uint *)(*(code *)puVar14[2])(puVar14,5);
        }
        goto code_r0x0cb70a58;
      }
      uVar5 = uVar5 | 0x800;
code_r0x0cb70ad6:
      *(ushort *)(uVar37 + 0x24) = uVar5 & 0xfffe;
      *(undefined1 *)(uVar37 + 0x37) = 1;
code_r0x0cb70ae2:
      puVar33 = (undefined2 *)FUN_0cbb5f3c(2);
      uVar20 = 0x829c4411;
      *puVar33 = (short)puVar13[2];
    }
    else {
      if ((*(int *)(puVar33 + 8) == 0) && ((uVar21 & 0x600) == 0x200)) {
        if (*(char *)(uVar37 + 0x37) != '\0') goto code_r0x0cb70b32;
        goto code_r0x0cb70ad6;
      }
      if ((uVar5 & 1) == 0) goto code_r0x0cb70ae2;
      if (((int)(uVar21 << 0x1d) < 0) || (-1 < (int)(uVar19 << 0x1d))) {
        uVar37 = puVar13[1];
        puVar14 = (uint *)FUN_0cb5fca8(uVar37 + 0x1c);
        *(ushort *)(uVar37 + 0x24) = *(ushort *)(uVar37 + 0x24) & 0xf7ff;
        if (puVar14 != (uint *)0x0) goto code_r0x0cb70a52;
        goto code_r0x0cb70a58;
      }
      puVar33 = (undefined2 *)FUN_0cbb5f3c(4);
      uVar20 = 0x83a2c413;
      *puVar33 = (short)puVar13[2];
      *(undefined1 *)(puVar33 + 1) = 1;
    }
    uVar37 = FUN_0cb62bdc(puVar33,puVar13,uVar20);
    goto code_r0x0cb62c20;
  case (byte *)0x18:
    if (uVar37 != 0x102) {
      return param_1;
    }
    puVar12 = (ushort *)FUN_0cbb5f3c(6);
    *(undefined4 *)puVar12 = *(undefined4 *)(param_2 + 2);
    uVar20 = 0x30a7c41a;
    puVar12[2] = param_2[4];
    break;
  case (byte *)0x27:
    puVar12 = (ushort *)FUN_0cbb5f3c(4);
    *puVar12 = param_2[2];
    uVar5 = FUN_0cb6ac48(param_1,0);
    uVar20 = 0x810d0407;
    puVar12[1] = uVar5;
  }
LAB_0cb68bfc:
  uVar37 = FUN_0cb62bdc(puVar12,0,uVar20);
code_r0x0cb62c20:
  puStack_20 = (uint *)0x0;
  FUN_0cb66260(param_1,uVar37,4);
  FUN_0cb5fc0c(param_1 + 0x12,uVar37);
  if (param_1[1] == 0) {
    uVar20 = 0x104;
LAB_0cb62cc8:
    puStack_1c = (uint *)0x70;
    puStack_20 = (uint *)uVar20;
    puVar13 = (uint *)FUN_0cb62414(param_1,uVar37,0);
    return puVar13;
  }
  uVar5 = *(ushort *)(uVar37 + 0x14);
  if ((int)((uint)*(byte *)(uVar37 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar5 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar5 != 0x1002) && (uVar5 >> 10 != 0x3f)) {
    uVar19 = FUN_0cb6aa60(uVar5);
    uVar20 = 1;
    bVar17 = *(byte *)((int)param_1 + (uVar19 >> 3) + 0xb1);
    FUN_0cb664a4(param_1,uVar5);
    if (((uint)bVar17 & 1 << (uVar19 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(uVar37 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar5 = *(ushort *)(uVar37 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(uVar37 + 0x16) != -1) {
    if (param_1[0x18] == 0) {
      param_1[0x18] = uVar37;
    }
    puVar30 = (undefined4 *)param_1[0x18];
joined_r0x0cb6230e:
    if (puVar30 == (undefined4 *)0x0) {
      piStack_30 = (int *)0x0;
      puVar13 = (uint *)FUN_0cb66260(param_1,0,1);
      return puVar13;
    }
    if (*(byte *)((int)param_1 + 0x149) == 0) {
      piStack_30 = (int *)(uint)*(byte *)((int)param_1 + 0x149);
      puVar13 = (uint *)FUN_0cb66260(param_1,puVar30,1);
      return puVar13;
    }
    iVar10 = FUN_0cb62104(param_1,puVar30[2],*(undefined1 *)((int)puVar30 + 0x16),
                          *(undefined2 *)(puVar30 + 5));
    if (iVar10 != 0) {
      piStack_30 = (int *)0x0;
      puVar13 = (uint *)FUN_0cb66260(param_1,puVar30,2);
      return puVar13;
    }
    uVar37 = param_1[0x12];
    if (uVar37 != 0) {
      do {
        if (param_1[0x18] == uVar37) break;
        if (*(short *)(uVar37 + 0x14) == 0xc03) {
          piStack_30 = (int *)0x0;
          puVar13 = (uint *)FUN_0cb66260(param_1,puVar30,3);
          return puVar13;
        }
        uVar37 = *(uint *)(uVar37 - 8);
      } while (uVar37 != 0);
    }
    piStack_30 = (int *)0x0;
    FUN_0cb66260(param_1,puVar30,0);
    puVar36 = (undefined4 *)param_1[0x18];
    if ((*(byte *)((int)puVar36 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(param_1,uVar37);
  puStack_20 = (uint *)0x0;
  puStack_1c = (uint *)0x7b;
  puVar13 = (uint *)FUN_0cb62414(param_1,uVar37,0);
  return puVar13;
joined_r0x0cb6c634:
  if (uVar37 == 0) goto LAB_0cb6c64e;
  iVar24 = FUN_0cb73394(uVar37,puVar36);
  if ((iVar24 != 0) && ((int)((uint)*(byte *)(uVar37 + 8) << 0x1e) < 0)) goto LAB_0cb6c652;
  uVar37 = *(uint *)(uVar37 - 8);
  goto joined_r0x0cb6c634;
LAB_0cb6c64e:
  puVar36 = (undefined4 *)(iVar10 + 0x40);
LAB_0cb6c652:
  uVar21 = (uint)*(byte *)((int)puVar30 + 9);
  *(undefined4 *)((int)puVar30 + 3) = *puVar36;
  *(undefined2 *)((int)puVar30 + 7) = *(undefined2 *)(puVar36 + 1);
  bVar17 = *(byte *)((int)puVar36 + 6);
  *(undefined1 *)puVar30 = 0;
  *(byte *)((int)puVar30 + 2) = bVar17 & 1;
  uVar23 = (uint)*(ushort *)(iVar10 + 0x48);
  uVar5 = *(ushort *)(iVar10 + 0x4a);
  uVar37 = (uint)(*(ushort *)(iVar10 + 0x48) >> 8);
  uVar19 = (uint)(uVar5 >> 8);
  if ((int)(uVar21 << 0x1f) < 0) {
LAB_0cb6c578:
    uVar18 = (uVar5 + 0x16) * 2;
    if (uVar18 < 500) {
      uVar18 = 500;
    }
    *(char *)((int)puVar30 + 0x15) = (char)uVar18;
    *(char *)((int)puVar30 + 10) = *(char *)((int)puVar30 + 10) + '\x10';
    *(char *)(puVar30 + 4) = (char)uVar37;
    *(char *)((int)puVar30 + 0xf) = (char)uVar23;
    *(char *)((int)puVar30 + 0x12) = (char)uVar19;
    *(char *)((int)puVar30 + 0x11) = (char)uVar5;
    puVar36 = (undefined4 *)((int)puVar30 + 0x1b);
    *(char *)((int)puVar30 + 0x16) = (char)(uVar18 >> 8);
    *(undefined1 *)(puVar30 + 3) = 0;
    *(undefined1 *)((int)puVar30 + 0xb) = 0x30;
    *(undefined1 *)((int)puVar30 + 0xd) = 0x30;
    *(undefined1 *)((int)puVar30 + 0xe) = 0;
    *(undefined4 *)((int)puVar30 + 0x17) = 0;
  }
  else {
    puVar36 = (undefined4 *)((int)puVar30 + 0xb);
  }
  if ((int)(uVar21 << 0x1e) < 0) {
    uVar18 = (uVar5 + 0x16) * 2;
    if (uVar18 < 500) {
      uVar18 = 500;
    }
    puVar36[1] = uVar23 & 0xff | uVar37 << 8 | (uint)(uVar5 & 0xff) << 0x10 | uVar19 << 0x18;
    *(char *)((int)puVar36 + 0xb) = (char)(uVar18 >> 8);
    *(char *)((int)puVar36 + 10) = (char)uVar18;
    puVar36[3] = 0;
    uVar21 = (uint)*(byte *)((int)puVar30 + 9);
    puVar36 = puVar36 + 4;
    *(char *)((int)puVar30 + 10) = *(char *)((int)puVar30 + 10) + '\x10';
  }
  if ((int)(uVar21 << 0x1d) < 0) {
    *(undefined4 *)((int)puVar36 + 10) = 500;
    *puVar36 = 0x4800c0;
    *(undefined2 *)((int)puVar36 + 0xe) = 0;
    puVar36[1] = 0x780048;
    *(char *)((int)puVar30 + 10) = *(char *)((int)puVar30 + 10) + '\x10';
  }
LAB_0cb6c188:
  if ((int)(param_1[0x23] << 8) < 0) {
    cVar41 = '\x01';
  }
  else {
    FUN_0cb60338(param_1 + 3);
    cVar41 = *(char *)((int)param_1 + 0x6a);
    if (cVar41 != '\0') {
      cVar41 = '\x01';
    }
    param_1[0x23] = param_1[0x23] & 0xffe7ffff;
  }
  uVar20 = 0xa5aa2043;
  *(char *)((int)puVar30 + 1) = cVar41;
LAB_0cb6c1ba:
  *(undefined1 *)((int)param_1 + 0x121) = 1;
  uVar37 = FUN_0cb62bdc(puVar30,0,uVar20);
  goto code_r0x0cb62c20;
  while (pbVar11 = pbVar28, in_r12 + (int)pbVar28 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar28 = pbVar11 + -1;
    if (*pbVar11 == 0x5d) {
      pbVar28 = pbVar27;
      if (pbVar11 + ((uVar19 - 1) - (int)pbVar27) != (byte *)0xffff) {
        pbVar28 = pbVar11;
      }
      break;
    }
  }
  bVar17 = pbVar28[1];
  pbVar28 = pbVar28 + 1;
  if (bVar17 == 0xd) {
LAB_0cb5fada:
    bVar17 = pbVar28[1];
    uVar19 = uVar19 + 1;
    pbVar28 = pbVar28 + 1;
  }
  pbVar11 = pbVar28;
  if (((int)uVar19 < (int)uVar37) && (bVar17 == 10)) {
    pbVar11 = pbVar28 + 1;
    bVar17 = pbVar28[1];
    uVar37 = uVar37 - ((int)pbVar11 - (int)pbVar35);
  }
  else {
LAB_0cb5fa4c:
    uVar37 = uVar37 - ((int)pbVar11 - (int)pbVar35);
  }
LAB_0cb5f9ca:
  if (bVar17 != 0) {
    *pbVar11 = 0;
  }
  uVar19 = (uint)*pbVar35;
  pbVar28 = pbVar35;
  if (uVar19 == 0x2d) {
    do {
      pbVar27 = pbVar28;
      pbVar28 = pbVar27 + 1;
    } while (*pbVar28 == 0x2d);
    pbVar9 = pbVar27 + (int)(pbVar9 + (1 - (int)pbVar35));
    if (3 < (int)pbVar9) goto LAB_0cb5f9fc;
    if (pbVar9 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar9 != iVar10);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar9) goto LAB_0cb5f9fc;
    if (pbVar9 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar19 < 0xe) && (-1 < (-0x2402 >> uVar19) << 0x1f)) {
      *pbVar35 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar11[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar35);
  }
  else if (pbVar11[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar35);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar35);
  }
  uRam2014cee0 = 0;
  if (bVar17 != 0) {
    *pbVar11 = bVar17;
  }
  piVar6 = piRam2014cedc;
  if (uVar37 == 0) goto FUN_0cbb5fa0;
  uVar19 = uVar37;
  if (0x9f < uVar37) {
    uVar19 = 0xa0;
  }
  pbVar9 = (byte *)0x0;
  pbVar35 = pbVar11;
  goto LAB_0cb5f994;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar30 = (undefined4 *)param_1[0x18];
  if (puVar30 == puVar36) {
LAB_0cb62370:
    param_1[0x18] = puVar36[-2];
    piStack_30 = (int *)FUN_0cbb5f3c(4);
    *(undefined1 *)piStack_30 = 0;
    *(undefined2 *)((int)piStack_30 + 2) = *(undefined2 *)(puVar36 + 5);
    uStack_2c = 0x2cd1d4d0;
    uStack_28 = 1;
    uVar20 = FUN_0cb60258(piRam2014f51c,0xdac,1,&UNK_0cb628f1);
    *puVar36 = uVar20;
    FUN_0cb615d0(param_1,puVar36);
    puVar30 = (undefined4 *)param_1[0x18];
    *(char *)((int)param_1 + 0x149) = *(char *)((int)param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar30 = (undefined4 *)FUN_0ca40254();
    *puVar30 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar10 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar24 = *piRam2014cedc;
    if (iVar24 == iVar10) {
      *piRam2014cedc = iVar10 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar24 == iVar10 && in_r12 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar13 = (uint *)FUN_0ca67ffc(piVar6);
  if (-1 < (int)puVar13) {
    return puVar13;
  }
  iVar10 = -(int)puVar13;
LAB_0ca46358:
  piVar6 = (int *)FUN_0ca40254();
  *piVar6 = iVar10;
  return (uint *)0xffffffff;
}


