// FUN_0c1ae9dc @ 0xc1ae9dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ae9dc(undefined4 param_1,undefined4 param_2,short param_3)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  int unaff_r4;
  int unaff_r5;
  byte *pbVar18;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  char in_ZR;
  bool bVar19;
  
code_r0x0c1ae9dc:
  if (in_ZR == '\0') {
    param_3 = param_3 + 0x16;
  }
  if (in_ZR == '\0') {
    *(short *)(unaff_r8 + 2) = param_3;
  }
LAB_0c1ae9e4:
  do {
    unaff_r6 = unaff_r6 + 1;
joined_r0x0c1ae8c6:
    do {
      do {
        while( true ) {
          do {
            while( true ) {
              unaff_r4 = unaff_r4 + 1;
              if (unaff_r6 == unaff_r4) {
                iVar9 = *(int *)(unaff_r7 + 4);
                if (*(int *)(unaff_r7 + 0x14) < 0) {
                  func_0x0c4c7aa8(unaff_r5);
                  return 0;
                }
                pbVar18 = (byte *)(unaff_r11 / 0xb);
                pbVar3 = (byte *)func_0x0c4c7a40(pbVar18);
                if (pbVar3 != (byte *)0x0) {
                  piVar14 = (int *)(unaff_r5 + *(int *)(unaff_r7 + 0x14) * 0xc);
                  pbVar10 = pbVar18 + -1;
                  piVar15 = piVar14;
                  if (pbVar10 == (byte *)0x0) goto LAB_0c1aea24;
                  goto LAB_0c1ae93e;
                }
                uVar13 = 0x1fd;
                uVar17 = 0x2cce4d60;
                goto LAB_0c1aed16;
              }
              iVar9 = unaff_r5 + unaff_r4 * 0xc;
              uVar6 = (uint)*(ushort *)(iVar9 + 8);
              if (**(char **)(iVar9 + 4) != '\0') break;
              if (uVar6 < unaff_r11) {
                *(int *)(unaff_r7 + 0x14) = unaff_r4;
                unaff_r11 = uVar6;
              }
              else if (*(int *)(unaff_r7 + 0x14) < 0) {
                iVar9 = *(int *)(unaff_r7 + 0x14);
                if (unaff_r11 == uVar6) {
                  iVar9 = unaff_r4;
                }
                *(int *)(unaff_r7 + 0x14) = iVar9;
              }
            }
          } while (unaff_r11 <= uVar6);
          iVar9 = unaff_r5 + unaff_r4 * 0xc;
          cVar7 = *(char *)(iVar9 + 10);
          *(int *)(unaff_r7 + 0xc) = unaff_r4 * 0xc;
          if (unaff_r10 <= unaff_r6) {
            unaff_r10 = unaff_r10 + 0x400;
            unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
            iVar9 = unaff_r5 + *(int *)(unaff_r7 + 0xc);
          }
          unaff_r8 = (int *)(unaff_r5 + unaff_r6 * 0xc);
          *(int *)(unaff_r7 + 0x10) = iVar9;
          *(int *)(unaff_r7 + 8) = unaff_r6 * 0xc;
          func_0x0c4c9520(unaff_r8,0,0xc);
          iVar9 = *(int *)(unaff_r7 + 0x10);
          bVar5 = **(byte **)(iVar9 + 4);
          uVar6 = (uint)bVar5;
          if (uVar6 != 0) break;
LAB_0c1ae972:
          if (cVar7 == 'a') goto LAB_0c1aebbe;
          if (cVar7 == 'b') goto LAB_0c1aec28;
          *(int *)(unaff_r7 + 0x10) = iVar9;
          iVar16 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
          iVar9 = *(int *)(unaff_r7 + 0x10);
          if (iVar16 != 0) {
            unaff_r6 = unaff_r6 + 1;
            if (unaff_r10 <= unaff_r6) {
              unaff_r10 = unaff_r10 + 0x400;
              unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
              iVar9 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
            }
            unaff_r8 = (int *)(unaff_r5 + *(int *)(unaff_r7 + 8) + 0xc);
            *(int *)(unaff_r7 + 0x10) = iVar9;
            func_0x0c4c9520(unaff_r8,0,0xc);
            iVar9 = *(int *)(unaff_r7 + 0x10);
          }
          cVar7 = **(char **)(iVar9 + 4);
          if (cVar7 != '\0') {
            if ('\x1f' < cVar7) goto LAB_0c1aec80;
            if ((byte)(cVar7 + 0xf) < 4) {
              cVar7 = *(char *)((byte)(cVar7 + 0xf) + 0x2cce4d08);
              *(char *)((int)unaff_r8 + 0xb) = cVar7;
              if (cVar7 != -1) goto LAB_0c1ae9bc;
            }
            else {
LAB_0c1aeca6:
              *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
            }
          }
        }
        if (uVar6 == 0xf1) {
          *unaff_r8 = unaff_r4;
          *(undefined1 *)((int)unaff_r8 + 0xb) = 0x66;
          iVar16 = *(int *)(iVar9 + 4) + 1;
        }
        else {
          if (((9 < uVar6 - 0x30) || (bVar1 = (*(byte **)(iVar9 + 4))[1], bVar1 < 0x30)) ||
             (0x39 < bVar1)) {
            *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
            goto LAB_0c1ae972;
          }
          *(byte *)((int)unaff_r8 + 0xb) = (bVar1 - 0x10) + bVar5 * '\n';
          *unaff_r8 = unaff_r4;
          iVar16 = *(int *)(iVar9 + 4) + 2;
        }
        unaff_r8[1] = iVar16;
        *(undefined1 *)((int)unaff_r8 + 10) = 99;
        sVar8 = *(short *)(iVar9 + 8);
        unaff_r6 = unaff_r6 + 1;
        *(short *)(unaff_r8 + 2) = sVar8 + 0xb;
        bVar19 = *(char *)(iVar9 + 10) != 'c';
        if (bVar19) {
          sVar8 = sVar8 + 0x16;
        }
        if (bVar19) {
          *(short *)(unaff_r8 + 2) = sVar8;
        }
        if (unaff_r10 <= unaff_r6) {
          unaff_r10 = unaff_r10 + 0x400;
          unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
        }
        unaff_r8 = (int *)(*(int *)(unaff_r7 + 8) + 0xc + unaff_r5);
        func_0x0c4c9520(unaff_r8,0,0xc);
        if (cVar7 == 'a') {
LAB_0c1aebbe:
          iVar9 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
          if (iVar9 != 0) goto LAB_0c1ae9e4;
          iVar9 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
          cVar7 = **(char **)(iVar9 + 4);
          if (cVar7 != '\0') {
            if (cVar7 < ' ') {
              if (3 < (byte)(cVar7 + 0xf)) goto LAB_0c1aeca6;
              cVar7 = *(char *)((byte)(cVar7 + 0xf) + 0x2cce4d08);
              *(char *)((int)unaff_r8 + 0xb) = cVar7;
              if (cVar7 == -1) goto joined_r0x0c1ae8c6;
            }
            else {
              *(char *)((int)unaff_r8 + 0xb) = cVar7 + -0x20;
            }
            *unaff_r8 = unaff_r4;
            iVar16 = *(int *)(iVar9 + 4);
            *(undefined1 *)((int)unaff_r8 + 10) = 0x62;
            unaff_r8[1] = iVar16 + 1;
            sVar8 = *(short *)(iVar9 + 8);
            *(short *)(unaff_r8 + 2) = sVar8 + 0xb;
            if (*(char *)(iVar9 + 10) != 'b') {
              *(short *)(unaff_r8 + 2) = sVar8 + 0x16;
            }
            goto LAB_0c1ae9e4;
          }
          goto joined_r0x0c1ae8c6;
        }
      } while (cVar7 != 'b');
      iVar9 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
LAB_0c1aec28:
      cVar7 = **(char **)(iVar9 + 4);
      if (cVar7 != '\0') {
        if ('\x1f' < cVar7) {
LAB_0c1aec80:
          *(char *)((int)unaff_r8 + 0xb) = cVar7 + -0x20;
LAB_0c1ae9bc:
          *unaff_r8 = unaff_r4;
          iVar16 = *(int *)(iVar9 + 4);
          *(undefined1 *)((int)unaff_r8 + 10) = 0x62;
          unaff_r8[1] = iVar16 + 1;
          param_3 = *(short *)(iVar9 + 8);
          *(short *)(unaff_r8 + 2) = param_3 + 0xb;
          in_ZR = *(char *)(iVar9 + 10) == 'b';
          goto code_r0x0c1ae9dc;
        }
        if ((byte)(cVar7 + 0xf) < 4) {
          cVar7 = *(char *)((byte)(cVar7 + 0xf) + 0x2cce4d08);
          *(char *)((int)unaff_r8 + 0xb) = cVar7;
          if (cVar7 != -1) goto LAB_0c1ae9bc;
        }
        else {
          *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
        }
      }
      iVar9 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
    } while (iVar9 == 0);
  } while( true );
