// FUN_0c5bf04e @ 0xc5bf04e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bf04e(void)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int unaff_r7;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  int *piVar21;
  uint uVar22;
  undefined4 uVar23;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puStack_24 = (undefined4 *)(unaff_r7 * 0x40);
  uStack_20 = *puStack_24;
  uStack_1c = puStack_24[1];
  puStack_24 = puStack_24 + 2;
  FUN_0c130d20(6,0x2cb8b664,0x2cbf01bc,0x2cd405e0);
  cVar9 = *(char *)(unaff_r7 * 0x1000);
  if (cVar9 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cbf01bc,0x2cd405e0,cVar9);
    return;
  }
  pcVar14 = *(char **)((char *)(unaff_r7 * 0x1000) + 0x18);
  if (*pcVar14 != '\x11') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbf01bc,0x2cd405e0);
    return;
  }
  switch(pcVar14[1]) {
  case '\x0e':
    FUN_0c130d20(6,0x2cbf0798,0x2cbf01bc,0x2cd405e0);
    FUN_0c5be5a8();
    return;
  case '\x0f':
    FUN_0c130d20(6,0x2cbf0738,0x2cbf01bc,0x2cd405e0);
    if ((pcVar14[0x28] == '\0') || (cVar9 = pcVar14[0x29], cVar9 != '\x02')) {
      cVar9 = '\x01';
      pcVar14[0x28] = '\x01';
      pcVar14[0x29] = '\x01';
    }
    FUN_0c5be9e4(pcVar14 + 0x10,cVar9);
    FUN_0c5c0c78();
    FUN_0c130d20(6,0x2cbf0338,_FUN_0c5bf30c,0x2cd40590);
    sVar2 = func_0x0c4c8df0(0x200dcc60);
    if (sVar2 != 0) {
      FUN_0c5be0ac(1);
      FUN_0c5c096c(0x200dcc60,1);
    }
    sVar2 = func_0x0c4c8df0(0x200dcc54);
    if (sVar2 != 0) {
      FUN_0c5be0ac(0);
      FUN_0c5c096c(0x200dcc54,0);
    }
    FUN_0c5c2fb8();
    FUN_0c5c26f8();
    FUN_0c5c14d4();
    FUN_0c5c3cd4();
    FUN_0c5bdfa4();
    return;
  default:
    return;
  case '\x11':
    FUN_0c130d20(6,0x2cbf0800,0x2cbf01bc,0x2cd405e0);
    FUN_0c5bedcc(pcVar14);
    return;
  case '\x12':
    FUN_0c130d20(6,0x2cbf07cc,0x2cbf01bc,0x2cd405e0);
    FUN_0c5be1a0(pcVar14);
    return;
  case '\x13':
    FUN_0c130d20(6,0x2cbf0408,0x2cbf01bc,0x2cd405e0);
    iVar16 = FUN_0c5c2fa4();
    if (iVar16 != 0) {
      FUN_0c130d20(3,0x2cbf043c,0x2cbf01bc,0x2cd405e0);
      return;
    }
    iVar18 = func_0x0c4c8df0(0x200dcc54);
    iVar17 = func_0x0c4c8df0(0x200dcc60);
    iVar16 = func_0x0c4c9050(0x200dcc60);
    uVar11 = iVar18 + iVar17 & 0xffff;
    if (iVar16 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      do {
        iVar18 = func_0x0c4c8810(0x200dcc60);
        if (*(char *)(iVar16 + 0x1f) == '\x03') {
          uVar10 = uVar10 + 1 & 0xffff;
        }
        iVar16 = iVar18;
      } while (iVar18 != 0);
    }
    iVar16 = func_0x0c4c9050(0x200dcc54);
    while (iVar16 != 0) {
      iVar18 = func_0x0c4c8810(0x200dcc54);
      pcVar13 = (char *)(iVar16 + 0x1f);
      iVar16 = iVar18;
      if (*pcVar13 == '\x03') {
        uVar10 = uVar10 + 1 & 0xffff;
      }
    }
    piVar4 = (int *)(uint)*(ushort *)(pcVar14 + 0x10);
    uVar12 = uVar11;
    uVar22 = uVar10;
    piVar3 = piVar4;
    FUN_0c130d20(3,0x2cbf0464,0x2cbf01bc,0x2cd405c8,uVar11,uVar10,piVar4);
    if ((piVar4 == (int *)0x0) && (uVar11 != uVar10)) {
      FUN_0c130d20(3,0x2cbf04a0,0x2cbf01bc,0x2cd405c8,uVar12,uVar22,piVar3);
    }
    else {
      if ((piVar4 == (int *)(uVar11 - uVar10)) ||
         ((uVar1 = func_0x0c4c8df0(0x200dcc54), 0x13 < uVar1 ||
          (uVar1 = func_0x0c4c8df0(0x200dcc60), 0x13 < uVar1)))) {
        piVar5 = (int *)func_0x0c4c8c50(0x200dcc54);
        piVar3 = piVar5;
        if (piVar5 != (int *)0x0) {
          piVar3 = (int *)0x0;
          do {
            while (*(char *)((int)piVar5 + 0x1f) != '\x03') {
              iVar16 = *(int *)(*(int *)(pcVar14 + 0x14) + (int)piVar3 * 0x38);
              if (iVar16 != *piVar5) {
                FUN_0c130d20(3,0x2cbf04e4,0x2cbf01bc,0x2cd405c8,*piVar5,iVar16,piVar3);
                goto code_r0x0c5bf7de;
              }
              iVar16 = FUN_0c5bddd4(*(int *)(pcVar14 + 0x14) + (int)piVar3 * 0x38 + 8,piVar5 + 2);
              if (iVar16 != 0) {
                FUN_0c130d20(3,0x2cbf0530,0x2cbf01bc,0x2cd405c8,piVar3);
                goto code_r0x0c5bf7de;
              }
              piVar5 = (int *)func_0x0c4c84f8(0x200dcc54,piVar5);
              piVar3 = (int *)((int)piVar3 + 1);
              if ((piVar5 == (int *)0x0) || (piVar3 == (int *)0x14)) goto code_r0x0c5bf42e;
            }
            piVar5 = (int *)func_0x0c4c84f8(0x200dcc54,piVar5);
          } while (piVar5 != (int *)0x0);
        }
code_r0x0c5bf42e:
        if ((int)piVar3 < (int)piVar4) {
          iVar16 = (int)piVar3 * 0x38;
          do {
            if (*(char *)(*(int *)(pcVar14 + 0x14) + iVar16 + 0x21) != '\x01') {
              uVar23 = 0;
              piVar21 = piVar3;
              FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8,piVar3,0);
              piVar6 = (int *)func_0x0c4c9050(0x200dcc60);
              piVar5 = piVar6;
              if (piVar6 == (int *)0x0) goto code_r0x0c5bf4de;
              goto code_r0x0c5bf486;
            }
            uVar1 = func_0x0c4c8df0(0x200dcc54);
            piVar3 = (int *)((int)piVar3 + 1);
            if (uVar1 < 0x14) {
              FUN_0c130d20(3,0x2cbf0560,0x2cbf01bc,0x2cd405c8,
                           *(undefined4 *)(*(int *)(pcVar14 + 0x14) + iVar16));
              goto code_r0x0c5bf7de;
            }
            iVar16 = iVar16 + 0x38;
          } while (piVar4 != piVar3);
        }
        uVar23 = 0;
        piVar21 = piVar3;
        FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8,piVar3,0);
        piVar6 = (int *)func_0x0c4c9050(0x200dcc60);
        if (piVar6 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
code_r0x0c5bf486:
          piVar5 = (int *)0x0;
          do {
            while (iVar16 = (int)piVar5 + (int)piVar3, *(char *)((int)piVar6 + 0x1f) != '\x03') {
              if ((int)piVar4 <= iVar16) {
                FUN_0c130d20(3,0x2cbf05b0,0x2cbf01bc,0x2cd405c8,piVar21,uVar23);
                goto code_r0x0c5bf7de;
              }
              iVar18 = *(int *)(*(int *)(pcVar14 + 0x14) + iVar16 * 0x38);
              if (iVar18 != *piVar6) {
                FUN_0c130d20(3,0x2cbf05d4,0x2cbf01bc,0x2cd405c8,*piVar6,iVar18,iVar16);
                goto code_r0x0c5bf7de;
              }
              iVar18 = FUN_0c5bddd4(*(int *)(pcVar14 + 0x14) + iVar16 * 0x38 + 8,piVar6 + 2);
              if (iVar18 != 0) {
                FUN_0c130d20(3,0x2cbf061c,0x2cbf01bc,0x2cd405c8,iVar16);
                goto code_r0x0c5bf7de;
              }
              piVar6 = (int *)func_0x0c4c8810(0x200dcc60,piVar6);
              piVar5 = (int *)((int)piVar5 + 1);
              if ((piVar6 == (int *)0x0) || (piVar5 == (int *)0x14)) goto code_r0x0c5bf4de;
            }
            piVar6 = (int *)func_0x0c4c8810(0x200dcc60,piVar6);
          } while (piVar6 != (int *)0x0);
code_r0x0c5bf4de:
          if ((int)piVar5 + (int)piVar3 < (int)piVar4) {
            iVar16 = ((int)piVar5 + (int)piVar3) * 0x38;
            do {
              if (*(char *)(*(int *)(pcVar14 + 0x14) + iVar16 + 0x21) != '\x02') break;
              uVar1 = func_0x0c4c8df0(0x200dcc60);
              piVar5 = (int *)((int)piVar5 + 1);
              if (uVar1 < 0x14) {
                FUN_0c130d20(3,0x2cbf064c,0x2cbf01bc,0x2cd405c8,
                             *(undefined4 *)(*(int *)(pcVar14 + 0x14) + iVar16));
                goto code_r0x0c5bf7de;
              }
              iVar16 = iVar16 + 0x38;
            } while ((int)piVar3 + (int)piVar5 < (int)piVar4);
          }
        }
        FUN_0c130d20(6,0x2cbf0668,0x2cbf01bc,0x2cd405c8,piVar3,piVar5);
        FUN_0c130d20(6,0x2cb93080,0x2cbf01bc,0x2cd405e0,*(undefined2 *)(pcVar14 + 0x10));
        return;
      }
      FUN_0c130d20(3,0x2cbf04c0,0x2cbf01bc,0x2cd405c8,uVar12,uVar22,piVar3);
    }
