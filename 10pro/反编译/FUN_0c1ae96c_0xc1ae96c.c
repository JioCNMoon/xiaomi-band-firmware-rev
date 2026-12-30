// FUN_0c1ae96c @ 0xc1ae96c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ae96c(void)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  short sVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int in_r3;
  undefined4 uVar17;
  int unaff_r4;
  int unaff_r5;
  byte *pbVar18;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool bVar19;
  
code_r0x0c1ae96c:
  *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
LAB_0c1ae972:
  if (unaff_r9 == 0x61) goto LAB_0c1aebbe;
  if (unaff_r9 == 0x62) goto LAB_0c1aec28;
  *(int *)(unaff_r7 + 0x10) = in_r3;
  iVar4 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
  in_r3 = *(int *)(unaff_r7 + 0x10);
  if (iVar4 != 0) {
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r10 <= unaff_r6) {
      unaff_r10 = unaff_r10 + 0x400;
      unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
      in_r3 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
    }
    unaff_r8 = (int *)(unaff_r5 + *(int *)(unaff_r7 + 8) + 0xc);
    *(int *)(unaff_r7 + 0x10) = in_r3;
    func_0x0c4c9520(unaff_r8,0,0xc);
    in_r3 = *(int *)(unaff_r7 + 0x10);
  }
  cVar8 = **(char **)(in_r3 + 4);
  if (cVar8 == '\0') goto joined_r0x0c1ae8c6;
  if ('\x1f' < cVar8) goto LAB_0c1aec80;
  if (3 < (byte)(cVar8 + 0xf)) goto LAB_0c1aeca6;
  cVar8 = *(char *)((byte)(cVar8 + 0xf) + 0x2cce4d08);
  *(char *)((int)unaff_r8 + 0xb) = cVar8;
  if (cVar8 == -1) goto joined_r0x0c1ae8c6;
LAB_0c1ae9bc:
  *unaff_r8 = unaff_r4;
  iVar4 = *(int *)(in_r3 + 4);
  *(undefined1 *)((int)unaff_r8 + 10) = 0x62;
  unaff_r8[1] = iVar4 + 1;
  sVar9 = *(short *)(in_r3 + 8);
  *(short *)(unaff_r8 + 2) = sVar9 + 0xb;
  bVar19 = *(char *)(in_r3 + 10) != 'b';
  if (bVar19) {
    sVar9 = sVar9 + 0x16;
  }
  if (bVar19) {
    *(short *)(unaff_r8 + 2) = sVar9;
  }
