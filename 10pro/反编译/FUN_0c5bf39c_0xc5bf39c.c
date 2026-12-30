// FUN_0c5bf39c @ 0xc5bf39c  (thumb)

void FUN_0c5bf39c(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r4;
  uint unaff_r6;
  int *piVar14;
  int iVar15;
  int *unaff_r7;
  uint unaff_r8;
  int *piVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  
  while (param_1 != 0) {
    param_1 = func_0x0c4c8810();
    pcVar1 = (char *)(param_2 + 0x1f);
    param_2 = param_1;
    if (*pcVar1 == '\x03') {
      unaff_r8 = unaff_r8 + 1 & 0xffff;
    }
  }
  piVar16 = (int *)(uint)*(ushort *)(unaff_r4 + 0x10);
  FUN_0c130d20(3,0x2cbf0464,0x2cbf01bc,0x2cd405c8);
  if ((piVar16 == (int *)0x0) && (unaff_r6 != unaff_r8)) {
    FUN_0c130d20(3,0x2cbf04a0,0x2cbf01bc,0x2cd405c8);
  }
  else {
    if ((piVar16 == (int *)(unaff_r6 - unaff_r8)) ||
       ((uVar3 = func_0x0c4c8df0(0x200dcc54), 0x13 < uVar3 ||
        (uVar3 = func_0x0c4c8df0(0x200dcc60), 0x13 < uVar3)))) {
      piVar5 = (int *)func_0x0c4c8c50(0x200dcc54);
      piVar14 = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar14 = (int *)0x0;
        do {
          while (*(char *)((int)piVar5 + 0x1f) != '\x03') {
            if (*(int *)(*(int *)(unaff_r4 + 0x14) + (int)piVar14 * 0x38) != *piVar5) {
              FUN_0c130d20(3,0x2cbf04e4,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            iVar6 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + (int)piVar14 * 0x38 + 8,piVar5 + 2);
            if (iVar6 != 0) {
              FUN_0c130d20(3,0x2cbf0530,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            piVar5 = (int *)func_0x0c4c84f8(0x200dcc54,piVar5);
            piVar14 = (int *)((int)piVar14 + 1);
            if ((piVar5 == (int *)0x0) || (piVar14 == (int *)0x14)) goto LAB_0c5bf42e;
          }
          piVar5 = (int *)func_0x0c4c84f8(0x200dcc54,piVar5);
        } while (piVar5 != (int *)0x0);
      }
LAB_0c5bf42e:
      if ((int)piVar14 < (int)piVar16) {
        iVar6 = (int)piVar14 * 0x38;
        do {
          if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar6 + 0x21) != '\x01') {
            FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
            piVar7 = (int *)func_0x0c4c9050(0x200dcc60);
            piVar5 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c5bf4de;
            goto LAB_0c5bf486;
          }
          uVar3 = func_0x0c4c8df0(0x200dcc54);
          piVar14 = (int *)((int)piVar14 + 1);
          if (uVar3 < 0x14) {
            FUN_0c130d20(3,0x2cbf0560,0x2cbf01bc,0x2cd405c8);
            goto LAB_0c5bf7de;
          }
          iVar6 = iVar6 + 0x38;
        } while (piVar16 != piVar14);
      }
      FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
      piVar7 = (int *)func_0x0c4c9050(0x200dcc60);
      if (piVar7 != (int *)0x0) {
LAB_0c5bf486:
        piVar5 = (int *)0x0;
        do {
          while (iVar6 = (int)piVar5 + (int)piVar14, *(char *)((int)piVar7 + 0x1f) != '\x03') {
            if ((int)piVar16 <= iVar6) {
              FUN_0c130d20(3,0x2cbf05b0,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            if (*(int *)(*(int *)(unaff_r4 + 0x14) + iVar6 * 0x38) != *piVar7) {
              FUN_0c130d20(3,0x2cbf05d4,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            iVar6 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + iVar6 * 0x38 + 8,piVar7 + 2);
            if (iVar6 != 0) {
              FUN_0c130d20(3,0x2cbf061c,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            piVar7 = (int *)func_0x0c4c8810(0x200dcc60,piVar7);
            piVar5 = (int *)((int)piVar5 + 1);
            if ((piVar7 == (int *)0x0) || (piVar5 == (int *)0x14)) goto LAB_0c5bf4de;
          }
          piVar7 = (int *)func_0x0c4c8810(0x200dcc60,piVar7);
        } while (piVar7 != (int *)0x0);
LAB_0c5bf4de:
        if ((int)piVar5 + (int)piVar14 < (int)piVar16) {
          iVar6 = ((int)piVar5 + (int)piVar14) * 0x38;
          do {
            if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar6 + 0x21) != '\x02') break;
            uVar3 = func_0x0c4c8df0(0x200dcc60);
            piVar5 = (int *)((int)piVar5 + 1);
            if (uVar3 < 0x14) {
              FUN_0c130d20(3,0x2cbf064c,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            iVar6 = iVar6 + 0x38;
          } while ((int)piVar14 + (int)piVar5 < (int)piVar16);
        }
      }
      FUN_0c130d20(6,0x2cbf0668,0x2cbf01bc,0x2cd405c8);
      FUN_0c130d20(6,0x2cb93080,0x2cbf01bc,0x2cd405e0);
      return;
    }
    FUN_0c130d20(3,0x2cbf04c0,0x2cbf01bc,0x2cd405c8);
  }
LAB_0c5bf7de:
  sVar4 = func_0x0c4c8df0(0x200dcc54);
  if (sVar4 != 0) {
    for (piVar16 = (int *)func_0x0c4c8c50(0x200dcc54); piVar16 != (int *)0x0;
        piVar16 = (int *)func_0x0c4c84f8(0x200dcc54,piVar16)) {
      if (((char)piVar16[5] != '\x0f') && (*(char *)((int)piVar16 + 0x1f) != '\x03')) {
        if (piVar16[0xf] != 0 || (uint)piVar16[0xf] < (uint)(5 < (uint)piVar16[0xe])) {
          generate_other_slots_config();
          piVar16[0xe] = 5;
          piVar16[0xf] = 0;
        }
        if (*piVar16 != 0) {
          FUN_0c5c4a58();
        }
      }
    }
  }
  FUN_0c5c0c78();
  iVar6 = func_0x0c4c9050(0x200dcc60);
  while (iVar17 = iVar6, iVar17 != 0) {
    iVar6 = func_0x0c4c8810(0x200dcc60,iVar17);
    if (*(char *)(iVar17 + 0x1f) != '\x03') {
      func_0x0c4c7e88(0x200dcc60,iVar17);
      if (*(int *)(iVar17 + 0x18) != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(iVar17 + 0x18) = 0;
      }
      uVar11 = (uint)*(ushort *)(iVar17 + 0x30);
      if ((uVar11 != 0) && (iVar10 = *(int *)(iVar17 + 0x34), iVar10 != 0)) {
        iVar15 = 0;
        do {
          while (iVar18 = iVar15 * 0xc, *(int *)(iVar10 + iVar15 * 0xc + 4) != 0) {
            func_0x0c4c7aa8();
            iVar15 = iVar15 + 1;
            *(undefined4 *)(*(int *)(iVar17 + 0x34) + iVar18 + 4) = 0;
            uVar11 = (uint)*(ushort *)(iVar17 + 0x30);
            iVar10 = *(int *)(iVar17 + 0x34);
            if ((int)uVar11 <= iVar15) goto LAB_0c5bf86a;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)uVar11);
LAB_0c5bf86a:
        if (iVar10 != 0) {
          func_0x0c4c7aa8(iVar10);
          *(undefined4 *)(iVar17 + 0x34) = 0;
        }
      }
    }
  }
  iVar6 = func_0x0c4c9050(0x200dcc54);
  while (iVar17 = iVar6, iVar17 != 0) {
    iVar6 = func_0x0c4c8810(0x200dcc54,iVar17);
    if (*(char *)(iVar17 + 0x1f) != '\x03') {
      func_0x0c4c7e88(0x200dcc54,iVar17);
      if (*(int *)(iVar17 + 0x18) != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(iVar17 + 0x18) = 0;
      }
      uVar11 = (uint)*(ushort *)(iVar17 + 0x30);
      if ((uVar11 != 0) && (iVar10 = *(int *)(iVar17 + 0x34), iVar10 != 0)) {
        iVar15 = 0;
        do {
          while (iVar18 = iVar15 * 0xc, *(int *)(iVar10 + iVar15 * 0xc + 4) != 0) {
            func_0x0c4c7aa8();
            iVar15 = iVar15 + 1;
            *(undefined4 *)(*(int *)(iVar17 + 0x34) + iVar18 + 4) = 0;
            uVar11 = (uint)*(ushort *)(iVar17 + 0x30);
            iVar10 = *(int *)(iVar17 + 0x34);
            if ((int)uVar11 <= iVar15) goto LAB_0c5bf8f6;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)uVar11);
LAB_0c5bf8f6:
        if (iVar10 != 0) {
          func_0x0c4c7aa8(iVar10);
          *(undefined4 *)(iVar17 + 0x34) = 0;
        }
      }
    }
  }
  iVar6 = 0;
  iRam201202f8 = 0;
  if (*(short *)(unaff_r4 + 0x10) == 0) {
    FUN_0c130d20(6,0x2cbf0698,0x2cbf01bc,0x2cd4059c);
    FUN_0c5c26f8();
    FUN_0c5c14d4();
    FUN_0c5c3cd4();
    FUN_0c5c2fb8();
  }
  else {
    FUN_0c130d20(6,0x2cbf06b8,0x2cbf01bc,0x2cd4059c);
    uVar11 = uRam200dcc6c;
    if (*(short *)(unaff_r4 + 0x10) != 0) {
      iVar17 = *(int *)(unaff_r4 + 0x14);
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      do {
        while( true ) {
          iVar17 = iVar17 + iVar6 * 0x38;
          iVar10 = *(int *)(iVar17 + 0xc);
          iVar15 = *(int *)(iVar17 + 0x10);
          iVar18 = *(int *)(iVar17 + 0x14);
          unaff_r7[4] = *(int *)(iVar17 + 8);
          unaff_r7[5] = iVar10;
          unaff_r7[6] = iVar15;
          unaff_r7[7] = iVar18;
          iVar10 = *(int *)(iVar17 + 0x1c);
          iVar15 = *(int *)(iVar17 + 0x20);
          iVar18 = *(int *)(iVar17 + 0x24);
          unaff_r7[8] = *(int *)(iVar17 + 0x18);
          unaff_r7[9] = iVar10;
          unaff_r7[10] = iVar15;
          unaff_r7[0xb] = iVar18;
          iVar10 = *(int *)(iVar17 + 0x2c);
          iVar15 = *(int *)(iVar17 + 0x30);
          iVar18 = *(int *)(iVar17 + 0x34);
          unaff_r7[0xc] = *(int *)(iVar17 + 0x28);
          unaff_r7[0xd] = iVar10;
          unaff_r7[0xe] = iVar15;
          unaff_r7[0xf] = iVar18;
          cVar2 = *(char *)((int)unaff_r7 + 0x29);
          FUN_0c130d20(6,0x2cbf06e0,0x2cbf01bc,0x2cd4059c);
          if (((char)unaff_r7[10] != '\0') && (*(char *)((int)unaff_r7 + 0x27) != '\x03')) {
            lVar19 = FUN_0c5bdd20(unaff_r7 + 4);
            if (cVar2 == '\x01') {
              if (unaff_r7[1] < 0x14) {
                puVar8 = (undefined4 *)func_0x0c4c91a8(0x200dcc54);
                FUN_0c5be440(puVar8 + 2,unaff_r7 + 4);
                *(longlong *)(puVar8 + 0x10) = lVar19;
                if (lVar19 != 0) {
                  puVar9 = (undefined4 *)FUN_0c134990(puVar8 + 0x10);
                  *(short *)((int)puVar8 + 0x4a) = (short)puVar9[5] + 0x76c;
                  *(char *)(puVar8 + 0x13) = (char)puVar9[4] + '\x01';
                  *(char *)((int)puVar8 + 0x4d) = (char)puVar9[3];
                  *(char *)((int)puVar8 + 0x4e) = (char)puVar9[2];
                  *(char *)((int)puVar8 + 0x4f) = (char)puVar9[1];
                  if (*(char *)((int)puVar8 + 0xe) != '\0') {
                    *(char *)((int)puVar8 + 0x51) = (char)*puVar9;
                  }
                  if ((*(char *)((int)puVar8 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                    iVar17 = puVar8[0x11];
                    uVar11 = *(uint *)(iRam201202f8 + 0x24);
                    uVar13 = puVar8[0x10];
                    unaff_r7[2] = uVar13 - uVar11;
                    unaff_r7[3] = (iVar17 - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11);
                    iVar17 = FUN_0c134990(unaff_r7 + 2);
                    cRam201202f4 = '\0';
                    *(short *)(puVar8 + 2) = (short)*(undefined4 *)(iVar17 + 0x14) + 0x76c;
                    *(char *)((int)puVar8 + 10) = (char)*(undefined4 *)(iVar17 + 0x10) + '\x01';
                    *(char *)((int)puVar8 + 0xb) = (char)*(undefined4 *)(iVar17 + 0xc);
                    *(char *)(puVar8 + 3) = (char)*(undefined4 *)(iVar17 + 8);
                    *(char *)((int)puVar8 + 0xd) = (char)*(undefined4 *)(iVar17 + 4);
                  }
                }
                uVar12 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar6 * 0x38);
                *(undefined1 *)(puVar8 + 0x12) = 1;
                *puVar8 = uVar12;
                FUN_0c5be8b4(puVar8);
                unaff_r7[1] = unaff_r7[1] + 1;
              }
            }
            else if ((cVar2 == '\x02') && (*unaff_r7 < 0x14)) {
              puVar8 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
              FUN_0c5be440(puVar8 + 2,unaff_r7 + 4);
              *(longlong *)(puVar8 + 0x10) = lVar19;
              if (lVar19 != 0) {
                puVar9 = (undefined4 *)FUN_0c134990(puVar8 + 0x10);
                *(short *)((int)puVar8 + 0x4a) = (short)puVar9[5] + 0x76c;
                *(char *)(puVar8 + 0x13) = (char)puVar9[4] + '\x01';
                *(char *)((int)puVar8 + 0x4d) = (char)puVar9[3];
                *(char *)((int)puVar8 + 0x4e) = (char)puVar9[2];
                *(char *)((int)puVar8 + 0x4f) = (char)puVar9[1];
                if (*(char *)((int)puVar8 + 0xe) != '\0') {
                  *(char *)((int)puVar8 + 0x51) = (char)*puVar9;
                }
                if ((*(char *)((int)puVar8 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                  iVar17 = puVar8[0x11];
                  uVar11 = *(uint *)(iRam201202f8 + 0x24);
                  uVar13 = puVar8[0x10];
                  unaff_r7[2] = uVar13 - uVar11;
                  unaff_r7[3] = (iVar17 - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11);
                  iVar17 = FUN_0c134990(unaff_r7 + 2);
                  cRam201202f4 = '\0';
                  *(short *)(puVar8 + 2) = (short)*(undefined4 *)(iVar17 + 0x14) + 0x76c;
                  *(char *)((int)puVar8 + 10) = (char)*(undefined4 *)(iVar17 + 0x10) + '\x01';
                  *(char *)((int)puVar8 + 0xb) = (char)*(undefined4 *)(iVar17 + 0xc);
                  *(char *)(puVar8 + 3) = (char)*(undefined4 *)(iVar17 + 8);
                  *(char *)((int)puVar8 + 0xd) = (char)*(undefined4 *)(iVar17 + 4);
                }
              }
              *unaff_r7 = *unaff_r7 + 1;
              *(undefined1 *)(puVar8 + 0x12) = 1;
              puVar8[0xe] = 5;
              puVar8[0xf] = 0;
              *puVar8 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar6 * 0x38);
            }
          }
          iVar17 = *(int *)(unaff_r4 + 0x14);
          uVar11 = *(uint *)(iVar17 + iVar6 * 0x38);
          iVar6 = iVar6 + 1;
          if (uVar11 <= uRam200dcc6c) break;
          uRam200dcc6c = uVar11;
          if ((int)(uint)*(ushort *)(unaff_r4 + 0x10) <= iVar6) goto LAB_0c5bf580;
        }
        uVar11 = uRam200dcc6c;
      } while (iVar6 < (int)(uint)*(ushort *)(unaff_r4 + 0x10));
    }
LAB_0c5bf580:
    uRam200dcc6c = uVar11 + 1;
    FUN_0c5c0c78();
    FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
    sVar4 = func_0x0c4c8df0(0x200dcc60);
    if (sVar4 != 0) {
      FUN_0c5be0ac(1);
      FUN_0c5c096c(0x200dcc60,1);
    }
    sVar4 = func_0x0c4c8df0(0x200dcc54);
    if (sVar4 != 0) {
      FUN_0c5be0ac(0);
      FUN_0c5c096c(0x200dcc54,0);
    }
    FUN_0c5c2fb8();
    FUN_0c5c26f8();
    FUN_0c5c14d4();
    FUN_0c5c3cd4();
  }
  return;
}


