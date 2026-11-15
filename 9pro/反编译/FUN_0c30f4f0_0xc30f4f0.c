//  @ 0xc30f4f0  (thumb)

void FUN_0c30f4f0(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  bVar1 = *(byte *)(param_2 + 0x17) & 1;
  puVar13 = *(ushort **)(param_2 + 4);
  if ((*(byte *)(param_2 + 0x17) & 1) != 0) goto LAB_0c30f54c;
  uVar14 = (uint)*(ushort *)(param_2 + 0x14);
  iVar5 = FUN_0c30e722(param_1,uVar14);
  if (iVar5 == 0) goto LAB_0c30f54c;
  if (uVar14 == 0xc63) {
    iVar5 = func_0x0c3186b4(param_1,0x140d);
    if (iVar5 != 0) {
      *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) | 0x40;
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x101) << 0x1f) < 0) {
      *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) | 0x80;
      *(byte *)(puVar13 + 1) = (byte)puVar13[1] | 0x34;
    }
    uVar14 = (uint)*(byte *)((int)param_1 + 0x101) << 0x1e;
    bVar16 = (int)uVar14 < 0;
    if (bVar16) {
      uVar14 = (uint)(byte)puVar13[1];
    }
    bVar1 = (byte)uVar14;
    if (bVar16) {
      bVar1 = bVar1 | 0xf;
    }
    if (bVar16) {
      *(byte *)(puVar13 + 1) = bVar1;
    }
    bVar1 = *(byte *)((int)param_1 + 0x101);
    bVar16 = (int)((uint)bVar1 << 0x1b) < 0;
    if (bVar16) {
      bVar1 = (byte)puVar13[1] | 0x40;
    }
    if (bVar16) {
      *(byte *)(puVar13 + 1) = bVar1;
    }
    bVar1 = *(byte *)((int)param_1 + 0x102);
    bVar16 = (int)((uint)bVar1 << 0x1d) < 0;
    if (bVar16) {
      bVar1 = *(byte *)((int)puVar13 + 3) | 1;
    }
    if (bVar16) {
      *(byte *)((int)puVar13 + 3) = bVar1;
    }
    iVar5 = func_0x0c3186b4(param_1,0xc84);
    if (iVar5 != 0) {
      *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 2;
    }
    if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x102) << 0x1e)) &&
       (-1 < (int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1b))) goto LAB_0c30f54c;
    bVar1 = (byte)puVar13[1] | 0x80;