code_r0x0c5bf7de:
    sVar2 = func_0x0c4c8df0(0x200dcc54);
    if (sVar2 != 0) {
      for (piVar3 = (int *)func_0x0c4c8c50(0x200dcc54); piVar3 != (int *)0x0;
          piVar3 = (int *)func_0x0c4c84f8(0x200dcc54,piVar3)) {
        if (((char)piVar3[5] != '\x0f') && (*(char *)((int)piVar3 + 0x1f) != '\x03')) {
          if (piVar3[0xf] != 0 || (uint)piVar3[0xf] < (uint)(5 < (uint)piVar3[0xe])) {
            generate_other_slots_config();
            piVar3[0xe] = 5;
            piVar3[0xf] = 0;
          }
          if (*piVar3 != 0) {
            FUN_0c5c4a58();
          }
        }
      }
    }
    FUN_0c5c0c78();
    iVar16 = func_0x0c4c9050(0x200dcc60);
    while (iVar18 = iVar16, iVar18 != 0) {
      iVar16 = func_0x0c4c8810(0x200dcc60,iVar18);
      if (*(char *)(iVar18 + 0x1f) != '\x03') {
        func_0x0c4c7e88(0x200dcc60,iVar18);
        if (*(int *)(iVar18 + 0x18) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar18 + 0x18) = 0;
        }
        uVar11 = (uint)*(ushort *)(iVar18 + 0x30);
        if ((uVar11 != 0) && (iVar17 = *(int *)(iVar18 + 0x34), iVar17 != 0)) {
          iVar15 = 0;
          do {
            while (iVar19 = iVar15 * 0xc, *(int *)(iVar17 + iVar15 * 0xc + 4) != 0) {
              func_0x0c4c7aa8();
              iVar15 = iVar15 + 1;
              *(undefined4 *)(*(int *)(iVar18 + 0x34) + iVar19 + 4) = 0;
              uVar11 = (uint)*(ushort *)(iVar18 + 0x30);
              iVar17 = *(int *)(iVar18 + 0x34);
              if ((int)uVar11 <= iVar15) goto code_r0x0c5bf86a;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)uVar11);
code_r0x0c5bf86a:
          if (iVar17 != 0) {
            func_0x0c4c7aa8(iVar17);
            *(undefined4 *)(iVar18 + 0x34) = 0;
          }
        }
      }
    }
    iVar16 = func_0x0c4c9050(0x200dcc54);
    while (iVar18 = iVar16, iVar18 != 0) {
      iVar16 = func_0x0c4c8810(0x200dcc54,iVar18);
      if (*(char *)(iVar18 + 0x1f) != '\x03') {
        func_0x0c4c7e88(0x200dcc54,iVar18);
        if (*(int *)(iVar18 + 0x18) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar18 + 0x18) = 0;
        }
        uVar11 = (uint)*(ushort *)(iVar18 + 0x30);
        if ((uVar11 != 0) && (iVar17 = *(int *)(iVar18 + 0x34), iVar17 != 0)) {
          iVar15 = 0;
          do {
            while (iVar19 = iVar15 * 0xc, *(int *)(iVar17 + iVar15 * 0xc + 4) != 0) {
              func_0x0c4c7aa8();
              iVar15 = iVar15 + 1;
              *(undefined4 *)(*(int *)(iVar18 + 0x34) + iVar19 + 4) = 0;
              uVar11 = (uint)*(ushort *)(iVar18 + 0x30);
              iVar17 = *(int *)(iVar18 + 0x34);
              if ((int)uVar11 <= iVar15) goto code_r0x0c5bf8f6;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)uVar11);
code_r0x0c5bf8f6:
          if (iVar17 != 0) {
            func_0x0c4c7aa8(iVar17);
            *(undefined4 *)(iVar18 + 0x34) = 0;
          }
        }
      }
    }
    iVar16 = 0;
    iRam201202f8 = 0;
    if (*(short *)(pcVar14 + 0x10) == 0) {
      FUN_0c130d20(6,0x2cbf0698,0x2cbf01bc,0x2cd4059c);
      FUN_0c5c26f8();
      FUN_0c5c14d4();
      FUN_0c5c3cd4();
      FUN_0c5c2fb8();
      return;
    }
    FUN_0c130d20(6,0x2cbf06b8,0x2cbf01bc,0x2cd4059c,*(short *)(pcVar14 + 0x10));
    uVar11 = uRam200dcc6c;
    if (*(short *)(pcVar14 + 0x10) != 0) {
      iVar18 = *(int *)(pcVar14 + 0x14);
      iStack_68 = 0;
      iStack_64 = 0;
      do {
        while( true ) {
          iVar17 = iVar18 + iVar16 * 0x38;
          uStack_58 = *(undefined4 *)(iVar17 + 8);
          uStack_54 = *(undefined4 *)(iVar17 + 0xc);
          uStack_50 = *(undefined4 *)(iVar17 + 0x10);
          uStack_4c = *(uint *)(iVar17 + 0x14);
          uStack_48 = *(undefined4 *)(iVar17 + 0x18);
          uStack_44 = *(undefined4 *)(iVar17 + 0x1c);
          uStack_40 = *(uint *)(iVar17 + 0x20);
          uStack_3c = *(undefined4 *)(iVar17 + 0x24);
          uStack_38 = *(undefined4 *)(iVar17 + 0x28);
          uStack_34 = *(undefined4 *)(iVar17 + 0x2c);
          uStack_30 = *(undefined4 *)(iVar17 + 0x30);
          uStack_2c = *(undefined4 *)(iVar17 + 0x34);
          uVar11 = uStack_40 >> 8 & 0xff;
          FUN_0c130d20(6,0x2cbf06e0,0x2cbf01bc,0x2cd4059c,iVar16,
                       *(undefined4 *)(iVar18 + iVar16 * 0x38),uVar11,uStack_38,uStack_4c & 0xff,
                       uStack_48);
          if (((char)uStack_40 != '\0') && (uStack_44._3_1_ != '\x03')) {
            lVar20 = FUN_0c5bdd20(&uStack_58);
            if (uVar11 == 1) {
              if (iStack_64 < 0x14) {
                puVar7 = (undefined4 *)func_0x0c4c91a8(0x200dcc54);
                FUN_0c5be440(puVar7 + 2,&uStack_58);
                *(longlong *)(puVar7 + 0x10) = lVar20;
                if (lVar20 != 0) {
                  puVar8 = (undefined4 *)FUN_0c134990(puVar7 + 0x10);
                  *(short *)((int)puVar7 + 0x4a) = (short)puVar8[5] + 0x76c;
                  *(char *)(puVar7 + 0x13) = (char)puVar8[4] + '\x01';
                  *(char *)((int)puVar7 + 0x4d) = (char)puVar8[3];
                  *(char *)((int)puVar7 + 0x4e) = (char)puVar8[2];
                  *(char *)((int)puVar7 + 0x4f) = (char)puVar8[1];
                  if (*(char *)((int)puVar7 + 0xe) != '\0') {
                    *(char *)((int)puVar7 + 0x51) = (char)*puVar8;
                  }
                  if ((*(char *)((int)puVar7 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                    uVar11 = *(uint *)(iRam201202f8 + 0x24);
                    iStack_60 = puVar7[0x10] - uVar11;
                    iStack_5c = (puVar7[0x11] - ((int)uVar11 >> 0x1f)) -
                                (uint)((uint)puVar7[0x10] < uVar11);
                    iVar18 = FUN_0c134990(&iStack_60);
                    cRam201202f4 = '\0';
                    *(short *)(puVar7 + 2) = (short)*(undefined4 *)(iVar18 + 0x14) + 0x76c;
                    *(char *)((int)puVar7 + 10) = (char)*(undefined4 *)(iVar18 + 0x10) + '\x01';
                    *(char *)((int)puVar7 + 0xb) = (char)*(undefined4 *)(iVar18 + 0xc);
                    *(char *)(puVar7 + 3) = (char)*(undefined4 *)(iVar18 + 8);
                    *(char *)((int)puVar7 + 0xd) = (char)*(undefined4 *)(iVar18 + 4);
                  }
                }
                uVar23 = *(undefined4 *)(*(int *)(pcVar14 + 0x14) + iVar16 * 0x38);
                *(undefined1 *)(puVar7 + 0x12) = 1;
                *puVar7 = uVar23;
                FUN_0c5be8b4(puVar7);
                iStack_64 = iStack_64 + 1;
              }
            }
            else if ((uVar11 == 2) && (iStack_68 < 0x14)) {
              puVar7 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
              FUN_0c5be440(puVar7 + 2,&uStack_58);
              *(longlong *)(puVar7 + 0x10) = lVar20;
              if (lVar20 != 0) {
                puVar8 = (undefined4 *)FUN_0c134990(puVar7 + 0x10);
                *(short *)((int)puVar7 + 0x4a) = (short)puVar8[5] + 0x76c;
                *(char *)(puVar7 + 0x13) = (char)puVar8[4] + '\x01';
                *(char *)((int)puVar7 + 0x4d) = (char)puVar8[3];
                *(char *)((int)puVar7 + 0x4e) = (char)puVar8[2];
                *(char *)((int)puVar7 + 0x4f) = (char)puVar8[1];
                if (*(char *)((int)puVar7 + 0xe) != '\0') {
                  *(char *)((int)puVar7 + 0x51) = (char)*puVar8;
                }
                if ((*(char *)((int)puVar7 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                  uVar11 = *(uint *)(iRam201202f8 + 0x24);
                  iStack_60 = puVar7[0x10] - uVar11;
                  iStack_5c = (puVar7[0x11] - ((int)uVar11 >> 0x1f)) -
                              (uint)((uint)puVar7[0x10] < uVar11);
                  iVar18 = FUN_0c134990(&iStack_60);
                  cRam201202f4 = '\0';
                  *(short *)(puVar7 + 2) = (short)*(undefined4 *)(iVar18 + 0x14) + 0x76c;
                  *(char *)((int)puVar7 + 10) = (char)*(undefined4 *)(iVar18 + 0x10) + '\x01';
                  *(char *)((int)puVar7 + 0xb) = (char)*(undefined4 *)(iVar18 + 0xc);
                  *(char *)(puVar7 + 3) = (char)*(undefined4 *)(iVar18 + 8);
                  *(char *)((int)puVar7 + 0xd) = (char)*(undefined4 *)(iVar18 + 4);
                }
              }
              iStack_68 = iStack_68 + 1;
              *(undefined1 *)(puVar7 + 0x12) = 1;
              puVar7[0xe] = 5;
              puVar7[0xf] = 0;
              *puVar7 = *(undefined4 *)(*(int *)(pcVar14 + 0x14) + iVar16 * 0x38);
            }
          }
          iVar18 = *(int *)(pcVar14 + 0x14);
          uVar11 = *(uint *)(iVar18 + iVar16 * 0x38);
          iVar16 = iVar16 + 1;
          if (uVar11 <= uRam200dcc6c) break;
          uRam200dcc6c = uVar11;
          if ((int)(uint)*(ushort *)(pcVar14 + 0x10) <= iVar16) goto code_r0x0c5bf9d0;
        }
        uVar11 = uRam200dcc6c;
      } while (iVar16 < (int)(uint)*(ushort *)(pcVar14 + 0x10));
    }
code_r0x0c5bf9d0:
    uRam200dcc6c = uVar11 + 1;
    goto code_r0x0c5bf580;
  case '\x14':
    FUN_0c130d20(6,0x2cbf0768,0x2cbf01bc,0x2cd405e0);
    iVar16 = *(int *)(pcVar14 + 0x10);
    if (pcVar14[0x16] == '\x02') {
      piVar3 = (int *)func_0x0c4c8c50(0x200dcc54);
      while (piVar3 != (int *)0x0) {
        if (iVar16 == *piVar3) {
          piVar4 = (int *)func_0x0c4c91a0(0x200dcc60);
          FUN_0c5be440(piVar4 + 2,piVar3 + 2);
          *(undefined2 *)((int)piVar4 + 0x4a) = *(undefined2 *)((int)piVar3 + 0x4a);
          *(char *)(piVar4 + 0x13) = (char)piVar3[0x13];
          *(undefined1 *)((int)piVar4 + 0x4d) = *(undefined1 *)((int)piVar3 + 0x4d);
          *(undefined1 *)((int)piVar4 + 0x4e) = *(undefined1 *)((int)piVar3 + 0x4e);
          *(undefined1 *)((int)piVar4 + 0x4f) = *(undefined1 *)((int)piVar3 + 0x4f);
          *(undefined1 *)((int)piVar4 + 0x51) = *(undefined1 *)((int)piVar3 + 0x51);
          *piVar4 = *piVar3;
          iVar16 = piVar3[0x11];
          piVar4[0x10] = piVar3[0x10];
          piVar4[0x11] = iVar16;
          if (piVar3[0xf] != 0 || (uint)piVar3[0xf] < (uint)(5 < (uint)piVar3[0xe])) {
            generate_other_slots_config();
            piVar3[0xe] = 5;
            piVar3[0xf] = 0;
          }
          if (*piVar3 != 0) {
            FUN_0c5c4a58();
          }
          func_0x0c4c7e88(0x200dcc54,piVar3);
          if (piVar3[6] != 0) {
            func_0x0c4c7aa8();
            piVar3[6] = 0;
          }
          uVar11 = (uint)*(ushort *)(piVar3 + 0xc);
          if ((uVar11 == 0) || (iVar16 = piVar3[0xd], iVar16 == 0)) goto code_r0x0c5bf1d2;
          iVar18 = 0;
          goto code_r0x0c5bf700;
        }
        piVar3 = (int *)func_0x0c4c84f8(0x200dcc54);
      }
      piVar4 = (int *)func_0x0c4c8c50(0x200dcc60);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return;
        }
        if (iVar16 == *piVar4) break;
        piVar4 = (int *)func_0x0c4c84f8(0x200dcc60);
      }
    }
    else {
      piVar3 = (int *)func_0x0c4c8c50(0x200dcc60);
      while (piVar3 != (int *)0x0) {
        if (iVar16 == *piVar3) {
          piVar4 = (int *)func_0x0c4c91a0(0x200dcc54);
          FUN_0c5be440(piVar4 + 2,piVar3 + 2);
          *(undefined2 *)((int)piVar4 + 0x4a) = *(undefined2 *)((int)piVar3 + 0x4a);
          *(char *)(piVar4 + 0x13) = (char)piVar3[0x13];
          *(undefined1 *)((int)piVar4 + 0x4d) = *(undefined1 *)((int)piVar3 + 0x4d);
          *(undefined1 *)((int)piVar4 + 0x4e) = *(undefined1 *)((int)piVar3 + 0x4e);
          *(undefined1 *)((int)piVar4 + 0x4f) = *(undefined1 *)((int)piVar3 + 0x4f);
          *(undefined1 *)((int)piVar4 + 0x51) = *(undefined1 *)((int)piVar3 + 0x51);
          *piVar4 = *piVar3;
          iVar16 = piVar3[0x11];
          piVar4[0x10] = piVar3[0x10];
          piVar4[0x11] = iVar16;
          FUN_0c5be8b4(piVar4);
          *(undefined1 *)(piVar4 + 0x12) = 1;
          func_0x0c4c7e88(0x200dcc60,piVar3);
          if (piVar3[6] == 0) {
            uVar1 = *(ushort *)(piVar3 + 0xc);
          }
          else {
            func_0x0c4c7aa8();
            uVar1 = *(ushort *)(piVar3 + 0xc);
            piVar3[6] = 0;
          }
          uVar11 = (uint)uVar1;
          if ((uVar11 == 0) || (iVar16 = piVar3[0xd], iVar16 == 0)) goto code_r0x0c5bf1d2;
          iVar18 = 0;
          goto code_r0x0c5bf194;
        }
        piVar3 = (int *)func_0x0c4c84f8(0x200dcc60);
      }
      piVar4 = (int *)func_0x0c4c8c50(0x200dcc54);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return;
        }
        if (iVar16 == *piVar4) break;
        piVar4 = (int *)func_0x0c4c84f8(0x200dcc54);
      }
    }
  }
  goto code_r0x0c5bf1d2;
  while( true ) {
    func_0x0c4c7aa8();
    iVar18 = iVar18 + 1;
    *(undefined4 *)(piVar3[0xd] + iVar17 + 4) = 0;
    uVar11 = (uint)*(ushort *)(piVar3 + 0xc);
    iVar16 = piVar3[0xd];
    if ((int)uVar11 <= iVar18) break;
code_r0x0c5bf700:
    iVar17 = iVar18 * 0xc;
    if (*(int *)(iVar16 + iVar18 * 0xc + 4) == 0) {
      iVar18 = iVar18 + 1;
      if ((int)uVar11 <= iVar18) break;
      goto code_r0x0c5bf700;
    }
  }
  if (iVar16 != 0) {
    func_0x0c4c7aa8(iVar16);
    piVar3[0xd] = 0;
  }
  goto code_r0x0c5bf1d2;
  while( true ) {
    func_0x0c4c7aa8();
    iVar18 = iVar18 + 1;
    *(undefined4 *)(piVar3[0xd] + iVar17 + 4) = 0;
    uVar11 = (uint)*(ushort *)(piVar3 + 0xc);
    iVar16 = piVar3[0xd];
    if ((int)uVar11 <= iVar18) break;
code_r0x0c5bf194:
    iVar17 = iVar18 * 0xc;
    if (*(int *)(iVar16 + iVar18 * 0xc + 4) == 0) {
      iVar18 = iVar18 + 1;
      if ((int)uVar11 <= iVar18) break;
      goto code_r0x0c5bf194;
    }
  }
  if (iVar16 != 0) {
    func_0x0c4c7aa8(iVar16);
    piVar3[0xd] = 0;
  }
