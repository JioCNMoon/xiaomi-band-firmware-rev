// FUN_0c5bf42c @ 0xc5bf42c  (thumb)

void FUN_0c5bf42c(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar11;
  int *unaff_r7;
  int iVar12;
  int *piVar13;
  int unaff_r9;
  int iVar14;
  int iVar15;
  char in_ZR;
  longlong lVar16;
  
  while (in_ZR == '\0') {
    while (*(char *)((int)unaff_r5 + 0x1f) == '\x03') {
      unaff_r5 = (int *)func_0x0c4c84f8();
      if (unaff_r5 == (int *)0x0) goto LAB_0c5bf42e;
    }
    if (*(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r6 * 0x38) != *unaff_r5) {
      FUN_0c130d20(3,0x2cbf04e4,0x2cbf01bc,0x2cd405c8);
      goto LAB_0c5bf7de;
    }
    iVar12 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + unaff_r6 * 0x38 + 8,unaff_r5 + 2);
    if (iVar12 != 0) {
      FUN_0c130d20(3,0x2cbf0530,0x2cbf01bc,0x2cd405c8);
      goto LAB_0c5bf7de;
    }
    unaff_r5 = (int *)func_0x0c4c84f8();
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r5 == (int *)0x0) break;
    in_ZR = unaff_r6 == 0x14;
  }