LAB_0c30f9f6:
    *(byte *)(puVar13 + 1) = bVar1;
    goto LAB_0c30f54c;
  }
  if (0xc63 < uVar14) {
    if (uVar14 != 0x2024) {
      if (0x2024 < uVar14) {
        if (uVar14 == 0x2032) {
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1f)) {
            *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) & 0xfd;
            *(byte *)(puVar13 + 2) = (byte)puVar13[2] & 0xfd;
          }
          if ((*(byte *)((int)param_1 + 0x10a) & 8) == 0) {
            puVar13[3] = *(byte *)((int)param_1 + 0x10a) & 8;
            *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) & 0xfb;
            *(byte *)(puVar13 + 2) = (byte)puVar13[2] & 0xfb;
          }
          goto LAB_0c30f54c;
        }
        if (uVar14 != 0x2036) {
          if (uVar14 != 0x2031) goto LAB_0c30f54c;
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1f)) {
            *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) & 0xfd;
            *(byte *)(puVar13 + 1) = (byte)puVar13[1] & 0xfd;
          }
          if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1c) < 0) goto LAB_0c30f54c;
          *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) & 0xfb;
          bVar1 = (byte)puVar13[1] & 0xfb;
          goto LAB_0c30f9f6;
        }
        if ((int)((uint)puVar13[1] << 0x1b) < 0) {
          *(byte *)((int)puVar13 + 0x17) = bVar1;
          goto LAB_0c30f54c;
        }
        if (*(byte *)((int)puVar13 + 0x17) == 2) {
          bVar1 = *(byte *)((int)param_1 + 0x10a) & 1;
LAB_0c30fb2c:
          if (bVar1 != 0) goto LAB_0c30f54c;
        }
        else if (*(byte *)((int)puVar13 + 0x17) == 3) {
          bVar1 = *(byte *)((int)param_1 + 0x10a) & 8;
          goto LAB_0c30fb2c;
        }
        *(byte *)((int)puVar13 + 0x17) = 1;
        goto LAB_0c30f54c;
      }
      if (uVar14 < 0x200a) {
        if (uVar14 < 0x2008) {
          if (uVar14 == 0x2001) {
            if ((int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1e) < 0) {
              *(byte *)puVar13 = (byte)*puVar13 | 0x20;
            }
            if ((int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1a) < 0) {
              *(byte *)puVar13 = (byte)*puVar13 | 0x40;
            }
            iVar5 = func_0x0c3186b4(param_1,0x2025);
            if (iVar5 != 0) {
              *(byte *)puVar13 = (byte)*puVar13 | 0x80;
            }
            iVar5 = func_0x0c3186b4(param_1,0x2026);
            if ((iVar5 != 0) || (iVar5 = func_0x0c3186b4(param_1,0x205e), iVar5 != 0)) {
              *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) | 1;
            }
            bVar1 = *(byte *)((int)param_1 + 0x109);
            bVar16 = (int)((uint)bVar1 << 0x19) < 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 1) | 6;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 1) = bVar1;
            }
            bVar1 = *(byte *)((int)param_1 + 0x10a);
            bVar16 = (bVar1 & 9) != 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 1) | 8;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 1) = bVar1;
            }
            if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1b) < 0) {
              *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) | 0x10;
              *(byte *)(puVar13 + 1) = (byte)puVar13[1] | 3;
            }
            bVar1 = *(byte *)((int)param_1 + 0x10a);
            bVar16 = (int)((uint)bVar1 << 0x1a) < 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 1) | 0xe0;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 1) = bVar1;
            }
            uVar14 = (uint)*(byte *)((int)param_1 + 0x10a) << 0x19;
            bVar16 = (int)uVar14 < 0;
            if (bVar16) {
              uVar14 = (uint)(byte)puVar13[1];
            }
            bVar1 = (byte)uVar14;
            if (bVar16) {
              bVar1 = bVar1 | 8;
            }
            if (bVar16) {
              *(byte *)(puVar13 + 1) = bVar1;
            }
            bVar1 = *(byte *)(param_1 + 0x43);
            bVar16 = (int)((uint)bVar1 << 0x1e) < 0;
            if (bVar16) {
              bVar1 = (byte)puVar13[1] | 0x80;
            }
            if (bVar16) {
              *(byte *)(puVar13 + 1) = bVar1;
            }
            bVar1 = *(byte *)(param_1 + 0x43);
            bVar16 = (bVar1 & 0x30) != 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 3) | 1;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 3) = bVar1;
            }
            bVar1 = *(byte *)(param_1 + 0x43);
            bVar16 = (int)((uint)bVar1 << 0x1a) < 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 3) | 2;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 3) = bVar1;
            }
            bVar1 = *(byte *)(param_1 + 0x43);
            bVar16 = (int)((uint)bVar1 << 0x19) < 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 3) | 0xc;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 3) = bVar1;
            }
            if (*(char *)(param_1 + 0x43) < '\0') {
              *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x30;
              *(byte *)(puVar13 + 2) = (byte)puVar13[2] | 2;
            }
            bVar1 = *(byte *)(param_1 + 0x43);
            bVar16 = (int)((uint)bVar1 << 0x1d) < 0;
            if (bVar16) {
              bVar1 = *(byte *)((int)puVar13 + 3) | 0x40;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 3) = bVar1;
            }
            uVar14 = (uint)*(byte *)((int)param_1 + 0x10d) << 0x1c;
            bVar16 = (int)uVar14 < 0;
            if (bVar16) {
              uVar14 = (uint)*(byte *)((int)puVar13 + 3);
            }
            bVar1 = (byte)uVar14;
            if (bVar16) {
              bVar1 = bVar1 | 0x80;
            }
            if (bVar16) {
              *(byte *)((int)puVar13 + 3) = bVar1;
            }
            bVar1 = *(byte *)((int)param_1 + 0x10d);
            bVar16 = (int)((uint)bVar1 << 0x1e) < 0;
            if (bVar16) {
              bVar1 = (byte)puVar13[2] | 1;
            }
            if (bVar16) {
              *(byte *)(puVar13 + 2) = bVar1;
            }
            if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1a) < 0) {
              *(byte *)(puVar13 + 2) = (byte)puVar13[2] | 4;
            }
          }
        }
        else if ((byte)puVar13[1] == 1) {
          if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x1a) < 0) {
            bVar1 = *(byte *)((int)puVar13 + 3) | 4;
          }
          else {
            bVar1 = *(byte *)((int)puVar13 + 3) & 0xfb;
          }
          if ((int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x1e) < 0) {
            bVar1 = bVar1 | 0x18;
          }
          else {
            bVar1 = bVar1 & 0xe7;
          }
          *(byte *)((int)puVar13 + 3) = bVar1;
        }
        goto LAB_0c30f54c;
      }
      if (uVar14 != 0x2022) goto LAB_0c30f54c;
      uVar12 = puVar13[2];
      if ((int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1a) < 0) {
        if (puVar13[1] < 0x1b) {
          uVar11 = 0x1b;
LAB_0c30f7a0:
          puVar13[1] = uVar11;
        }
        else if (0xfb < puVar13[1]) {
          uVar11 = 0xfb;
          goto LAB_0c30f7a0;
        }
        if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1c) < 0) {
          uVar11 = 0x4290;
        }
        else {
          uVar11 = 0x848;
        }
        if (uVar11 <= uVar12) {
          uVar12 = uVar11;
        }
      }
      else {
        puVar13[1] = 0x1b;
        if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1c) < 0) {
          if (0xa8f < uVar12) {
            uVar12 = 0xa90;
          }
        }
        else if (0x147 < uVar12) {
          uVar12 = 0x148;
        }
      }
      puVar13[2] = uVar12;
      goto LAB_0c30f54c;
    }
    uVar12 = puVar13[1];
    if ((int)((uint)*(byte *)((int)param_1 + 0x109) << 0x1a) < 0) {
      if (*puVar13 < 0x1b) {
        uVar11 = 0x1b;
LAB_0c30fa92:
        *puVar13 = uVar11;
      }
      else if (0xfb < *puVar13) {
        uVar11 = 0xfb;
        goto LAB_0c30fa92;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1c) < 0) {
        uVar11 = 0x4290;
      }
      else {
        uVar11 = 0x848;
      }
      if (uVar11 <= uVar12) {
        uVar12 = uVar11;
      }
    }
    else {
      *puVar13 = 0x1b;
      if ((int)((uint)*(byte *)((int)param_1 + 0x10a) << 0x1c) < 0) {
        if (0xa8f < uVar12) {
          uVar12 = 0xa90;
        }
      }
      else if (0x147 < uVar12) {
        uVar12 = 0x148;
      }
    }
    puVar13[1] = uVar12;