LAB_0c1ae93e:
  do {
    iVar16 = *piVar15;
    pbVar3[(int)pbVar10] = *(byte *)((int)piVar15 + 0xb);
    piVar14 = (int *)(unaff_r5 + iVar16 * 0xc);
    bVar5 = *(byte *)((int)piVar15 + 10);
    bVar1 = *(byte *)((int)piVar14 + 10);
    if (bVar5 != bVar1) {
      if (bVar1 == 0x62) {
        if (bVar5 == 0x61) {
LAB_0c1aea0a:
          bVar5 = 0x65;
        }
        else {
LAB_0c1ae930:
          if (bVar5 != 99) goto LAB_0c1aed0c;
        }
      }
      else {
        if (bVar1 == 99) {
          if (bVar5 == 0x61) goto LAB_0c1aea0a;
          if (bVar5 != 0x62) goto LAB_0c1aed0c;
        }
        else {
          if (bVar1 != 0x61) {
LAB_0c1aed0c:
            uVar13 = 0xf8;
            uVar17 = 0x2cce4d4c;
            goto LAB_0c1aed16;
          }
          if (bVar5 != 0x62) goto LAB_0c1ae930;
        }
        bVar5 = 100;
      }
      pbVar10 = pbVar10 + -1;
      pbVar3[(int)pbVar10] = bVar5;
    }
    pbVar10 = pbVar10 + -1;
    piVar15 = piVar14;
  } while (pbVar10 != (byte *)0x0);
