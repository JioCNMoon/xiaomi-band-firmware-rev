// FUN_0c5bf3e4 @ 0xc5bf3e4  (thumb)

void FUN_0c5bf3e4(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  int *unaff_r5;
  int iVar12;
  int iVar13;
  int *unaff_r7;
  int *piVar14;
  int unaff_r9;
  int iVar15;
  longlong lVar16;
  
  iVar12 = 0;
  do {
    while (*(char *)((int)unaff_r5 + 0x1f) != '\x03') {
      if (*(int *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38) != *unaff_r5) {
        FUN_0c130d20(3,0x2cbf04e4,0x2cbf01bc,0x2cd405c8);
        goto LAB_0c5bf7de;
      }
      iVar4 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38 + 8,unaff_r5 + 2);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cbf0530,0x2cbf01bc,0x2cd405c8);
        goto LAB_0c5bf7de;
      }
      unaff_r5 = (int *)func_0x0c4c84f8(0x200dcc54,unaff_r5);
      iVar12 = iVar12 + 1;
      if ((unaff_r5 == (int *)0x0) || (iVar12 == 0x14)) goto LAB_0c5bf42e;
    }
    unaff_r5 = (int *)func_0x0c4c84f8(0x200dcc54,unaff_r5);
  } while (unaff_r5 != (int *)0x0);