LAB_0c1ae9e4:
  do {
    unaff_r6 = unaff_r6 + 1;
joined_r0x0c1ae8c6:
    do {
      while( true ) {
        do {
          while( true ) {
            do {
              while( true ) {
                unaff_r4 = unaff_r4 + 1;
                if (unaff_r6 == unaff_r4) {
                  iVar4 = *(int *)(unaff_r7 + 4);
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
                iVar4 = unaff_r5 + unaff_r4 * 0xc;
                uVar7 = (uint)*(ushort *)(iVar4 + 8);
                if (**(char **)(iVar4 + 4) != '\0') break;
                if (uVar7 < unaff_r11) {
                  *(int *)(unaff_r7 + 0x14) = unaff_r4;
                  unaff_r11 = uVar7;
                }
                else if (*(int *)(unaff_r7 + 0x14) < 0) {
                  iVar4 = *(int *)(unaff_r7 + 0x14);
                  if (unaff_r11 == uVar7) {
                    iVar4 = unaff_r4;
                  }
                  *(int *)(unaff_r7 + 0x14) = iVar4;
                }
              }
            } while (unaff_r11 <= uVar7);
            iVar4 = unaff_r5 + unaff_r4 * 0xc;
            unaff_r9 = (uint)*(byte *)(iVar4 + 10);
            *(int *)(unaff_r7 + 0xc) = unaff_r4 * 0xc;
            if (unaff_r10 <= unaff_r6) {
              unaff_r10 = unaff_r10 + 0x400;
              unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
              iVar4 = unaff_r5 + *(int *)(unaff_r7 + 0xc);
            }
            unaff_r8 = (int *)(unaff_r5 + unaff_r6 * 0xc);
            *(int *)(unaff_r7 + 0x10) = iVar4;
            *(int *)(unaff_r7 + 8) = unaff_r6 * 0xc;
            func_0x0c4c9520(unaff_r8,0,0xc);
            in_r3 = *(int *)(unaff_r7 + 0x10);
            bVar6 = **(byte **)(in_r3 + 4);
            uVar7 = (uint)bVar6;
            if (uVar7 == 0) goto LAB_0c1ae972;
            if (uVar7 == 0xf1) {
              *unaff_r8 = unaff_r4;
              *(undefined1 *)((int)unaff_r8 + 0xb) = 0x66;
              iVar4 = *(int *)(in_r3 + 4) + 1;
            }
            else {
              if (((9 < uVar7 - 0x30) || (bVar1 = (*(byte **)(in_r3 + 4))[1], bVar1 < 0x30)) ||
                 (0x39 < bVar1)) goto code_r0x0c1ae96c;
              *(byte *)((int)unaff_r8 + 0xb) = (bVar1 - 0x10) + bVar6 * '\n';
              *unaff_r8 = unaff_r4;
              iVar4 = *(int *)(in_r3 + 4) + 2;
            }
            unaff_r8[1] = iVar4;
            *(undefined1 *)((int)unaff_r8 + 10) = 99;
            sVar9 = *(short *)(in_r3 + 8);
            unaff_r6 = unaff_r6 + 1;
            *(short *)(unaff_r8 + 2) = sVar9 + 0xb;
            bVar19 = *(char *)(in_r3 + 10) != 'c';
            if (bVar19) {
              sVar9 = sVar9 + 0x16;
            }
            if (bVar19) {
              *(short *)(unaff_r8 + 2) = sVar9;
            }
            if (unaff_r10 <= unaff_r6) {
              unaff_r10 = unaff_r10 + 0x400;
              unaff_r5 = func_0x0c4c8478(unaff_r5,unaff_r10 * 0xc);
            }
            unaff_r8 = (int *)(*(int *)(unaff_r7 + 8) + 0xc + unaff_r5);
            func_0x0c4c9520(unaff_r8,0,0xc);
            if (unaff_r9 == 0x61) break;
            if (unaff_r9 == 0x62) {
              in_r3 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
LAB_0c1aec28:
              cVar8 = **(char **)(in_r3 + 4);
              if (cVar8 != '\0') {
                if ('\x1f' < cVar8) goto LAB_0c1aec80;
                if ((byte)(cVar8 + 0xf) < 4) {
                  cVar8 = *(char *)((byte)(cVar8 + 0xf) + 0x2cce4d08);
                  *(char *)((int)unaff_r8 + 0xb) = cVar8;
                  if (cVar8 != -1) goto LAB_0c1ae9bc;
                }
                else {
                  *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
                }
              }
              iVar4 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
              if (iVar4 != 0) goto LAB_0c1ae9e4;
            }
          }
LAB_0c1aebbe:
          iVar4 = FUN_0c1ae6bc(unaff_r5,unaff_r4,unaff_r6);
          if (iVar4 != 0) goto LAB_0c1ae9e4;
          iVar4 = *(int *)(unaff_r7 + 0xc) + unaff_r5;
          cVar8 = **(char **)(iVar4 + 4);
        } while (cVar8 == '\0');
        if ('\x1f' < cVar8) {
          *(char *)((int)unaff_r8 + 0xb) = cVar8 + -0x20;
          goto LAB_0c1aebf8;
        }
        if ((byte)(cVar8 + 0xf) < 4) break;
LAB_0c1aeca6:
        *(undefined1 *)((int)unaff_r8 + 0xb) = 0xff;
      }
      cVar8 = *(char *)((byte)(cVar8 + 0xf) + 0x2cce4d08);
      *(char *)((int)unaff_r8 + 0xb) = cVar8;
    } while (cVar8 == -1);
LAB_0c1aebf8:
    *unaff_r8 = unaff_r4;
    iVar16 = *(int *)(iVar4 + 4);
    *(undefined1 *)((int)unaff_r8 + 10) = 0x62;
    unaff_r8[1] = iVar16 + 1;
    sVar9 = *(short *)(iVar4 + 8);
    *(short *)(unaff_r8 + 2) = sVar9 + 0xb;
    if (*(char *)(iVar4 + 10) != 'b') {
      *(short *)(unaff_r8 + 2) = sVar9 + 0x16;
    }
  } while( true );
LAB_0c1ae93e:
  do {
    iVar16 = *piVar15;
    pbVar3[(int)pbVar10] = *(byte *)((int)piVar15 + 0xb);
    piVar14 = (int *)(unaff_r5 + iVar16 * 0xc);
    bVar6 = *(byte *)((int)piVar15 + 10);
    bVar1 = *(byte *)((int)piVar14 + 10);
    if (bVar6 != bVar1) {
      if (bVar1 == 0x62) {
        if (bVar6 == 0x61) {
LAB_0c1aea0a:
          bVar6 = 0x65;
        }
        else {
LAB_0c1ae930:
          if (bVar6 != 99) goto LAB_0c1aed0c;
        }
      }
      else {
        if (bVar1 == 99) {
          if (bVar6 == 0x61) goto LAB_0c1aea0a;
          if (bVar6 != 0x62) goto LAB_0c1aed0c;
        }
        else {
          if (bVar1 != 0x61) {
LAB_0c1aed0c:
            uVar13 = 0xf8;
            uVar17 = 0x2cce4d4c;
            goto LAB_0c1aed16;
          }
          if (bVar6 != 0x62) goto LAB_0c1ae930;
        }
        bVar6 = 100;
      }
      pbVar10 = pbVar10 + -1;
      pbVar3[(int)pbVar10] = bVar6;
    }
    pbVar10 = pbVar10 + -1;
    piVar15 = piVar14;
  } while (pbVar10 != (byte *)0x0);
LAB_0c1aea24:
  *pbVar3 = *(byte *)((int)piVar14 + 0xb);
  func_0x0c4c9520(iVar4,0,10);
  if (unaff_r11 < 0xb) {
    uVar7 = (uint)*pbVar3 +
            (uint)((ulonglong)((longlong)(int)(uint)*pbVar3 * 0x13e22cbd) >> 0x23) * -0x67;
    puVar5 = (uint *)(iVar4 + 10);
  }
  else {
    pbVar10 = pbVar3 + -1;
    puVar2 = (uint *)(iVar4 + 0x15);
    do {
      puVar5 = puVar2;
      uVar7 = (uint)pbVar10[1];
      if (0x69 < uVar7) goto LAB_0c1aed24;
      iVar4 = *(int *)(uVar7 * 4 + 0x2cce4d74);
      if (-1 < iVar4 << 0x15) goto LAB_0c1aed30;
      *(undefined1 *)((int)puVar5 + -0xb) = 0xff;
      *(char *)((int)puVar5 + -10) = (char)((iVar4 << 0x16) >> 0x1f);
      *(char *)((int)puVar5 + -9) = (char)((iVar4 << 0x17) >> 0x1f);
      *(char *)(puVar5 + -2) = (char)iVar4 >> 7;
      *(char *)((int)puVar5 + -7) = (char)((iVar4 << 0x19) >> 0x1f);
      *(char *)((int)puVar5 + -6) = (char)((iVar4 << 0x1a) >> 0x1f);
      *(char *)((int)puVar5 + -5) = (char)((iVar4 << 0x1b) >> 0x1f);
      pbVar11 = pbVar10 + (2 - (int)pbVar3);
      *(char *)(puVar5 + -1) = (char)((iVar4 << 0x1c) >> 0x1f);
      *(char *)((int)puVar5 + -3) = (char)((iVar4 << 0x1d) >> 0x1f);
      *(char *)((int)puVar5 + -2) = (char)((iVar4 << 0x1e) >> 0x1f);
      *(char *)((int)puVar5 + -1) = (char)((iVar4 << 0x1f) >> 0x1f);
      pbVar10 = pbVar10 + 1;
      puVar2 = (uint *)((int)puVar5 + 0xb);
    } while (pbVar11 < pbVar18);
    uVar7 = (uint)*pbVar3;
    if (unaff_r11 < 0x16) {
      uVar7 = uVar7 % 0x67;
    }
    else {
      pbVar11 = (byte *)0x1;
      pbVar10 = pbVar3;
      do {
        pbVar10 = pbVar10 + 1;
        uVar7 = (int)pbVar11 * (uint)*pbVar10 + uVar7;
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 < pbVar18);
      uVar7 = (int)uVar7 % 0x67;
      if (0x69 < uVar7) goto LAB_0c1aed24;
    }
  }
  iVar4 = *(int *)(uVar7 * 4 + 0x2cce4d74);
  if (iVar4 << 0x15 < 0) {
    uVar7 = (uint)(iVar4 << 0x15) >> 0x1f | ((uint)(iVar4 << 0x16) >> 0x1f) << 8 |
            ((uint)(iVar4 << 0x17) >> 0x1f) << 0x10 | ((uint)(iVar4 << 0x18) >> 0x1f) << 0x18;
    uVar12 = (uint)(iVar4 << 0x19) >> 0x1f | ((uint)(iVar4 << 0x1a) >> 0x1f) << 8 |
             ((uint)(iVar4 << 0x1b) >> 0x1f) << 0x10 | ((uint)(iVar4 << 0x1c) >> 0x1f) << 0x18;
    *puVar5 = ~uVar7 & 0x80808080 ^ 0x80808080 - uVar7;
    puVar5[1] = 0x80808080 - uVar12 ^ ~uVar12 & 0x80808080;
    *(char *)(puVar5 + 2) = (char)((iVar4 << 0x1d) >> 0x1f);
    *(char *)((int)puVar5 + 9) = (char)((iVar4 << 0x1e) >> 0x1f);
    *(char *)((int)puVar5 + 10) = (char)((iVar4 << 0x1f) >> 0x1f);
    *(undefined4 *)((int)puVar5 + 0xb) = 0xffff;
    *(undefined4 *)((int)puVar5 + 0x13) = 0xff00ff00;
    *(undefined1 *)((int)puVar5 + 0x17) = 0xff;
    *(undefined4 *)((int)puVar5 + 0xf) = 0xffffff00;
    func_0x0c4c9520(puVar5 + 6,0,10);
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
LAB_0c1aec80:
  *(char *)((int)unaff_r8 + 0xb) = cVar8 + -0x20;
  goto LAB_0c1ae9bc;
}