code_r0x0c5bf1d2:
  cVar9 = pcVar14[0x16];
  *(char *)((int)piVar4 + 0x21) = cVar9;
  iVar16 = *(int *)(pcVar14 + 0x1c);
  piVar4[10] = *(int *)(pcVar14 + 0x18);
  piVar4[0xb] = iVar16;
  uVar11 = (uint)*(ushort *)(pcVar14 + 0x20);
  if (uVar11 != 0) {
    iVar18 = 0;
    iVar16 = 0;
    uVar10 = (uint)*(ushort *)(piVar4 + 0xc);
    while (uVar10 != 0) {
      uVar12 = 0;
      pcVar13 = (char *)piVar4[0xd];
      do {
        uVar12 = uVar12 + 1;
        if (*pcVar13 == *(char *)(*(int *)(pcVar14 + 0x24) + iVar18)) {
          pcVar13[1] = *(char *)(*(int *)(pcVar14 + 0x24) + iVar18 + 1);
          uVar11 = (uint)*(ushort *)(pcVar14 + 0x20);
          if ((int)uVar11 <= iVar16 + 1) goto code_r0x0c5bf576;
          uVar10 = (uint)*(ushort *)(piVar4 + 0xc);
          goto code_r0x0c5bf232;
        }
        pcVar13 = pcVar13 + 0xc;
      } while (uVar12 != uVar10);
      if ((int)uVar11 <= iVar16 + 1) break;
code_r0x0c5bf232:
      iVar16 = iVar16 + 1;
      iVar18 = iVar18 + 0xc;
    }
code_r0x0c5bf576:
    cVar9 = *(char *)((int)piVar4 + 0x21);
  }
  if (((cVar9 == '\x02') && ((char)piVar4[5] != '\x0f')) && ((char)piVar4[5] != '\0')) {
    FUN_0c5beaf0(piVar4);
  }
code_r0x0c5bf580:
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
  sVar2 = func_0x0c4c8df0(0x200dcc60);
  if (sVar2 != 0) {
    FUN_0c5be0ac(1);
    FUN_0c5c096c(0x200dcc60,1);
  }
  sVar2 = func_0x0c4c8df0(0x200dcc54);
  if (sVar2 != 0) {
    FUN_0c5be0ac(0);
    FUN_0c5c096c(0x200dcc54,0);
  }
  FUN_0c5c2fb8();
  FUN_0c5c26f8();
  FUN_0c5c14d4();
  FUN_0c5c3cd4();
  return;
}