LAB_0c1aea24:
  *pbVar3 = *(byte *)((int)piVar14 + 0xb);
  func_0x0c4c9520(iVar9,0,10);
  if (unaff_r11 < 0xb) {
    uVar6 = (uint)*pbVar3 +
            (uint)((ulonglong)((longlong)(int)(uint)*pbVar3 * 0x13e22cbd) >> 0x23) * -0x67;
    puVar4 = (uint *)(iVar9 + 10);
  }
  else {
    pbVar10 = pbVar3 + -1;
    puVar2 = (uint *)(iVar9 + 0x15);
    do {
      puVar4 = puVar2;
      uVar6 = (uint)pbVar10[1];
      if (0x69 < uVar6) goto LAB_0c1aed24;
      iVar9 = *(int *)(uVar6 * 4 + 0x2cce4d74);
      if (-1 < iVar9 << 0x15) goto LAB_0c1aed30;
      *(undefined1 *)((int)puVar4 + -0xb) = 0xff;
      *(char *)((int)puVar4 + -10) = (char)((iVar9 << 0x16) >> 0x1f);
      *(char *)((int)puVar4 + -9) = (char)((iVar9 << 0x17) >> 0x1f);
      *(char *)(puVar4 + -2) = (char)iVar9 >> 7;
      *(char *)((int)puVar4 + -7) = (char)((iVar9 << 0x19) >> 0x1f);
      *(char *)((int)puVar4 + -6) = (char)((iVar9 << 0x1a) >> 0x1f);
      *(char *)((int)puVar4 + -5) = (char)((iVar9 << 0x1b) >> 0x1f);
      pbVar11 = pbVar10 + (2 - (int)pbVar3);
      *(char *)(puVar4 + -1) = (char)((iVar9 << 0x1c) >> 0x1f);
      *(char *)((int)puVar4 + -3) = (char)((iVar9 << 0x1d) >> 0x1f);
      *(char *)((int)puVar4 + -2) = (char)((iVar9 << 0x1e) >> 0x1f);
      *(char *)((int)puVar4 + -1) = (char)((iVar9 << 0x1f) >> 0x1f);
      pbVar10 = pbVar10 + 1;
      puVar2 = (uint *)((int)puVar4 + 0xb);
    } while (pbVar11 < pbVar18);
    uVar6 = (uint)*pbVar3;
    if (unaff_r11 < 0x16) {
      uVar6 = uVar6 % 0x67;
    }
    else {
      pbVar11 = (byte *)0x1;
      pbVar10 = pbVar3;
      do {
        pbVar10 = pbVar10 + 1;
        uVar6 = (int)pbVar11 * (uint)*pbVar10 + uVar6;
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 < pbVar18);
      uVar6 = (int)uVar6 % 0x67;
      if (0x69 < uVar6) goto LAB_0c1aed24;
    }
  }
  iVar9 = *(int *)(uVar6 * 4 + 0x2cce4d74);
  if (iVar9 << 0x15 < 0) {
    uVar6 = (uint)(iVar9 << 0x15) >> 0x1f | ((uint)(iVar9 << 0x16) >> 0x1f) << 8 |
            ((uint)(iVar9 << 0x17) >> 0x1f) << 0x10 | ((uint)(iVar9 << 0x18) >> 0x1f) << 0x18;
    uVar12 = (uint)(iVar9 << 0x19) >> 0x1f | ((uint)(iVar9 << 0x1a) >> 0x1f) << 8 |
             ((uint)(iVar9 << 0x1b) >> 0x1f) << 0x10 | ((uint)(iVar9 << 0x1c) >> 0x1f) << 0x18;
    *puVar4 = ~uVar6 & 0x80808080 ^ 0x80808080 - uVar6;
    puVar4[1] = 0x80808080 - uVar12 ^ ~uVar12 & 0x80808080;
    *(char *)(puVar4 + 2) = (char)((iVar9 << 0x1d) >> 0x1f);
    *(char *)((int)puVar4 + 9) = (char)((iVar9 << 0x1e) >> 0x1f);
    *(char *)((int)puVar4 + 10) = (char)((iVar9 << 0x1f) >> 0x1f);
    *(undefined4 *)((int)puVar4 + 0xb) = 0xffff;
    *(undefined4 *)((int)puVar4 + 0x13) = 0xff00ff00;
    *(undefined1 *)((int)puVar4 + 0x17) = 0xff;
    *(undefined4 *)((int)puVar4 + 0xf) = 0xffffff00;
    func_0x0c4c9520(puVar4 + 6,0,10);
    func_0x0c4c7aa8(pbVar3);
    func_0x0c4c7aa8(unaff_r5);
    return unaff_r11 + 0x2c;
  }
LAB_0c1aed30:
  uVar13 = 0xc1;
  uVar17 = 0x2cce4d20;
LAB_0c1aed16:
  do {
    func_0x0c4c88b8(3,_FUN_0c1aed60,uVar13,uVar17);
    func_0x0c4c8438();
LAB_0c1aed24:
    uVar13 = 0xcc;
    uVar17 = 0x2cce4d38;
  } while( true );
}