LAB_0c30f54c:
    uVar14 = *(byte *)(param_2 + 0x17) & 1;
    if ((*(byte *)(param_2 + 0x17) & 1) == 0) {
      if (puVar13 == (ushort *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(ushort *)(param_2 + 0x10) + 0x2c6f7b04;
        bVar1 = FUN_0c30f132(puVar13,(byte *)((int)puVar13 + 0xffff),iVar5,1);
        uVar14 = (uint)bVar1;
      }
    }
    else {
      iVar5 = 0;
      uVar14 = (uint)*(byte *)(param_2 + 0x10);
    }
    puVar6 = (undefined1 *)func_0x0c071170(uVar14 + 4);
    *puVar6 = 1;
    puVar6[2] = (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8);
    uVar4 = *(undefined2 *)(param_2 + 0x14);
    puVar6[3] = (char)uVar14;
    puVar6[1] = (char)uVar4;
    if (puVar13 != (ushort *)0x0) {
      if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1f) < 0) {
        func_0x0c4349f0(puVar6 + 4,puVar13,uVar14);
      }
      else {
        FUN_0c30f330(puVar13,(byte *)((int)puVar13 + 0xffff),puVar6 + 4,iVar5,1);
      }
    }
    if ((int)((uint)*(byte *)(param_2 + 0x17) << 0x1c) < 0) {
      _uStack_30 = CONCAT13((char)*(undefined2 *)(param_2 + 0x14),(int3)uRam2c6f699c);
      _uStack_2c = CONCAT11((char)((ushort)uRam2c6f69a0 >> 8),
                            (char)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8));
      piVar7 = (int *)func_0x0c071170(0xc);
      *piVar7 = (int)param_1;
      iVar5 = func_0x0c071170(6);
      piVar7[1] = iVar5;
      func_0x0c4349f0(iVar5,&uStack_30,6);
      piVar7[2] = piVar7[1] + 6;
      FUN_0c30ef08(piRam200d4e84,&UNK_0c3977d1,&UNK_0c3977d1,piVar7,1);
    }
    else {
      (**(code **)(param_1[1] + 0xc))(*param_1,puVar6,uVar14 + 4);
    }
    func_0x0c070790(puVar6);
    return;
  }
  if (0xc49 < uVar14) goto LAB_0c30f54c;
  if (uVar14 < 0xc43) {
    if (uVar14 == 0x406) {
      if ((*(int *)(*piRam200d4e84 + 0x10) != 0) && (*puVar13 == 0xffff)) {
        *puVar13 = *(ushort *)(*(int *)(*piRam200d4e84 + 0x10) + 8);
      }
    }
    else if (uVar14 == 0xc01) {
      if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x1a) < 0) {
        func_0x0c4349c0(puVar13,bVar1,8);
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x19)) goto LAB_0c30f54c;
        *(byte *)puVar13 = (byte)*puVar13 | 0x90;
        *(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar13 + 1) | 0x88;
        *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 2;
        *(byte *)((int)puVar13 + 5) = *(byte *)((int)puVar13 + 5) | 0x80;
        bVar1 = *(byte *)((int)puVar13 + 7) | 0x20;
      }
      else {
        bVar1 = *(byte *)((int)param_1 + 0xf6);
        bVar16 = -1 < (int)((uint)bVar1 << 0x1e);
        if (bVar16) {
          bVar1 = *(byte *)((int)puVar13 + 5) & 0xdf;
        }
        if (bVar16) {
          *(byte *)((int)puVar13 + 5) = bVar1;
        }
        uVar14 = (uint)*(byte *)((int)param_1 + 0xf7) << 0x1f;
        bVar16 = -1 < (int)uVar14;
        if (bVar16) {
          uVar14 = (uint)*(byte *)((int)puVar13 + 5);
        }
        bVar1 = (byte)uVar14;
        if (bVar16) {
          bVar1 = bVar1 & 0xbf;
        }
        if (bVar16) {
          *(byte *)((int)puVar13 + 5) = bVar1;
        }
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x1c)) {
          *(byte *)(puVar13 + 3) = (byte)puVar13[3] & 0xc0;
          *(byte *)((int)puVar13 + 7) = *(byte *)((int)puVar13 + 7) & 0xe3;
        }
        bVar1 = *(byte *)(param_1 + 0x3e);
        bVar16 = -1 < (int)((uint)bVar1 << 0x1f);
        if (bVar16) {
          bVar1 = (byte)puVar13[3] & 0x7f;
        }
        if (bVar16) {
          *(byte *)(puVar13 + 3) = bVar1;
        }
        bVar1 = *(byte *)(param_1 + 0x3d);
        bVar16 = -1 < (char)bVar1;
        if (bVar16) {
          bVar1 = *(byte *)((int)puVar13 + 5) & 0xe7;
        }
        if (bVar16) {
          *(byte *)((int)puVar13 + 5) = bVar1;
        }
        if (-1 < *(char *)(param_1 + 0x3e)) {
          *(byte *)(puVar13 + 2) = (byte)puVar13[2] & 0xfb;
          *(byte *)((int)puVar13 + 7) = *(byte *)((int)puVar13 + 7) & 0xef;
        }
        iVar5 = func_0x0c3186b4(param_1,0xc5f);
        if (iVar5 == 0) {
          *(byte *)((int)puVar13 + 7) = *(byte *)((int)puVar13 + 7) & 0xfe;
        }
        iVar5 = func_0x0c3186b4(param_1,0xc53);
        if (iVar5 == 0) {
          *(byte *)((int)puVar13 + 5) = *(byte *)((int)puVar13 + 5) & 0x7f;
        }
        if ((int)((uint)*(byte *)((int)param_1 + 0xf5) << 0x19) < 0) goto LAB_0c30f54c;
        bVar1 = *(byte *)((int)puVar13 + 7) & 0xdf;
      }
      *(byte *)((int)puVar13 + 7) = bVar1;
    }
    else if (uVar14 == 0x401) {
      FUN_0c30df1c(2);
    }
    goto LAB_0c30f54c;
  }
  iVar15 = uVar14 - 0xc43;
  switch(iVar15) {
  case 0:
code_r0x0c38f838:
    func_0x0c398e48(iVar5,0x2c743b97);
    break;
  case 1:
  case 3:
  case 5:
    if ((iVar15 == 6) || (*(short *)(uVar14 - 0xc25) != 3)) goto code_r0x0c38f4b0;
    iVar15 = uVar14 - 0xc33;
    iVar5 = func_0x0c34f85c(iVar15,0x2c743a55);
    iVar9 = func_0x0c34f4f0(iVar15);
    if ((iVar5 != iVar9) && (*(short *)(iVar5 + 0x1e) == 3)) {
      iVar5 = iVar5 + 0x10;
      iVar9 = func_0x0c34f85c(iVar5,0x2c6d368b);
      iVar8 = func_0x0c34f4f0(iVar5);
      if (iVar9 != iVar8) {
        if ((int)((uint)*(ushort *)(iVar9 + 0x1e) << 0x15) < 0) {
          func_0x0c34f43c(iVar9 + 0x10);
          uVar10 = func_0x0c065b16();
        }
        else {
          if (-1 < (int)((uint)*(ushort *)(iVar9 + 0x1e) << 0x1a)) {
            func_0x0c398e48(1,0x2c743b58,0x2c743b43);
            goto code_r0x0c38f5cc;
          }
          uVar10 = func_0x0c34f4d0(iVar9 + 0x10);
        }
        sVar3 = func_0x0c38e5d0(param_1,uVar10);
        if (0 < sVar3) {
          func_0x0c1c2fda(bVar1,(int)sVar3,0x50000);
        }
      }
code_r0x0c38f5cc:
      iVar9 = func_0x0c34f85c(iVar5,0x2c67cf2a);
      iVar5 = func_0x0c34f4f0(iVar5);
      if ((iVar9 != iVar5) && (*(short *)(iVar9 + 0x1e) == 10)) {
        func_0x0c1c2eca(bVar1,0,0x20000);
        func_0x0c1c2eda(bVar1,0,0x20000);
      }
    }
    iVar5 = func_0x0c34f85c(iVar15,0x2c743b70);
    iVar9 = func_0x0c34f4f0(iVar15);
    if ((iVar5 != iVar9) && (*(short *)(iVar5 + 0x1e) == 3)) {
      puVar13 = (ushort *)(iVar5 + 0x10);
      iVar5 = func_0x0c34f85c(puVar13,0x2c79d6bd);
      iVar9 = func_0x0c34f4f0(puVar13);
      if (iVar5 != iVar9) {
        if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
          uVar10 = func_0x0c34f43c(iVar5 + 0x10);
          iVar5 = func_0x0c434c78(uVar10,0x2c70b8f3);
          if (iVar5 == 0) {
            uVar2 = 2;
          }
          else {
            iVar5 = func_0x0c434c78(uVar10,0x2c743b7a);
            uVar2 = iVar5 == 0;
          }
          *(undefined1 *)(param_1 + 0x9a) = uVar2;
        }
        else {
          func_0x0c398e48(1,0x2c743b97,0x2c743b81);
        }
      }
      iVar5 = func_0x0c34f85c(puVar13,0x2c6847ab);
      iVar9 = func_0x0c34f4f0(puVar13);
      if (iVar5 != iVar9) {
        uVar14 = (uint)*(ushort *)(iVar5 + 0x1e);
        if (-1 < (int)(uVar14 << 0x1a)) goto code_r0x0c38f828;
        uVar4 = func_0x0c34f4d0(iVar5 + 0x10);
        *(undefined2 *)((int)param_1 + 0x26a) = uVar4;
      }
      goto code_r0x0c38f690;
    }
    goto code_r0x0c38f738;
  case 2:
    param_1 = (undefined4 *)((int)param_1 + -0x27);
    puVar13 = (ushort *)((int)puVar13 + -0x33);
    uVar14 = ((uint)&uStack_30 >> 0xe) - 0x118;