LAB_0c5bf42e:
  if (unaff_r6 < unaff_r9) {
    iVar12 = unaff_r6 * 0x38;
    do {
      if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar12 + 0x21) != '\x01') {
        FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
        piVar4 = (int *)func_0x0c4c9050(0x200dcc60);
        piVar13 = piVar4;
        if (piVar4 != (int *)0x0) goto LAB_0c5bf486;
        goto LAB_0c5bf4de;
      }
      uVar2 = func_0x0c4c8df0(0x200dcc54);
      unaff_r6 = unaff_r6 + 1;
      if (uVar2 < 0x14) {
        FUN_0c130d20(3,0x2cbf0560,0x2cbf01bc,0x2cd405c8);
        goto LAB_0c5bf7de;
      }
      iVar12 = iVar12 + 0x38;
    } while (unaff_r9 != unaff_r6);
  }
  FUN_0c130d20(6,0x2cbf0580,0x2cbf01bc,0x2cd405c8);
  piVar4 = (int *)func_0x0c4c9050(0x200dcc60);
  if (piVar4 != (int *)0x0) {
LAB_0c5bf486:
    piVar13 = (int *)0x0;
    do {
      while (iVar12 = (int)piVar13 + unaff_r6, *(char *)((int)piVar4 + 0x1f) != '\x03') {
        if (unaff_r9 <= iVar12) {
          FUN_0c130d20(3,0x2cbf05b0,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        if (*(int *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38) != *piVar4) {
          FUN_0c130d20(3,0x2cbf05d4,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        iVar12 = FUN_0c5bddd4(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38 + 8,piVar4 + 2);
        if (iVar12 != 0) {
          FUN_0c130d20(3,0x2cbf061c,0x2cbf01bc,0x2cd405c8);
          goto LAB_0c5bf7de;
        }
        piVar4 = (int *)func_0x0c4c8810(0x200dcc60,piVar4);
        piVar13 = (int *)((int)piVar13 + 1);
        if ((piVar4 == (int *)0x0) || (piVar13 == (int *)0x14)) goto LAB_0c5bf4de;
      }
      piVar4 = (int *)func_0x0c4c8810(0x200dcc60,piVar4);
    } while (piVar4 != (int *)0x0);
LAB_0c5bf4de:
    if ((int)piVar13 + unaff_r6 < unaff_r9) {
      iVar12 = ((int)piVar13 + unaff_r6) * 0x38;
      while( true ) {
        if (*(char *)(*(int *)(unaff_r4 + 0x14) + iVar12 + 0x21) != '\x02') goto LAB_0c5bf51c;
        uVar2 = func_0x0c4c8df0(0x200dcc60);
        piVar13 = (int *)((int)piVar13 + 1);
        if (uVar2 < 0x14) break;
        iVar12 = iVar12 + 0x38;
        if (unaff_r9 <= unaff_r6 + (int)piVar13) goto LAB_0c5bf51c;
      }
      FUN_0c130d20(3,0x2cbf064c,0x2cbf01bc,0x2cd405c8);
LAB_0c5bf7de:
      sVar3 = func_0x0c4c8df0(0x200dcc54);
      if (sVar3 != 0) {
        for (piVar13 = (int *)func_0x0c4c8c50(0x200dcc54); piVar13 != (int *)0x0;
            piVar13 = (int *)func_0x0c4c84f8(0x200dcc54,piVar13)) {
          if (((char)piVar13[5] != '\x0f') && (*(char *)((int)piVar13 + 0x1f) != '\x03')) {
            if (piVar13[0xf] != 0 || (uint)piVar13[0xf] < (uint)(5 < (uint)piVar13[0xe])) {
              generate_other_slots_config();
              piVar13[0xe] = 5;
              piVar13[0xf] = 0;
            }
            if (*piVar13 != 0) {
              FUN_0c5c4a58();
            }
          }
        }
      }
      FUN_0c5c0c78();
      iVar12 = func_0x0c4c9050(0x200dcc60);
      while (iVar14 = iVar12, iVar14 != 0) {
        iVar12 = func_0x0c4c8810(0x200dcc60,iVar14);
        if (*(char *)(iVar14 + 0x1f) != '\x03') {
          func_0x0c4c7e88(0x200dcc60,iVar14);
          if (*(int *)(iVar14 + 0x18) != 0) {
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar14 + 0x18) = 0;
          }
          uVar8 = (uint)*(ushort *)(iVar14 + 0x30);
          if ((uVar8 != 0) && (iVar7 = *(int *)(iVar14 + 0x34), iVar7 != 0)) {
            iVar11 = 0;
            do {
              while (iVar15 = iVar11 * 0xc, *(int *)(iVar7 + iVar11 * 0xc + 4) == 0) {
                iVar11 = iVar11 + 1;
                if ((int)uVar8 <= iVar11) goto LAB_0c5bf86a;
              }
              func_0x0c4c7aa8();
              iVar11 = iVar11 + 1;
              *(undefined4 *)(*(int *)(iVar14 + 0x34) + iVar15 + 4) = 0;
              uVar8 = (uint)*(ushort *)(iVar14 + 0x30);
              iVar7 = *(int *)(iVar14 + 0x34);
            } while (iVar11 < (int)uVar8);
LAB_0c5bf86a:
            if (iVar7 != 0) {
              func_0x0c4c7aa8(iVar7);
              *(undefined4 *)(iVar14 + 0x34) = 0;
            }
          }
        }
      }
      iVar12 = func_0x0c4c9050(0x200dcc54);
      while (iVar14 = iVar12, iVar14 != 0) {
        iVar12 = func_0x0c4c8810(0x200dcc54,iVar14);
        if (*(char *)(iVar14 + 0x1f) != '\x03') {
          func_0x0c4c7e88(0x200dcc54,iVar14);
          if (*(int *)(iVar14 + 0x18) != 0) {
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar14 + 0x18) = 0;
          }
          uVar8 = (uint)*(ushort *)(iVar14 + 0x30);
          if ((uVar8 != 0) && (iVar7 = *(int *)(iVar14 + 0x34), iVar7 != 0)) {
            iVar11 = 0;
            do {
              while (iVar15 = iVar11 * 0xc, *(int *)(iVar7 + iVar11 * 0xc + 4) == 0) {
                iVar11 = iVar11 + 1;
                if ((int)uVar8 <= iVar11) goto LAB_0c5bf8f6;
              }
              func_0x0c4c7aa8();
              iVar11 = iVar11 + 1;
              *(undefined4 *)(*(int *)(iVar14 + 0x34) + iVar15 + 4) = 0;
              uVar8 = (uint)*(ushort *)(iVar14 + 0x30);
              iVar7 = *(int *)(iVar14 + 0x34);
            } while (iVar11 < (int)uVar8);
LAB_0c5bf8f6:
            if (iVar7 != 0) {
              func_0x0c4c7aa8(iVar7);
              *(undefined4 *)(iVar14 + 0x34) = 0;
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
      uVar8 = uRam200dcc6c;
      if (*(short *)(unaff_r4 + 0x10) != 0) {
        iVar14 = *(int *)(unaff_r4 + 0x14);
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        do {
          while( true ) {
            iVar14 = iVar14 + iVar12 * 0x38;
            iVar7 = *(int *)(iVar14 + 0xc);
            iVar11 = *(int *)(iVar14 + 0x10);
            iVar15 = *(int *)(iVar14 + 0x14);
            unaff_r7[4] = *(int *)(iVar14 + 8);
            unaff_r7[5] = iVar7;
            unaff_r7[6] = iVar11;
            unaff_r7[7] = iVar15;
            iVar7 = *(int *)(iVar14 + 0x1c);
            iVar11 = *(int *)(iVar14 + 0x20);
            iVar15 = *(int *)(iVar14 + 0x24);
            unaff_r7[8] = *(int *)(iVar14 + 0x18);
            unaff_r7[9] = iVar7;
            unaff_r7[10] = iVar11;
            unaff_r7[0xb] = iVar15;
            iVar7 = *(int *)(iVar14 + 0x2c);
            iVar11 = *(int *)(iVar14 + 0x30);
            iVar15 = *(int *)(iVar14 + 0x34);
            unaff_r7[0xc] = *(int *)(iVar14 + 0x28);
            unaff_r7[0xd] = iVar7;
            unaff_r7[0xe] = iVar11;
            unaff_r7[0xf] = iVar15;
            cVar1 = *(char *)((int)unaff_r7 + 0x29);
            FUN_0c130d20(6,0x2cbf06e0,0x2cbf01bc,0x2cd4059c);
            if (((char)unaff_r7[10] != '\0') && (*(char *)((int)unaff_r7 + 0x27) != '\x03')) {
              lVar16 = FUN_0c5bdd20(unaff_r7 + 4);
              if (cVar1 == '\x01') {
                if (unaff_r7[1] < 0x14) {
                  puVar5 = (undefined4 *)func_0x0c4c91a8(0x200dcc54);
                  FUN_0c5be440(puVar5 + 2,unaff_r7 + 4);
                  *(longlong *)(puVar5 + 0x10) = lVar16;
                  if (lVar16 != 0) {
                    puVar6 = (undefined4 *)FUN_0c134990(puVar5 + 0x10);
                    *(short *)((int)puVar5 + 0x4a) = (short)puVar6[5] + 0x76c;
                    *(char *)(puVar5 + 0x13) = (char)puVar6[4] + '\x01';
                    *(char *)((int)puVar5 + 0x4d) = (char)puVar6[3];
                    *(char *)((int)puVar5 + 0x4e) = (char)puVar6[2];
                    *(char *)((int)puVar5 + 0x4f) = (char)puVar6[1];
                    if (*(char *)((int)puVar5 + 0xe) != '\0') {
                      *(char *)((int)puVar5 + 0x51) = (char)*puVar6;
                    }
                    if ((*(char *)((int)puVar5 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                      iVar14 = puVar5[0x11];
                      uVar8 = *(uint *)(iRam201202f8 + 0x24);
                      uVar10 = puVar5[0x10];
                      unaff_r7[2] = uVar10 - uVar8;
                      unaff_r7[3] = (iVar14 - ((int)uVar8 >> 0x1f)) - (uint)(uVar10 < uVar8);
                      iVar14 = FUN_0c134990(unaff_r7 + 2);
                      cRam201202f4 = '\0';
                      *(short *)(puVar5 + 2) = (short)*(undefined4 *)(iVar14 + 0x14) + 0x76c;
                      *(char *)((int)puVar5 + 10) = (char)*(undefined4 *)(iVar14 + 0x10) + '\x01';
                      *(char *)((int)puVar5 + 0xb) = (char)*(undefined4 *)(iVar14 + 0xc);
                      *(char *)(puVar5 + 3) = (char)*(undefined4 *)(iVar14 + 8);
                      *(char *)((int)puVar5 + 0xd) = (char)*(undefined4 *)(iVar14 + 4);
                    }
                  }
                  uVar9 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38);
                  *(undefined1 *)(puVar5 + 0x12) = 1;
                  *puVar5 = uVar9;
                  FUN_0c5be8b4(puVar5);
                  unaff_r7[1] = unaff_r7[1] + 1;
                }
              }
              else if ((cVar1 == '\x02') && (*unaff_r7 < 0x14)) {
                puVar5 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
                FUN_0c5be440(puVar5 + 2,unaff_r7 + 4);
                *(longlong *)(puVar5 + 0x10) = lVar16;
                if (lVar16 != 0) {
                  puVar6 = (undefined4 *)FUN_0c134990(puVar5 + 0x10);
                  *(short *)((int)puVar5 + 0x4a) = (short)puVar6[5] + 0x76c;
                  *(char *)(puVar5 + 0x13) = (char)puVar6[4] + '\x01';
                  *(char *)((int)puVar5 + 0x4d) = (char)puVar6[3];
                  *(char *)((int)puVar5 + 0x4e) = (char)puVar6[2];
                  *(char *)((int)puVar5 + 0x4f) = (char)puVar6[1];
                  if (*(char *)((int)puVar5 + 0xe) != '\0') {
                    *(char *)((int)puVar5 + 0x51) = (char)*puVar6;
                  }
                  if ((*(char *)((int)puVar5 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
                    iVar14 = puVar5[0x11];
                    uVar8 = *(uint *)(iRam201202f8 + 0x24);
                    uVar10 = puVar5[0x10];
                    unaff_r7[2] = uVar10 - uVar8;
                    unaff_r7[3] = (iVar14 - ((int)uVar8 >> 0x1f)) - (uint)(uVar10 < uVar8);
                    iVar14 = FUN_0c134990(unaff_r7 + 2);
                    cRam201202f4 = '\0';
                    *(short *)(puVar5 + 2) = (short)*(undefined4 *)(iVar14 + 0x14) + 0x76c;
                    *(char *)((int)puVar5 + 10) = (char)*(undefined4 *)(iVar14 + 0x10) + '\x01';
                    *(char *)((int)puVar5 + 0xb) = (char)*(undefined4 *)(iVar14 + 0xc);
                    *(char *)(puVar5 + 3) = (char)*(undefined4 *)(iVar14 + 8);
                    *(char *)((int)puVar5 + 0xd) = (char)*(undefined4 *)(iVar14 + 4);
                  }
                }
                *unaff_r7 = *unaff_r7 + 1;
                *(undefined1 *)(puVar5 + 0x12) = 1;
                puVar5[0xe] = 5;
                puVar5[0xf] = 0;
                *puVar5 = *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + iVar12 * 0x38);
              }
            }
            iVar14 = *(int *)(unaff_r4 + 0x14);
            uVar8 = *(uint *)(iVar14 + iVar12 * 0x38);
            iVar12 = iVar12 + 1;
            if (uVar8 <= uRam200dcc6c) break;
            uRam200dcc6c = uVar8;
            if ((int)(uint)*(ushort *)(unaff_r4 + 0x10) <= iVar12) goto LAB_0c5bf580;
          }
          uVar8 = uRam200dcc6c;
        } while (iVar12 < (int)(uint)*(ushort *)(unaff_r4 + 0x10));
      }
LAB_0c5bf580:
      uRam200dcc6c = uVar8 + 1;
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


