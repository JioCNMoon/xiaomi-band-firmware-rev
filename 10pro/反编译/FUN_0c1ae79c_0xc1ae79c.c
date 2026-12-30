// FUN_0c1ae79c @ 0xc1ae79c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ae79c(char *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  byte *pbVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  undefined4 *puStack_30;
  int iStack_2c;
  
  if (param_3 < 0x42) {
    return 0;
  }
  puVar4 = (undefined4 *)func_0x0c4c7a40(0xc00);
  uVar15 = _FUN_0c1aea20;
  iVar19 = 0;
  uVar9 = 0xb;
  iVar21 = 3;
  iVar24 = 0x100;
  puVar4[1] = param_1;
  puVar4[2] = 0x6963000b;
  puVar4[3] = 0xffffffff;
  puVar4[4] = param_1;
  puVar4[5] = 0x6761000b;
  puVar4[8] = uVar15;
  *puVar4 = 0xffffffff;
  puVar4[6] = 0xffffffff;
  iStack_2c = -1;
  puVar4[7] = param_1;
  uVar17 = param_3 - 0x2c;
  do {
    uVar25 = uVar17;
    iVar3 = iStack_2c;
    if (*param_1 == '\0') {
      uVar25 = uVar9;
      iVar3 = iVar19;
      if ((uVar9 < uVar17) || (uVar25 = uVar17, iVar3 = iStack_2c, -1 < iStack_2c))
      goto LAB_0c1ae8c2;
      if (uVar17 == uVar9) {
        iStack_2c = iVar19;
      }
      if (iVar21 == iVar19 + 1) break;
    }
    else {
      if (uVar9 < uVar17) {
        puStack_30 = puVar4 + iVar19 * 3;
        cVar10 = *(char *)((int)puStack_30 + 10);
        if (iVar24 <= iVar21) {
          iVar24 = iVar24 + 0x400;
          puVar4 = (undefined4 *)func_0x0c4c8478(puVar4,iVar24 * 0xc);
          puStack_30 = puVar4 + iVar19 * 3;
        }
        piVar23 = puVar4 + iVar21 * 3;
        func_0x0c4c9520(piVar23,0,0xc);
        bVar8 = *(byte *)puStack_30[1];
        uVar17 = (uint)bVar8;
        if (uVar17 == 0) {
LAB_0c1ae972:
          iVar12 = iVar21;
          if (cVar10 == 'a') goto LAB_0c1aebbe;
          if (cVar10 == 'b') goto LAB_0c1aec28;
          iVar6 = FUN_0c1ae6bc(puVar4,iVar19,iVar21);
          if (iVar6 != 0) {
            iVar12 = iVar21 + 1;
            if (iVar24 <= iVar12) {
              iVar24 = iVar24 + 0x400;
              puVar4 = (undefined4 *)func_0x0c4c8478(puVar4,iVar24 * 0xc);
              puStack_30 = puVar4 + iVar19 * 3;
            }
            piVar23 = puVar4 + iVar21 * 3 + 3;
            func_0x0c4c9520(piVar23,0,0xc);
          }
          cVar10 = *(char *)puStack_30[1];
          iVar21 = iVar12;
          if (cVar10 == '\0') goto LAB_0c1ae8c2;
          if ('\x1f' < cVar10) goto LAB_0c1aec80;
          if ((byte)(cVar10 + 0xf) < 4) {
            cVar10 = *(char *)((byte)(cVar10 + 0xf) + 0x2cce4d08);
            *(char *)((int)piVar23 + 0xb) = cVar10;
            if (cVar10 != -1) goto LAB_0c1ae9bc;
            goto LAB_0c1ae8c2;
          }
LAB_0c1aeca6:
          *(undefined1 *)((int)piVar23 + 0xb) = 0xff;
          iVar21 = iVar12;
        }
        else {
          if (uVar17 == 0xf1) {
            *piVar23 = iVar19;
            *(undefined1 *)((int)piVar23 + 0xb) = 0x66;
            iVar12 = puStack_30[1] + 1;
          }
          else {
            if (((9 < uVar17 - 0x30) || (bVar1 = ((byte *)puStack_30[1])[1], bVar1 < 0x30)) ||
               (0x39 < bVar1)) {
              *(undefined1 *)((int)piVar23 + 0xb) = 0xff;
              goto LAB_0c1ae972;
            }
            *(byte *)((int)piVar23 + 0xb) = (bVar1 - 0x10) + bVar8 * '\n';
            *piVar23 = iVar19;
            iVar12 = puStack_30[1] + 2;
          }
          piVar23[1] = iVar12;
          *(undefined1 *)((int)piVar23 + 10) = 99;
          sVar11 = *(short *)(puStack_30 + 2);
          iVar12 = iVar21 + 1;
          *(short *)(piVar23 + 2) = sVar11 + 0xb;
          bVar26 = *(char *)((int)puStack_30 + 10) != 'c';
          if (bVar26) {
            sVar11 = sVar11 + 0x16;
          }
          if (bVar26) {
            *(short *)(piVar23 + 2) = sVar11;
          }
          if (iVar24 <= iVar12) {
            iVar24 = iVar24 + 0x400;
            puVar4 = (undefined4 *)func_0x0c4c8478(puVar4,iVar24 * 0xc);
          }
          piVar23 = puVar4 + iVar21 * 3 + 3;
          func_0x0c4c9520(piVar23,0,0xc);
          if (cVar10 == 'a') {
LAB_0c1aebbe:
            iVar21 = FUN_0c1ae6bc(puVar4,iVar19,iVar12);
            if (iVar21 == 0) {
              cVar10 = *(char *)puVar4[iVar19 * 3 + 1];
              iVar21 = iVar12;
              if (cVar10 == '\0') goto LAB_0c1ae8c2;
              if (cVar10 < ' ') {
                if (3 < (byte)(cVar10 + 0xf)) goto LAB_0c1aeca6;
                cVar10 = *(char *)((byte)(cVar10 + 0xf) + 0x2cce4d08);
                *(char *)((int)piVar23 + 0xb) = cVar10;
                if (cVar10 == -1) goto LAB_0c1ae8c2;
              }
              else {
                *(char *)((int)piVar23 + 0xb) = cVar10 + -0x20;
              }
              *piVar23 = iVar19;
              iVar21 = puVar4[iVar19 * 3 + 1];
              *(undefined1 *)((int)piVar23 + 10) = 0x62;
              piVar23[1] = iVar21 + 1;
              sVar11 = *(short *)(puVar4 + iVar19 * 3 + 2);
              *(short *)(piVar23 + 2) = sVar11 + 0xb;
              if (*(char *)((int)puVar4 + iVar19 * 0xc + 10) != 'b') {
                *(short *)(piVar23 + 2) = sVar11 + 0x16;
              }
            }
          }
          else {
            iVar21 = iVar12;
            if (cVar10 != 'b') goto LAB_0c1ae8c2;
            puStack_30 = puVar4 + iVar19 * 3;
LAB_0c1aec28:
            cVar10 = *(char *)puStack_30[1];
            if (cVar10 != '\0') {
              if ('\x1f' < cVar10) {
LAB_0c1aec80:
                *(char *)((int)piVar23 + 0xb) = cVar10 + -0x20;
LAB_0c1ae9bc:
                *piVar23 = iVar19;
                iVar21 = puStack_30[1];
                *(undefined1 *)((int)piVar23 + 10) = 0x62;
                piVar23[1] = iVar21 + 1;
                sVar11 = *(short *)(puStack_30 + 2);
                *(short *)(piVar23 + 2) = sVar11 + 0xb;
                bVar26 = *(char *)((int)puStack_30 + 10) != 'b';
                if (bVar26) {
                  sVar11 = sVar11 + 0x16;
                }
                if (bVar26) {
                  *(short *)(piVar23 + 2) = sVar11;
                }
                goto LAB_0c1ae9e4;
              }
              if ((byte)(cVar10 + 0xf) < 4) {
                cVar10 = *(char *)((byte)(cVar10 + 0xf) + 0x2cce4d08);
                *(char *)((int)piVar23 + 0xb) = cVar10;
                if (cVar10 != -1) goto LAB_0c1ae9bc;
              }
              else {
                *(undefined1 *)((int)piVar23 + 0xb) = 0xff;
              }
            }
            iVar6 = FUN_0c1ae6bc(puVar4,iVar19,iVar12);
            iVar21 = iVar12;
            if (iVar6 == 0) goto LAB_0c1ae8c2;
          }
LAB_0c1ae9e4:
          iVar21 = iVar12 + 1;
        }
      }
LAB_0c1ae8c2:
      iStack_2c = iVar3;
      if (iVar21 == iVar19 + 1) break;
    }
    iVar19 = iVar19 + 1;
    param_1 = (char *)puVar4[iVar19 * 3 + 1];
    uVar9 = (uint)*(ushort *)(puVar4 + iVar19 * 3 + 2);
    uVar17 = uVar25;
  } while( true );
  if (iStack_2c < 0) {
    func_0x0c4c7aa8(puVar4);
    return 0;
  }
  pbVar22 = (byte *)(uVar25 / 0xb);
  pbVar5 = (byte *)func_0x0c4c7a40(pbVar22);
  if (pbVar5 == (byte *)0x0) {
    uVar15 = 0x1fd;
    uVar20 = 0x2cb37f80;
    uVar18 = 0x2cce4d60;
  }
  else {
    piVar23 = puVar4 + iStack_2c * 3;
    pbVar13 = pbVar22;
    while (pbVar14 = pbVar13, pbVar13 = pbVar14 + -1, pbVar13 != (byte *)0x0) {
      iVar21 = *piVar23;
      pbVar5[(int)pbVar13] = *(byte *)((int)piVar23 + 0xb);
      piVar16 = puVar4 + iVar21 * 3;
      bVar8 = *(byte *)((int)piVar23 + 10);
      bVar1 = *(byte *)((int)piVar16 + 10);
      piVar23 = piVar16;
      if (bVar8 != bVar1) {
        if (bVar1 == 0x62) {
          if (bVar8 == 0x61) {
LAB_0c1aea0a:
            bVar8 = 0x65;
          }
          else {
LAB_0c1ae930:
            if (bVar8 != 99) goto LAB_0c1aed0c;
          }
        }
        else {
          if (bVar1 == 99) {
            if (bVar8 == 0x61) goto LAB_0c1aea0a;
            if (bVar8 != 0x62) goto LAB_0c1aed0c;
          }
          else {
            if (bVar1 != 0x61) {
LAB_0c1aed0c:
              uVar15 = 0xf8;
              uVar20 = 0x2cb3f80c;
              uVar18 = 0x2cce4d4c;
              goto LAB_0c1aed16;
            }
            if (bVar8 != 0x62) goto LAB_0c1ae930;
          }
          bVar8 = 100;
        }
        pbVar13 = pbVar14 + -2;
        pbVar5[(int)pbVar13] = bVar8;
      }
    }
    *pbVar5 = *(byte *)((int)piVar23 + 0xb);
    func_0x0c4c9520(param_2,0,10);
    if (uVar25 < 0xb) {
      uVar17 = (uint)*pbVar5 +
               (uint)((ulonglong)((longlong)(int)(uint)*pbVar5 * 0x13e22cbd) >> 0x23) * -0x67;
      puVar7 = (uint *)(param_2 + 10);
    }
    else {
      pbVar13 = pbVar5 + -1;
      puVar2 = (uint *)(param_2 + 0x15);
      do {
        puVar7 = puVar2;
        uVar17 = (uint)pbVar13[1];
        if (0x69 < uVar17) goto LAB_0c1aed24;
        iVar21 = *(int *)(uVar17 * 4 + 0x2cce4d74);
        if (-1 < iVar21 << 0x15) goto LAB_0c1aed30;
        *(undefined1 *)((int)puVar7 + -0xb) = 0xff;
        *(char *)((int)puVar7 + -10) = (char)((iVar21 << 0x16) >> 0x1f);
        *(char *)((int)puVar7 + -9) = (char)((iVar21 << 0x17) >> 0x1f);
        *(char *)(puVar7 + -2) = (char)iVar21 >> 7;
        *(char *)((int)puVar7 + -7) = (char)((iVar21 << 0x19) >> 0x1f);
        *(char *)((int)puVar7 + -6) = (char)((iVar21 << 0x1a) >> 0x1f);
        *(char *)((int)puVar7 + -5) = (char)((iVar21 << 0x1b) >> 0x1f);
        pbVar14 = pbVar13 + (2 - (int)pbVar5);
        *(char *)(puVar7 + -1) = (char)((iVar21 << 0x1c) >> 0x1f);
        *(char *)((int)puVar7 + -3) = (char)((iVar21 << 0x1d) >> 0x1f);
        *(char *)((int)puVar7 + -2) = (char)((iVar21 << 0x1e) >> 0x1f);
        *(char *)((int)puVar7 + -1) = (char)((iVar21 << 0x1f) >> 0x1f);
        pbVar13 = pbVar13 + 1;
        puVar2 = (uint *)((int)puVar7 + 0xb);
      } while (pbVar14 < pbVar22);
      uVar17 = (uint)*pbVar5;
      if (uVar25 < 0x16) {
        uVar17 = uVar17 % 0x67;
      }
      else {
        pbVar14 = (byte *)0x1;
        pbVar13 = pbVar5;
        do {
          pbVar13 = pbVar13 + 1;
          uVar17 = (int)pbVar14 * (uint)*pbVar13 + uVar17;
          pbVar14 = pbVar14 + 1;
        } while (pbVar14 < pbVar22);
        uVar17 = (int)uVar17 % 0x67;
        if (0x69 < uVar17) goto LAB_0c1aed24;
      }
    }
    iVar21 = *(int *)(uVar17 * 4 + 0x2cce4d74);
    if (iVar21 << 0x15 < 0) {
      uVar17 = (uint)(iVar21 << 0x15) >> 0x1f | ((uint)(iVar21 << 0x16) >> 0x1f) << 8 |
               ((uint)(iVar21 << 0x17) >> 0x1f) << 0x10 | ((uint)(iVar21 << 0x18) >> 0x1f) << 0x18;
      uVar9 = (uint)(iVar21 << 0x19) >> 0x1f | ((uint)(iVar21 << 0x1a) >> 0x1f) << 8 |
              ((uint)(iVar21 << 0x1b) >> 0x1f) << 0x10 | ((uint)(iVar21 << 0x1c) >> 0x1f) << 0x18;
      *puVar7 = ~uVar17 & 0x80808080 ^ 0x80808080 - uVar17;
      puVar7[1] = 0x80808080 - uVar9 ^ ~uVar9 & 0x80808080;
      *(char *)(puVar7 + 2) = (char)((iVar21 << 0x1d) >> 0x1f);
      *(char *)((int)puVar7 + 9) = (char)((iVar21 << 0x1e) >> 0x1f);
      *(char *)((int)puVar7 + 10) = (char)((iVar21 << 0x1f) >> 0x1f);
      *(undefined4 *)((int)puVar7 + 0xb) = 0xffff;
      *(undefined4 *)((int)puVar7 + 0x13) = 0xff00ff00;
      *(undefined1 *)((int)puVar7 + 0x17) = 0xff;
      *(undefined4 *)((int)puVar7 + 0xf) = 0xffffff00;
      func_0x0c4c9520(puVar7 + 6,0,10);
      func_0x0c4c7aa8(pbVar5);
      func_0x0c4c7aa8(puVar4);
      return uVar25 + 0x2c;
    }
LAB_0c1aed30:
    uVar15 = 0xc1;
    uVar20 = 0x2cb37fd8;
    uVar18 = 0x2cce4d20;
  }
LAB_0c1aed16:
  do {
    func_0x0c4c88b8(3,_FUN_0c1aed60,uVar15,uVar18,0x2cb348d4,uVar20);
    func_0x0c4c8438();
LAB_0c1aed24:
    uVar15 = 0xcc;
    uVar20 = 0x2cb37f88;
    uVar18 = 0x2cce4d38;
  } while( true );
}