LAB_0c5bf42e:
  if (iVar12 < unaff_r9) {
    iVar4 = iVar12 * 0x38;
    do {
      if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar4 + 0x21) != '\x01') {
        FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
        piVar5 = (int *)func_0x0c4c9050(0x200dcc60);
        piVar14 = piVar5;
        if (piVar5 != (int *)0x0) goto LAB_0c5bf486;
        goto LAB_0c5bf4de;
      }
      uVar2 = func_0x0c4c8df0(0x200dcc54);
      iVar12 = iVar12 + 1;
      if (uVar2 < 0x14) {
        FUN_0c130d20(3,0x2cbf0560,0x2cbf01bc,0x2cd405c8);
        goto LAB_0c5bf7de;
      }
      iVar4 = iVar4 + 0x38;
    } while (unaff_r9 != iVar12);
  }
  FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
  piVar5 = (int *)func_0x0c4c9050(0x200dcc60);
  if (piVar5 != (int *)0x0) {
LAB_0c5bf486:
    piVar14 = (int *)0x0;
    do {
      while (iVar4 = (int)piVar14 + iVar12, *(char *)((int)piVar5 + 0x1f) != '\x03') {
        if (unaff_r9 <= iVar4) {
          FUN_0c130d20(3,0x2cbf05b0,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        if (*(int *)(*(int *)(unaff_r4 + 0x14) + iVar4 * 0x38) != *piVar5) {
          FUN_0c130d20(3,0x2cbf05d4,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        iVar4 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + iVar4 * 0x38 + 8,piVar5 + 2);
        if (iVar4 != 0) {
          FUN_0c130d20(3,0x2cbf061c,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        piVar5 = (int *)func_0x0c4c8810(0x200dcc60,piVar5);
        piVar14 = (int *)((int)piVar14 + 1);
        if ((piVar5 == (int *)0x0) || (piVar14 == (int *)0x14)) goto LAB_0c5bf4de;
      }
      piVar5 = (int *)func_0x0c4c8810(0x200dcc60,piVar5);
    } while (piVar5 != (int *)0x0);
LAB_0c5bf4de:
    if ((int)piVar14 + iVar12 < unaff_r9) {
      iVar4 = ((int)piVar14 + iVar12) * 0x38;
      while( true ) {
        if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar4 + 0x21) != '\x02') goto LAB_0c5bf51c;
        uVar2 = func_0x0c4c8df0(0x200dcc60);
        piVar14 = (int *)((int)piVar14 + 1);
        if (uVar2 < 0x14) break;
        iVar4 = iVar4 + 0x38;
        if (unaff_r9 <= iVar12 + (int)piVar14) goto LAB_0c5bf51c;
      }
      FUN_0c130d20(3,0x2cbf064c,0x2cbf01bc,0x2cd405c8);
LAB_0c5bf7de:
      sVar3 = func_0x0c4c8df0(0x200dcc54);
      if (sVar3 != 0) {
        for (piVar14 = (int *)func_0x0c4c8c50(0x200dcc54); piVar14 != (int *)0x0;
            piVar14 = (int *)func_0x0c4c84f8(0x200dcc54,piVar14)) {
          if (((char)piVar14[5] != '\x0f') && (*(char *)((int)piVar14 + 0x1f) != '\x03')) {
            if (piVar14[0xf] != 0 || (uint)piVar14[0xf] < (uint)(5 < (uint)piVar14[0xe])) {
              generate_other_slots_config();
              piVar14[0xe] = 5;
              piVar14[0xf] = 0;
            }
            if (*piVar14 != 0) {
              FUN_0c5c4a58();
            }
          }
        }
      }
      FUN_0c5c0c78();
      iVar12 = func_0x0c4c9050(0x200dcc60);
      while (iVar4 = iVar12, iVar4 != 0) {
        iVar12 = func_0x0c4c8810(0x200dcc60,iVar4);
        if (*(char *)(iVar4 + 0x1f) != '\x03') {
          func_0x0c4c7e88(0x200dcc60,iVar4);
          if (*(int *)(iVar4 + 0x18) != 0) {
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar4 + 0x18) = 0;
          }
          uVar9 = (uint)*(ushort *)(iVar4 + 0x30);
          if ((uVar9 != 0) && (iVar8 = *(int *)(iVar4 + 0x34), iVar8 != 0)) {
            iVar13 = 0;
            do {
              while (iVar15 = iVar13 * 0xc, *(int *)(iVar8 + iVar13 * 0xc + 4) == 0) {
                iVar13 = iVar13 + 1;
                if ((int)uVar9 <= iVar13) goto LAB_0c5bf86a;
              }
              func_0x0c4c7aa8();
              iVar13 = iVar13 + 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x34) + iVar15 + 4) = 0;
              uVar9 = (uint)*(ushort *)(iVar4 + 0x30);
              iVar8 = *(int *)(iVar4 + 0x34);
            } while (iVar13 < (int)uVar9);
LAB_0c5bf86a:
            if (iVar8 != 0) {
              func_0x0c4c7aa8(iVar8);
              *(undefined4 *)(iVar4 + 0x34) = 0;
            }
          }
        }
      }
      iVar12 = func_0x0c4c9050(0x200dcc54);
      while (iVar4 = iVar12, iVar4 != 0) {
        iVar12 = func_0x0c4c8810(0x200dcc54,iVar4);
        if (*(char *)(iVar4 + 0x1f) != '\x03') {
          func_0x0c4c7e88(0x200dcc54,iVar4);
          if (*(int *)(iVar4 + 0x18) != 0) {
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar4 + 0x18) = 0;
          }
          uVar9 = (uint)*(ushort *)(iVar4 + 0x30);
          if ((uVar9 != 0) && (iVar8 = *(int *)(iVar4 + 0x34), iVar8 != 0)) {
            iVar13 = 0;
            do {
              while (iVar15 = iVar13 * 0xc, *(int *)(iVar8 + iVar13 * 0xc + 4) == 0) {
                iVar13 = iVar13 + 1;
                if ((int)uVar9 <= iVar13) goto LAB_0c5bf8f6;
              }
              func_0x0c4c7aa8();
              iVar13 = iVar13 + 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x34) + iVar15 + 4) = 0;
              uVar9 = (uint)*(ushort *)(iVar4 + 0x30);
              iVar8 = *(int *)(iVar4 + 0x34);
            } while (iVar13 < (int)uVar9);
LAB_0c5bf8f6:
            if (iVar8 != 0) {
              func_0x0c4c7aa8(iVar8);
              *(undefined4 *)(iVar4 + 0x34) = 0;
            }
          }
        }
      }
      iVar12 = 0;
      iRam201202f8 = 0;
      if (*(short *)(unaff_r4 + 0x10) == 0) {
        FUN_0c130d20(6,0x2cbf0698,0x2cbf01bc,0x2cd4059c);
        FUN_0c5c26f8();
        FUN_0c5c14d4();
        FUN_0c5c3cd4();
        FUN_0c5c2fb8();
        return;
      }
      FUN_0c130d20(6,0x2cbf06b8,0x2cbf01bc,0x2cd4059c);
      uVar9 = uRam200dcc6c;
      if (*(short *)(unaff_r4 + 0x10) != 0) {
        iVar4 = *(int *)(unaff_r4 + 0x14);
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        do {
          while( true ) {
            iVar4 = iVar4 + iVar12 * 0x38;
            iVar8 = *(int *)(iVar4 + 0xc);
            iVar13 = *(int *)(iVar4 + 0x10);
            iVar15 = *(int *)(iVar4 + 0x14);
            unaff_r7[4] = *(int *)(iVar4 + 8);
            unaff_r7[5] = iVar8;
            unaff_r7[6] = iVar13;
            unaff_r7[7] = iVar15;
            iVar8 = *(int *)(iVar4 + 0x1c);
            iVar13 = *(int *)(iVar4 + 0x20);
            iVar15 = *(int *)(iVar4 + 0x24);
            unaff_r7[8] = *(int *)(iVar4 + 0x18);
            unaff_r7[9] = iVar8;
            unaff_r7[10] = iVar13;
            unaff_r7[0xb] = iVar15;
            iVar8 = *(int *)(iVar4 + 0x2c);
            iVar13 = *(int *)(iVar4 + 0x30);
            iVar15 = *(int *)(iVar4 + 0x34);
            unaff_r7[0xc] = *(int *)(iVar4 + 0x28);
            unaff_r7[0xd] = iVar8;
            unaff_r7[0xe] = iVar13;
            unaff_r7[0xf] = iVar15;
            cVar1 = *(char *)((int)unaff_r7 + 0x29);
            FUN_0c130d20(6,0x2cbf06e0,0x2cbf01bc,0x2cd4059c);
            if (((char)unaff_r7[10] != '\0') && (*(char *)((int)unaff_r7 + 0x27) != '\x03')) {
              lVar16 = FUN_0c5bdd20(unaff_r7 + 4);
              if (cVar1 == '\x01') {
                if (unaff_r7[1] < 0x14) {
                  puVar6 = (undefined4 *)func_0x0c4c91a8(0x200dcc54);
                  FUN_0c5be440(puVar6 + 2,unaff_r7 + 4);
                  *(longlong *)(puVar6 + 0x10) = lVar16;
                  if (lVar16 != 0) {
                    puVar7 = (undefined4 *)FUN_0c134990(puVar6 + 0x10);
                    *(short *)((int)puVar6 + 0x4a) = (short)puVar7[5] + 0x76c;
                    *(char *)(puVar6 + 0x13) = (char)puVar7[4] + '\x01';
                    *(char *)((int)puVar6 + 0x4d) = (char)puVar7[3];
                    *(char *)((int)puVar6 + 0x4e) = (char)puVar7[2];
                    *(char *)((int)puVar6 + 0x4f) = (char)puVar7[1];
                    if (*(char *)((int)puVar6 + 0xe) != '\0') {
                      *(char *)((int)puVar6 + 0x51) = (char)*puVar7;
                    }
                    if ((*(char *)((int)puVar6 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                      iVar4 = puVar6[0x11];
                      uVar9 = *(uint *)(iRam201202f8 + 0x24);
                      uVar11 = puVar6[0x10];
                      unaff_r7[2] = uVar11 - uVar9;
                      unaff_r7[3] = (iVar4 - ((int)uVar9 >> 0x1f)) - (uint)(uVar11 < uVar9);
                      iVar4 = FUN_0c134990(unaff_r7 + 2);
                      cRam201202f4 = '\0';
                      *(short *)(puVar6 + 2) = (short)*(undefined4 *)(iVar4 + 0x14) + 0x76c;
                      *(char *)((int)puVar6 + 10) = (char)*(undefined4 *)(iVar4 + 0x10) + '\x01';
                      *(char *)((int)puVar6 + 0xb) = (char)*(undefined4 *)(iVar4 + 0xc);
                      *(char *)(puVar6 + 3) = (char)*(undefined4 *)(iVar4 + 8);
                      *(char *)((int)puVar6 + 0xd) = (char)*(undefined4 *)(iVar4 + 4);
                    }
                  }
                  uVar10 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38);
                  *(undefined1 *)(puVar6 + 0x12) = 1;
                  *puVar6 = uVar10;
                  FUN_0c5be8b4(puVar6);
                  unaff_r7[1] = unaff_r7[1] + 1;
                }
              }
              else if ((cVar1 == '\x02') && (*unaff_r7 < 0x14)) {
                puVar6 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
                FUN_0c5be440(puVar6 + 2,unaff_r7 + 4);
                *(longlong *)(puVar6 + 0x10) = lVar16;
                if (lVar16 != 0) {
                  puVar7 = (undefined4 *)FUN_0c134990(puVar6 + 0x10);
                  *(short *)((int)puVar6 + 0x4a) = (short)puVar7[5] + 0x76c;
                  *(char *)(puVar6 + 0x13) = (char)puVar7[4] + '\x01';
                  *(char *)((int)puVar6 + 0x4d) = (char)puVar7[3];
                  *(char *)((int)puVar6 + 0x4e) = (char)puVar7[2];
                  *(char *)((int)puVar6 + 0x4f) = (char)puVar7[1];
                  if (*(char *)((int)puVar6 + 0xe) != '\0') {
                    *(char *)((int)puVar6 + 0x51) = (char)*puVar7;
                  }
                  if ((*(char *)((int)puVar6 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                    iVar4 = puVar6[0x11];
                    uVar9 = *(uint *)(iRam201202f8 + 0x24);
                    uVar11 = puVar6[0x10];
                    unaff_r7[2] = uVar11 - uVar9;
                    unaff_r7[3] = (iVar4 - ((int)uVar9 >> 0x1f)) - (uint)(uVar11 < uVar9);
                    iVar4 = FUN_0c134990(unaff_r7 + 2);
                    cRam201202f4 = '\0';
                    *(short *)(puVar6 + 2) = (short)*(undefined4 *)(iVar4 + 0x14) + 0x76c;
                    *(char *)((int)puVar6 + 10) = (char)*(undefined4 *)(iVar4 + 0x10) + '\x01';
                    *(char *)((int)puVar6 + 0xb) = (char)*(undefined4 *)(iVar4 + 0xc);
                    *(char *)(puVar6 + 3) = (char)*(undefined4 *)(iVar4 + 8);
                    *(char *)((int)puVar6 + 0xd) = (char)*(undefined4 *)(iVar4 + 4);
                  }
                }
                *unaff_r7 = *unaff_r7 + 1;
                *(undefined1 *)(puVar6 + 0x12) = 1;
                puVar6[0xe] = 5;
                puVar6[0xf] = 0;
                *puVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38);
              }
            }
            iVar4 = *(int *)(unaff_r4 + 0x14);
            uVar9 = *(uint *)(iVar4 + iVar12 * 0x38);
            iVar12 = iVar12 + 1;
            if (uVar9 <= uRam200dcc6c) break;
            uRam200dcc6c = uVar9;
            if ((int)(uint)*(ushort *)(unaff_r4 + 0x10) <= iVar12) goto LAB_0c5bf580;
          }
          uVar9 = uRam200dcc6c;
        } while (iVar12 < (int)(uint)*(ushort *)(unaff_r4 + 0x10));
      }
LAB_0c5bf580:
      uRam200dcc6c = uVar9 + 1;
      FUN_0c5c0c78();
      FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
      sVar3 = func_0x0c4c8df0(0x200dcc60);
      if (sVar3 != 0) {
        FUN_0c5be0ac(1);
        FUN_0c5c096c(0x200dcc60,1);
      }
      sVar3 = func_0x0c4c8df0(0x200dcc54);
      if (sVar3 != 0) {
        FUN_0c5be0ac(0);
        FUN_0c5c096c(0x200dcc54,0);
      }
      FUN_0c5c2fb8();
      FUN_0c5c26f8();
      FUN_0c5c14d4();
      FUN_0c5c3cd4();
      return;
    }
  }
LAB_0c5bf51c:
  FUN_0c130d20(6,0x2cbf0668,0x2cbf01bc,0x2cd405c8);
  FUN_0c130d20(6,0x2cb93080,0x2cbf01bc,0x2cd405e0);
  return;
}


