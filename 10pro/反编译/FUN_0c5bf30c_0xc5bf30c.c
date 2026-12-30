// FUN_0c5bf30c @ 0xc5bf30c  (thumb)

void FUN_0c5bf30c(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *unaff_r7;
  uint uVar16;
  int *piVar17;
  int iVar18;
  longlong lVar19;
  
  param_2 = param_2 * -0x80000000;
  FUN_0c130d20(6,0x2cbf0408,0x2cbf01bc,0x2cd405e0);
  iVar5 = FUN_0c5c2fa4();
  if (iVar5 == 0) {
    iVar6 = func_0x0c4c8df0(0x200dcc54);
    iVar7 = func_0x0c4c8df0(0x200dcc60);
    iVar5 = func_0x0c4c9050(0x200dcc60);
    uVar13 = iVar6 + iVar7 & 0xffff;
    if (iVar5 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      do {
        iVar6 = func_0x0c4c8810(0x200dcc60);
        if (*(char *)(iVar5 + 0x1f) == '\x03') {
          uVar16 = uVar16 + 1 & 0xffff;
        }
        iVar5 = iVar6;
      } while (iVar6 != 0);
    }
    iVar5 = func_0x0c4c9050(0x200dcc54);
    while (iVar5 != 0) {
      iVar6 = func_0x0c4c8810(0x200dcc54);
      pcVar1 = (char *)(iVar5 + 0x1f);
      iVar5 = iVar6;
      if (*pcVar1 == '\x03') {
        uVar16 = uVar16 + 1 & 0xffff;
      }
    }
    piVar17 = (int *)(uint)*(ushort *)(param_2 + 0x10);
    FUN_0c130d20(3,0x2cbf0464,0x2cbf01bc,0x2cd405c8);
    if ((piVar17 == (int *)0x0) && (uVar13 != uVar16)) {
      FUN_0c130d20(3,0x2cbf04a0,0x2cbf01bc,0x2cd405c8);
    }
    else {
      if ((piVar17 == (int *)(uVar13 - uVar16)) ||
         ((uVar3 = func_0x0c4c8df0(0x200dcc54), 0x13 < uVar3 ||
          (uVar3 = func_0x0c4c8df0(0x200dcc60), 0x13 < uVar3)))) {
        piVar8 = (int *)func_0x0c4c8c50(0x200dcc54);
        piVar14 = piVar8;
        if (piVar8 != (int *)0x0) {
          piVar14 = (int *)0x0;
          do {
            while (*(char *)((int)piVar8 + 0x1f) != '\x03') {
              if (*(int *)(*(int *)(param_2 + 0x14) + (int)piVar14 * 0x38) != *piVar8) {
                FUN_0c130d20(3,0x2cbf04e4,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              iVar5 = FUN_0c5bddd4(*(int *)(param_2 + 0x14) + (int)piVar14 * 0x38 + 8,piVar8 + 2);
              if (iVar5 != 0) {
                FUN_0c130d20(3,0x2cbf0530,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              piVar8 = (int *)func_0x0c4c84f8(0x200dcc54,piVar8);
              piVar14 = (int *)((int)piVar14 + 1);
              if ((piVar8 == (int *)0x0) || (piVar14 == (int *)0x14)) goto LAB_0c5bf42e;
            }
            piVar8 = (int *)func_0x0c4c84f8(0x200dcc54,piVar8);
          } while (piVar8 != (int *)0x0);
        }
LAB_0c5bf42e:
        if ((int)piVar14 < (int)piVar17) {
          iVar5 = (int)piVar14 * 0x38;
          do {
            if (*(char *)(*(int *)(param_2 + 0x14) + iVar5 + 0x21) != '\x01') {
              FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
              piVar9 = (int *)func_0x0c4c9050(0x200dcc60);
              piVar8 = piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c5bf4de;
              goto LAB_0c5bf486;
            }
            uVar3 = func_0x0c4c8df0(0x200dcc54);
            piVar14 = (int *)((int)piVar14 + 1);
            if (uVar3 < 0x14) {
              FUN_0c130d20(3,0x2cbf0560,0x2cbf01bc,0x2cd405c8);
              goto LAB_0c5bf7de;
            }
            iVar5 = iVar5 + 0x38;
          } while (piVar17 != piVar14);
        }
        FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
        piVar9 = (int *)func_0x0c4c9050(0x200dcc60);
        if (piVar9 != (int *)0x0) {
LAB_0c5bf486:
          piVar8 = (int *)0x0;
          do {
            while (iVar5 = (int)piVar8 + (int)piVar14, *(char *)((int)piVar9 + 0x1f) != '\x03') {
              if ((int)piVar17 <= iVar5) {
                FUN_0c130d20(3,0x2cbf05b0,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              if (*(int *)(*(int *)(param_2 + 0x14) + iVar5 * 0x38) != *piVar9) {
                FUN_0c130d20(3,0x2cbf05d4,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              iVar5 = FUN_0c5bddd4(*(int *)(param_2 + 0x14) + iVar5 * 0x38 + 8,piVar9 + 2);
              if (iVar5 != 0) {
                FUN_0c130d20(3,0x2cbf061c,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              piVar9 = (int *)func_0x0c4c8810(0x200dcc60,piVar9);
              piVar8 = (int *)((int)piVar8 + 1);
              if ((piVar9 == (int *)0x0) || (piVar8 == (int *)0x14)) goto LAB_0c5bf4de;
            }
            piVar9 = (int *)func_0x0c4c8810(0x200dcc60,piVar9);
          } while (piVar9 != (int *)0x0);
LAB_0c5bf4de:
          if ((int)piVar8 + (int)piVar14 < (int)piVar17) {
            iVar5 = ((int)piVar8 + (int)piVar14) * 0x38;
            do {
              if (*(char *)(*(int *)(param_2 + 0x14) + iVar5 + 0x21) != '\x02') break;
              uVar3 = func_0x0c4c8df0(0x200dcc60);
              piVar8 = (int *)((int)piVar8 + 1);
              if (uVar3 < 0x14) {
                FUN_0c130d20(3,0x2cbf064c,0x2cbf01bc,0x2cd405c8);
                goto LAB_0c5bf7de;
              }
              iVar5 = iVar5 + 0x38;
            } while ((int)piVar14 + (int)piVar8 < (int)piVar17);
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
      for (piVar17 = (int *)func_0x0c4c8c50(0x200dcc54); piVar17 != (int *)0x0;
          piVar17 = (int *)func_0x0c4c84f8(0x200dcc54,piVar17)) {
        if (((char)piVar17[5] != '\x0f') && (*(char *)((int)piVar17 + 0x1f) != '\x03')) {
          if (piVar17[0xf] != 0 || (uint)piVar17[0xf] < (uint)(5 < (uint)piVar17[0xe])) {
            generate_other_slots_config();
            piVar17[0xe] = 5;
            piVar17[0xf] = 0;
          }
          if (*piVar17 != 0) {
            FUN_0c5c4a58();
          }
        }
      }
    }
    FUN_0c5c0c78();
    iVar5 = func_0x0c4c9050(0x200dcc60);
    while (iVar6 = iVar5, iVar6 != 0) {
      iVar5 = func_0x0c4c8810(0x200dcc60,iVar6);
      if (*(char *)(iVar6 + 0x1f) != '\x03') {
        func_0x0c4c7e88(0x200dcc60,iVar6);
        if (*(int *)(iVar6 + 0x18) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar6 + 0x18) = 0;
        }
        uVar13 = (uint)*(ushort *)(iVar6 + 0x30);
        if ((uVar13 != 0) && (iVar7 = *(int *)(iVar6 + 0x34), iVar7 != 0)) {
          iVar15 = 0;
          do {
            while (iVar18 = iVar15 * 0xc, *(int *)(iVar7 + iVar15 * 0xc + 4) != 0) {
              func_0x0c4c7aa8();
              iVar15 = iVar15 + 1;
              *(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar18 + 4) = 0;
              uVar13 = (uint)*(ushort *)(iVar6 + 0x30);
              iVar7 = *(int *)(iVar6 + 0x34);
              if ((int)uVar13 <= iVar15) goto LAB_0c5bf86a;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)uVar13);
LAB_0c5bf86a:
          if (iVar7 != 0) {
            func_0x0c4c7aa8(iVar7);
            *(undefined4 *)(iVar6 + 0x34) = 0;
          }
        }
      }
    }
    iVar5 = func_0x0c4c9050(0x200dcc54);
    while (iVar6 = iVar5, iVar6 != 0) {
      iVar5 = func_0x0c4c8810(0x200dcc54,iVar6);
      if (*(char *)(iVar6 + 0x1f) != '\x03') {
        func_0x0c4c7e88(0x200dcc54,iVar6);
        if (*(int *)(iVar6 + 0x18) != 0) {
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar6 + 0x18) = 0;
        }
        uVar13 = (uint)*(ushort *)(iVar6 + 0x30);
        if ((uVar13 != 0) && (iVar7 = *(int *)(iVar6 + 0x34), iVar7 != 0)) {
          iVar15 = 0;
          do {
            while (iVar18 = iVar15 * 0xc, *(int *)(iVar7 + iVar15 * 0xc + 4) != 0) {
              func_0x0c4c7aa8();
              iVar15 = iVar15 + 1;
              *(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar18 + 4) = 0;
              uVar13 = (uint)*(ushort *)(iVar6 + 0x30);
              iVar7 = *(int *)(iVar6 + 0x34);
              if ((int)uVar13 <= iVar15) goto LAB_0c5bf8f6;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)uVar13);
LAB_0c5bf8f6:
          if (iVar7 != 0) {
            func_0x0c4c7aa8(iVar7);
            *(undefined4 *)(iVar6 + 0x34) = 0;
          }
        }
      }
    }
    iVar5 = 0;
    iRam201202f8 = 0;
    if (*(short *)(param_2 + 0x10) == 0) {
      FUN_0c130d20(6,0x2cbf0698,0x2cbf01bc,0x2cd4059c);
      FUN_0c5c26f8();
      FUN_0c5c14d4();
      FUN_0c5c3cd4();
      FUN_0c5c2fb8();
    }
    else {
      FUN_0c130d20(6,0x2cbf06b8,0x2cbf01bc,0x2cd4059c);
      uVar13 = uRam200dcc6c;
      if (*(short *)(param_2 + 0x10) != 0) {
        iVar6 = *(int *)(param_2 + 0x14);
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        do {
          while( true ) {
            iVar6 = iVar6 + iVar5 * 0x38;
            iVar7 = *(int *)(iVar6 + 0xc);
            iVar15 = *(int *)(iVar6 + 0x10);
            iVar18 = *(int *)(iVar6 + 0x14);
            unaff_r7[4] = *(int *)(iVar6 + 8);
            unaff_r7[5] = iVar7;
            unaff_r7[6] = iVar15;
            unaff_r7[7] = iVar18;
            iVar7 = *(int *)(iVar6 + 0x1c);
            iVar15 = *(int *)(iVar6 + 0x20);
            iVar18 = *(int *)(iVar6 + 0x24);
            unaff_r7[8] = *(int *)(iVar6 + 0x18);
            unaff_r7[9] = iVar7;
            unaff_r7[10] = iVar15;
            unaff_r7[0xb] = iVar18;
            iVar7 = *(int *)(iVar6 + 0x2c);
            iVar15 = *(int *)(iVar6 + 0x30);
            iVar18 = *(int *)(iVar6 + 0x34);
            unaff_r7[0xc] = *(int *)(iVar6 + 0x28);
            unaff_r7[0xd] = iVar7;
            unaff_r7[0xe] = iVar15;
            unaff_r7[0xf] = iVar18;
            cVar2 = *(char *)((int)unaff_r7 + 0x29);
            FUN_0c130d20(6,0x2cbf06e0,0x2cbf01bc,0x2cd4059c);
            if (((char)unaff_r7[10] != '\0') && (*(char *)((int)unaff_r7 + 0x27) != '\x03')) {
              lVar19 = FUN_0c5bdd20(unaff_r7 + 4);
              if (cVar2 == '\x01') {
                if (unaff_r7[1] < 0x14) {
                  puVar10 = (undefined4 *)func_0x0c4c91a8(0x200dcc54);
                  FUN_0c5be440(puVar10 + 2,unaff_r7 + 4);
                  *(longlong *)(puVar10 + 0x10) = lVar19;
                  if (lVar19 != 0) {
                    puVar11 = (undefined4 *)FUN_0c134990(puVar10 + 0x10);
                    *(short *)((int)puVar10 + 0x4a) = (short)puVar11[5] + 0x76c;
                    *(char *)(puVar10 + 0x13) = (char)puVar11[4] + '\x01';
                    *(char *)((int)puVar10 + 0x4d) = (char)puVar11[3];
                    *(char *)((int)puVar10 + 0x4e) = (char)puVar11[2];
                    *(char *)((int)puVar10 + 0x4f) = (char)puVar11[1];
                    if (*(char *)((int)puVar10 + 0xe) != '\0') {
                      *(char *)((int)puVar10 + 0x51) = (char)*puVar11;
                    }
                    if ((*(char *)((int)puVar10 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                      iVar6 = puVar10[0x11];
                      uVar13 = *(uint *)(iRam201202f8 + 0x24);
                      uVar16 = puVar10[0x10];
                      unaff_r7[2] = uVar16 - uVar13;
                      unaff_r7[3] = (iVar6 - ((int)uVar13 >> 0x1f)) - (uint)(uVar16 < uVar13);
                      iVar6 = FUN_0c134990(unaff_r7 + 2);
                      cRam201202f4 = '\0';
                      *(short *)(puVar10 + 2) = (short)*(undefined4 *)(iVar6 + 0x14) + 0x76c;
                      *(char *)((int)puVar10 + 10) = (char)*(undefined4 *)(iVar6 + 0x10) + '\x01';
                      *(char *)((int)puVar10 + 0xb) = (char)*(undefined4 *)(iVar6 + 0xc);
                      *(char *)(puVar10 + 3) = (char)*(undefined4 *)(iVar6 + 8);
                      *(char *)((int)puVar10 + 0xd) = (char)*(undefined4 *)(iVar6 + 4);
                    }
                  }
                  uVar12 = *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar5 * 0x38);
                  *(undefined1 *)(puVar10 + 0x12) = 1;
                  *puVar10 = uVar12;
                  FUN_0c5be8b4(puVar10);
                  unaff_r7[1] = unaff_r7[1] + 1;
                }
              }
              else if ((cVar2 == '\x02') && (*unaff_r7 < 0x14)) {
                puVar10 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
                FUN_0c5be440(puVar10 + 2,unaff_r7 + 4);
                *(longlong *)(puVar10 + 0x10) = lVar19;
                if (lVar19 != 0) {
                  puVar11 = (undefined4 *)FUN_0c134990(puVar10 + 0x10);
                  *(short *)((int)puVar10 + 0x4a) = (short)puVar11[5] + 0x76c;
                  *(char *)(puVar10 + 0x13) = (char)puVar11[4] + '\x01';
                  *(char *)((int)puVar10 + 0x4d) = (char)puVar11[3];
                  *(char *)((int)puVar10 + 0x4e) = (char)puVar11[2];
                  *(char *)((int)puVar10 + 0x4f) = (char)puVar11[1];
                  if (*(char *)((int)puVar10 + 0xe) != '\0') {
                    *(char *)((int)puVar10 + 0x51) = (char)*puVar11;
                  }
                  if ((*(char *)((int)puVar10 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                    iVar6 = puVar10[0x11];
                    uVar13 = *(uint *)(iRam201202f8 + 0x24);
                    uVar16 = puVar10[0x10];
                    unaff_r7[2] = uVar16 - uVar13;
                    unaff_r7[3] = (iVar6 - ((int)uVar13 >> 0x1f)) - (uint)(uVar16 < uVar13);
                    iVar6 = FUN_0c134990(unaff_r7 + 2);
                    cRam201202f4 = '\0';
                    *(short *)(puVar10 + 2) = (short)*(undefined4 *)(iVar6 + 0x14) + 0x76c;
                    *(char *)((int)puVar10 + 10) = (char)*(undefined4 *)(iVar6 + 0x10) + '\x01';
                    *(char *)((int)puVar10 + 0xb) = (char)*(undefined4 *)(iVar6 + 0xc);
                    *(char *)(puVar10 + 3) = (char)*(undefined4 *)(iVar6 + 8);
                    *(char *)((int)puVar10 + 0xd) = (char)*(undefined4 *)(iVar6 + 4);
                  }
                }
                *unaff_r7 = *unaff_r7 + 1;
                *(undefined1 *)(puVar10 + 0x12) = 1;
                puVar10[0xe] = 5;
                puVar10[0xf] = 0;
                *puVar10 = *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar5 * 0x38);
              }
            }
            iVar6 = *(int *)(param_2 + 0x14);
            uVar13 = *(uint *)(iVar6 + iVar5 * 0x38);
            iVar5 = iVar5 + 1;
            if (uVar13 <= uRam200dcc6c) break;
            uRam200dcc6c = uVar13;
            if ((int)(uint)*(ushort *)(param_2 + 0x10) <= iVar5) goto LAB_0c5bf580;
          }
          uVar13 = uRam200dcc6c;
        } while (iVar5 < (int)(uint)*(ushort *)(param_2 + 0x10));
      }
LAB_0c5bf580:
      uRam200dcc6c = uVar13 + 1;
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
  }
  else {
    FUN_0c130d20(3,0x2cbf043c,0x2cbf01bc,0x2cd405e0);
  }
  return;
}