code_r0x0c38f828:
    func_0x0c398e48(1,0x2c743b97,0x2c743bae,uVar14);
code_r0x0c38f690:
    iVar5 = func_0x0c34f85c(puVar13,0x2c7410cb);
    iVar9 = func_0x0c34f4f0(puVar13);
    if (iVar5 != iVar9) {
      if (-1 < (int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x1a)) {
        iVar5 = 1;
        goto code_r0x0c38f838;
      }
      uVar4 = func_0x0c34f4d0(iVar5 + 0x10);
      *(undefined2 *)(param_1 + 0x9b) = uVar4;
    }
    break;
  case 4:
    goto code_r0x0c38f842;
  case 6:
    goto code_r0x0c38f850;
  default:
    goto LAB_0c30f54c;
  }
  iVar5 = func_0x0c34f85c(puVar13,0x2c743a5f);
  iVar9 = func_0x0c34f4f0(puVar13);
  if (iVar5 != iVar9) {
    if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
      func_0x0c34f43c(iVar5 + 0x10);
      uVar10 = func_0x0c3b4d30();
      param_1[0x9d] = uVar10;
    }
    else {
      iVar5 = 1;
code_r0x0c38f842:
      func_0x0c398e48(iVar5,0x2c743b97,0x2c743bdf);
    }
  }
  iVar5 = func_0x0c34f85c(puVar13,0x2c743a6b);
  iVar9 = func_0x0c34f4f0(puVar13);
  if (iVar5 != iVar9) {
    if ((int)((uint)*(ushort *)(iVar5 + 0x1e) << 0x15) < 0) {
      func_0x0c34f43c(iVar5 + 0x10);
      uVar10 = func_0x0c3b4d30();
      param_1[0x9c] = uVar10;
    }
    else {
      iVar5 = 1;
code_r0x0c38f850:
      func_0x0c398e48(iVar5,0x2c743b97);
    }
  }
  iVar5 = func_0x0c34f85c(puVar13,0x2c683d27);
  iVar9 = func_0x0c34f4f0(puVar13);
  if ((iVar5 != iVar9) && (*(short *)(iVar5 + 0x1e) == 9)) {
    *(undefined1 *)(param_1 + 0x9a) = 0;
  }
code_r0x0c38f738:
  func_0x0c34f85c(iVar15,0x2c743c15);
  func_0x0c34f4f0(iVar15);
  func_0x0c34f85c(iVar15,0x2c743c1e);
  func_0x0c34f4f0(iVar15);
  iVar5 = func_0x0c34f85c(iVar15,0x2c662c39);
  iVar15 = func_0x0c34f4f0(iVar15);
  if ((iVar5 == iVar15) || (*(short *)(iVar5 + 0x1e) != 3)) goto code_r0x0c38f4b0;
  iVar15 = func_0x0c34f85c(iVar5 + 0x10,0x2c740bbb);
  *(undefined1 *)(param_1 + 0x99) = 1;
  iVar5 = func_0x0c34f4f0(iVar5 + 0x10);
  if (iVar15 == iVar5) goto code_r0x0c38f4b0;
  if ((int)((uint)*(ushort *)(iVar15 + 0x1e) << 0x15) < 0) {
    func_0x0c34f43c(iVar15 + 0x10);
    uVar10 = func_0x0c065b16();
code_r0x0c38f7a4:
    uVar4 = func_0x0c38e5d0(param_1,uVar10);
  }
  else {
    if ((int)((uint)*(ushort *)(iVar15 + 0x1e) << 0x1a) < 0) {
      uVar10 = func_0x0c34f4d0(iVar15 + 0x10);
      goto code_r0x0c38f7a4;
    }
    func_0x0c398e48(1,0x2c743c2a,0x2c743b43);
    uVar4 = 0xffff;
  }
  *(undefined2 *)((int)param_1 + 0x266) = uVar4;
code_r0x0c38f4b0:
  func_0x0c469c70(&stack0xffffffe0);
  return;
}


