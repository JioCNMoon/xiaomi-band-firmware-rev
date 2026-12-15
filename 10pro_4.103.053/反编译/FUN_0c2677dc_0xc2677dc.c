// FUN_0c2677dc @ 0xc2677dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2670ee) */

int FUN_0c2677dc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *unaff_r4;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  undefined4 uVar13;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 in_lr;
  undefined4 *puVar19;
  int *piVar20;
  undefined8 uVar21;
  
  uVar21 = CONCAT44(param_2,param_1);
  do {
    uVar6 = param_3;
    piVar3 = (int *)uVar21;
    piVar20 = (int *)((int)register0x00000054 + -4);
    *piVar20 = (int)unaff_r7;
    if ((int)((ulonglong)uVar21 >> 0x20) == 0) {
      uVar9 = uVar6 & 4;
      uVar5 = uVar9 | 8;
      iVar15 = *piVar20;
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
      *(int *)((int)register0x00000054 + -0xc) = iVar15;
      *(uint *)((int)register0x00000054 + -0x10) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
      puVar19 = (undefined4 *)((int)register0x00000054 + -0x18);
      *puVar19 = unaff_r4;
      puVar17 = (undefined1 *)((int)register0x00000054 + -0x48);
      unaff_r5 = piVar3[4];
      puVar14 = (undefined1 *)((int)register0x00000054 + -0x38);
      if (unaff_r5 + 0x4a < 0 == SCARRY4(unaff_r5,0x4a)) {
        if (unaff_r5 == -0x26) {
          iVar15 = piVar3[0x10];
          iVar8 = (uint)*(byte *)(iVar15 + 0x6c) << 0x1e;
          if (iVar8 < 0) {
            if (*(int *)(iVar15 + 100) != 0) {
              iVar15 = FUN_0c25fc14();
              if (iVar15 != 0) {
                return -1;
              }
              iVar15 = FUN_0c266c90(piVar3,0x10);
              if (iVar15 == 0) {
                FUN_0c210694(piVar3,0x8b);
                return 0;
              }
              return -1;
            }
            uVar4 = 0x2cbe3cb8;
            iVar15 = 0;
          }
          else {
            uVar4 = 0x2cbe3c9c;
          }
          uVar10 = *puVar19;
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x14);
          uVar12 = *(undefined4 *)((int)register0x00000054 + -0x10);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0xc);
          uVar18 = *(undefined4 *)((int)register0x00000054 + -4);
          *(int *)((int)register0x00000054 + -4) = iVar15;
          *(int *)((int)register0x00000054 + -8) = iVar8;
          *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
          *(undefined4 *)((int)register0x00000054 + -0x10) = uVar18;
          *(undefined4 *)((int)register0x00000054 + -0x14) = uVar13;
          *puVar19 = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x20) = uVar10;
          *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
          iVar8 = *piVar3;
          *(undefined1 **)((int)register0x00000054 + -0x24) =
               (undefined1 *)((int)register0x00000054 + -8);
          FUN_0c23cb50(iVar8,3,*(undefined4 *)((int)register0x00000054 + -0xc));
          iVar15 = piVar3[0x10];
          if (iVar15 != 0) {
            iVar15 = *(int *)(iVar15 + 0x68);
            if (iVar15 != 0) {
              iVar15 = 1;
            }
            iVar15 = iVar15 << 1;
          }
          iVar2 = piVar3[3];
          uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x80);
          uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x84);
          *(int *)((int)register0x00000054 + -0x34) = piVar3[2];
          *(int *)((int)register0x00000054 + -0x30) = iVar15;
          *(int *)((int)register0x00000054 + -0x38) = iVar2;
          FUN_0c225c98(iVar8,iVar15,uVar4,uVar10);
          return -1;
        }
        if (unaff_r5 + 0x26 < 0 == SCARRY4(unaff_r5,0x26)) {
          if (unaff_r5 < 0x2e) {
            if ((0x20 < unaff_r5) &&
               (uVar6 = unaff_r5 - 0x21, (int)((0x1401U >> (uVar6 & 0xff)) << 0x1f) < 0))
            goto LAB_0c266cf8;
          }
          else if (unaff_r5 == 0x7e) {
LAB_0c266cf8:
            iVar15 = FUN_0c25fc14(piVar3);
            if (iVar15 != 0) {
              return -1;
            }
            iVar15 = FUN_0c266c90(piVar3,0x10);
            if (iVar15 != 0) {
              return -1;
            }
            if (unaff_r5 == 0x2b) {
              FUN_0c210694(piVar3,0x8d);
              return 0;
            }
            if (unaff_r5 < 0x2c) {
              if (unaff_r5 == -0x4c) {
                FUN_0c210694(piVar3,0xe);
                FUN_0c210694(piVar3,6);
                return 0;
              }
              if (unaff_r5 == 0x21) {
                FUN_0c210694(piVar3,0x96);
                return 0;
              }
            }
            else {
              if (unaff_r5 == 0x2d) {
                FUN_0c210694(piVar3,0x8c);
                return 0;
              }
              if (unaff_r5 == 0x7e) {
                FUN_0c210694(piVar3,0x95);
                return 0;
              }
            }
            in_lr = 0xc2670fd;
            uVar21 = FUN_0ca47fd4();
            unaff_r4 = piVar3 + -0xba;
            goto code_r0x0c267110;
          }
        }
      }
      else if (unaff_r5 + 0x6c < 0 == SCARRY4(unaff_r5,0x6c)) {
        switch(unaff_r5) {
        case -0x6c:
        case -0x6b:
          iVar15 = FUN_0c25fc14();
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = FUN_0c266c90(piVar3,0);
          if (iVar15 != 0) {
            return -1;
          }
          *(undefined1 **)((int)register0x00000054 + -0x48) =
               (undefined1 *)((int)register0x00000054 + -0x24);
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(int *)((int)register0x00000054 + -0x3c) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 1;
          iVar15 = FUN_0c260d44(piVar3,(undefined1 *)((int)register0x00000054 + -0x2c),
                                (undefined1 *)((int)register0x00000054 + -0x28),
                                (undefined1 *)((int)register0x00000054 + -0x20));
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = piVar3[0x10];
          iVar8 = iVar15 + 0x100;
          if (*(int *)(iVar15 + 0x11c) != piVar3[1]) {
            *(int *)((int)register0x00000054 + -0x34) = iVar15;
            FUN_0c276e3c(iVar8,0xc0);
            *(int *)((int)register0x00000054 + -0x1c) = piVar3[1];
            FUN_0c276d7c(iVar8,(undefined1 *)((int)register0x00000054 + -0x1c),4);
            iVar15 = *(int *)((int)register0x00000054 + -0x34);
            *(int *)(iVar15 + 0x11c) = piVar3[1];
          }
          *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
          FUN_0c276e3c(iVar8,unaff_r5 - 6U & 0xff);
          *(undefined4 *)((int)register0x00000054 + -0x44) = 2;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x48) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          FUN_0c213104(piVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),
                       *(undefined4 *)((int)register0x00000054 + -0x28),
                       *(undefined4 *)((int)register0x00000054 + -0x20));
          goto code_r0x0c266d62;
        case -0x4d:
          iVar8 = piVar3[0x10];
          iVar15 = FUN_0c25fc14();
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = FUN_0c266c90(piVar3,0x10);
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = *(int *)(iVar8 + 0x118);
          if (iVar15 < 0) goto code_r0x0c266f0e;
          iVar2 = *(int *)(iVar8 + 0x100);
          bVar1 = *(byte *)(iVar2 + iVar15);
          if (bVar1 == 0x4a) {
            FUN_0c210694(piVar3,0x30);
            iVar15 = piVar3[0x10];
            *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
            FUN_0c276d7c(iVar15 + 0x100,(undefined1 *)((int)register0x00000054 + -0x1c),4);
            FUN_0c276e3c(piVar3[0x10] + 0x100,3);
            return 0;
          }
          if (bVar1 < 0x4b) {
            if (bVar1 == 0x41) {
              iVar2 = *(int *)(iVar2 + iVar15 + 1);
              *(int *)(iVar8 + 0x104) = iVar15;
              *(undefined4 *)(iVar8 + 0x118) = 0xffffffff;
              uVar21 = FUN_0c232d74(*piVar3,iVar2);
              uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x48) = 1;
              iVar15 = FUN_0c22d4b0(piVar3,uVar4,(int)uVar21,uVar4);
              FUN_0c214a60(*piVar3,iVar15,(int)uVar21,uVar4);
              if (0xd3 < iVar2) {
                FUN_0c212368(*(undefined4 *)(*piVar3 + 0x10),iVar2);
              }
              if (iVar15 != 0) {
                return -1;
              }
            }
            else {
              if (bVar1 != 0x47) goto code_r0x0c266f0e;
              *(int *)(iVar8 + 0x104) = iVar15;
              *(undefined4 *)(iVar8 + 0x118) = 0xffffffff;
            }
            FUN_0c210694(piVar3,0x98);
            return 0;
          }
          if (bVar1 == 0xb6) {
            iVar7 = *(int *)(iVar2 + iVar15 + 1);
            if ((iVar7 != 8) && (iVar7 != 0x73)) {
              if (-1 < (int)((uint)*(byte *)(iVar8 + 0x6e) << 0x1f)) {
                *(undefined1 *)(iVar2 + iVar15) = 0xb8;
                return 0;
              }
              iVar15 = FUN_0c25ede8(piVar3,0x2cbe3c48);
              goto code_r0x0c266e3e;
            }
          }
          else if (bVar1 == 0xbc) {
            iVar15 = FUN_0c25ede8(piVar3,0x2cbe3c78);
code_r0x0c266e3e:
            if (iVar15 != 0) {
              iVar15 = 1;
            }
            return -iVar15;
          }
code_r0x0c266f0e:
          FUN_0c210694(piVar3,0xe);
          FUN_0c210694(piVar3,10);
          return 0;
        case -0x4c:
          goto LAB_0c266cf8;
        case -0x4b:
          iVar15 = FUN_0c25fc14();
          if (iVar15 != 0) {
            return -1;
          }
          iVar15 = FUN_0c266c90(piVar3,0x10);
          if (iVar15 == 0) {
            iVar8 = piVar3[0x10];
            iVar15 = *(int *)(iVar8 + 0x118);
            if ((-1 < iVar15) && (*(char *)(*(int *)(iVar8 + 0x100) + iVar15) == -0x4a)) {
              *(undefined1 *)(*(int *)(iVar8 + 0x100) + iVar15) = 0xb5;
              iVar8 = piVar3[0x10];
            }
            iVar15 = iVar8 + 0x100;
            if (*(int *)(iVar8 + 0x11c) != piVar3[1]) {
              FUN_0c276e3c(iVar15,0xc0);
              *(int *)((int)register0x00000054 + -0x1c) = piVar3[1];
              FUN_0c276d7c(iVar15,(undefined1 *)((int)register0x00000054 + -0x1c),4);
              *(int *)(iVar8 + 0x11c) = piVar3[1];
            }
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar15,0x97);
            return 0;
          }
          return -1;
        }
      }
      iVar15 = FUN_0c2656b4(piVar3,uVar9 | 2);
      if (iVar15 != 0) {
        return -1;
      }
      if ((piVar3[0xc] == 0) && (iVar15 = piVar3[4], iVar15 + 0x6cU < 2)) {
        *(undefined1 **)((int)register0x00000054 + -0x48) =
             (undefined1 *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
        *(int *)((int)register0x00000054 + -0x3c) = iVar15;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 1;
        iVar8 = FUN_0c260d44(piVar3,(undefined1 *)((int)register0x00000054 + -0x28),
                             (undefined1 *)((int)register0x00000054 + -0x24),
                             (undefined1 *)((int)register0x00000054 + -0x1c));
        if (iVar8 != 0) {
          return -1;
        }
        FUN_0c210694(piVar3,iVar15 - 4U & 0xff);
        *(undefined4 *)((int)register0x00000054 + -0x44) = 3;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x20);
        FUN_0c213104(piVar3,*(undefined4 *)((int)register0x00000054 + -0x28),
                     *(undefined4 *)((int)register0x00000054 + -0x24),
                     *(undefined4 *)((int)register0x00000054 + -0x1c));
        iVar15 = FUN_0c25fc14(piVar3);
        if (iVar15 != 0) {
          return -1;
        }
      }
code_r0x0c266d62:
      if (piVar3[4] == -0x5d) {
        iVar15 = FUN_0c25fc14(piVar3);
        if ((iVar15 != 0) || (iVar15 = FUN_0c266c90(piVar3,8), iVar15 != 0)) {
          return -1;
        }
        iVar15 = piVar3[0x10];
        iVar8 = iVar15 + 0x100;
        if (*(int *)(iVar15 + 0x11c) != piVar3[1]) {
          FUN_0c276e3c(iVar8,0xc0);
          *(int *)((int)register0x00000054 + -0x1c) = piVar3[1];
          FUN_0c276d7c(iVar8,(undefined1 *)((int)register0x00000054 + -0x1c),4);
          *(int *)(iVar15 + 0x11c) = piVar3[1];
        }
        *(undefined4 *)(iVar15 + 0x118) = *(undefined4 *)(iVar15 + 0x104);
        FUN_0c276e3c(iVar8,0x9f);
      }
      return 0;
    }
    puVar14 = (undefined1 *)*piVar20;
    uVar5 = unaff_r6;
    puVar17 = (undefined1 *)register0x00000054;
code_r0x0c267110:
    iVar8 = (int)((ulonglong)uVar21 >> 0x20);
    iVar15 = (int)uVar21;
    *(undefined4 *)(puVar17 + -4) = in_lr;
    *(undefined4 *)(puVar17 + -8) = unaff_r10;
    *(undefined4 *)(puVar17 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar17 + -0x10) = unaff_r8;
    *(undefined1 **)(puVar17 + -0x14) = puVar14;
    *(uint *)(puVar17 + -0x18) = uVar5;
    *(int *)(puVar17 + -0x1c) = unaff_r5;
    *(int **)(puVar17 + -0x20) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)(puVar17 + -0x28);
    unaff_r7 = puVar17 + -0x28;
    if (iVar8 == 1) {
      iVar8 = FUN_0c266c90(iVar15,uVar6 & 4 | 8);
      if (iVar8 != 0) {
        return -1;
      }
      do {
        iVar8 = *(int *)(iVar15 + 0x10);
        if (iVar8 == 0x2a) {
          iVar8 = FUN_0c25fc14(iVar15);
          if (iVar8 != 0) {
            return -1;
          }
          uVar16 = 0x9a;
        }
        else if (iVar8 == 0x2f) {
          iVar8 = FUN_0c25fc14(iVar15);
          if (iVar8 != 0) {
            return -1;
          }
          uVar16 = 0x9b;
        }
        else {
          if (iVar8 != 0x25) {
            return 0;
          }
          iVar8 = FUN_0c25fc14(iVar15);
          if (iVar8 != 0) {
            return -1;
          }
          uVar16 = 0x9c;
        }
        iVar8 = FUN_0c266c90(iVar15,8);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar15 + 4)) {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
        }
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,uVar16);
      } while( true );
    }
    param_3 = uVar6;
    iVar2 = FUN_0c267110();
    if (iVar2 != 0) {
      return -1;
    }
    if (iVar8 == 2) {
      do {
        if (*(int *)(iVar15 + 0x10) == 0x2b) {
          iVar8 = FUN_0c25fc14(iVar15);
          if (iVar8 != 0) {
            return -1;
          }
          uVar16 = 0x9d;
        }
        else {
          if (*(int *)(iVar15 + 0x10) != 0x2d) {
            return 0;
          }
          iVar8 = FUN_0c25fc14(iVar15);
          if (iVar8 != 0) {
            return -1;
          }
          uVar16 = 0x9e;
        }
        iVar8 = FUN_0c267110(iVar15,1,uVar6 & 0xfffffffb);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar15 + 4)) {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
        }
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,uVar16);
      } while( true );
    }
    unaff_r5 = iVar8 + -3;
    iVar8 = *(int *)(iVar15 + 0x10);
    switch(unaff_r5) {
    case 0:
      goto code_r0x0c26747e;
    case 1:
      goto LAB_0c2671f6;
    case 2:
      while( true ) {
        if (3 < iVar8 + 99U) {
          return 0;
        }
        uVar5 = *(uint *)((iVar8 + 99U) * 4 + 0x2cd87db4);
        iVar8 = FUN_0c25fc14(iVar15);
        if (iVar8 != 0) break;
        iVar8 = FUN_0c267110(iVar15,4,uVar6 & 0xfffffffb);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        uVar5 = uVar5 & 0xff;
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar15 + 4) == *(int *)(iVar8 + 0x11c)) {
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,uVar5);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,uVar5);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
      }
      return -1;
    case 3:
      while( true ) {
        if (iVar8 != 0x26) {
          return 0;
        }
        iVar8 = FUN_0c25fc14(iVar15);
        if (iVar8 != 0) break;
        iVar8 = FUN_0c267110(iVar15,5,uVar6 & 0xfffffffb);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar15 + 4)) {
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xad);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xad);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
      }
      return -1;
    case 4:
      while( true ) {
        if (iVar8 != 0x5e) {
          return 0;
        }
        iVar8 = FUN_0c25fc14(iVar15);
        if (iVar8 != 0) break;
        iVar8 = FUN_0c267110(iVar15,6,uVar6 & 0xfffffffb);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar15 + 4)) {
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xae);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xae);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
      }
      return -1;
    case 5:
      while( true ) {
        if (iVar8 != 0x7c) {
          return 0;
        }
        iVar8 = FUN_0c25fc14(iVar15);
        if (iVar8 != 0) break;
        iVar8 = FUN_0c267110(iVar15,7,uVar6 & 0xfffffffb);
        if (iVar8 != 0) {
          return -1;
        }
        iVar8 = *(int *)(iVar15 + 0x40);
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar15 + 4)) {
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xaf);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
          FUN_0c276d7c(iVar2,puVar17 + -0x24);
          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar2,0xaf);
          iVar8 = *(int *)(iVar15 + 0x10);
        }
      }
      return -1;
    default:
      in_lr = 0xc2677d9;
      uVar21 = FUN_0ca47fd4();
      unaff_r4 = (int *)(uint)*(byte *)(uVar6 + 0x16);
      unaff_r6 = uVar6;
    }
  } while( true );
LAB_0c2671f6:
  if (iVar8 + 0x47 < 0 == SCARRY4(iVar8,0x47)) {
    if (iVar8 == 0x3c) {
      iVar8 = FUN_0c25fc14(iVar15);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar15 + 0x40);
      iVar2 = iVar8 + 0x100;
      if (*(int *)(iVar15 + 4) != *(int *)(iVar8 + 0x11c)) {
        FUN_0c276e3c(iVar2,0xc0);
        *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
        FUN_0c276d7c(iVar2,puVar17 + -0x24);
        uVar4 = 0xa3;
        goto LAB_0c26773a;
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar2,0xa3);
      iVar8 = *(int *)(iVar15 + 0x10);
      goto LAB_0c2671f6;
    }
    if (iVar8 != 0x3e) {
      return 0;
    }
    iVar8 = FUN_0c25fc14(iVar15);
    if (iVar8 != 0) {
      return -1;
    }
    iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
    if (iVar8 != 0) {
      return -1;
    }
    iVar8 = *(int *)(iVar15 + 0x40);
    iVar2 = iVar8 + 0x100;
    if (*(int *)(iVar15 + 4) == *(int *)(iVar8 + 0x11c)) {
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar2,0xa5);
      iVar8 = *(int *)(iVar15 + 0x10);
      goto LAB_0c2671f6;
    }
    FUN_0c276e3c(iVar2,0xc0);
    *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
    FUN_0c276d7c(iVar2,puVar17 + -0x24);
    uVar4 = 0xa5;
  }
  else {
    if (iVar8 + 0x66 < 0 != SCARRY4(iVar8,0x66)) {
      return 0;
    }
    switch(iVar8) {
    case -0x66:
      iVar8 = FUN_0c25fc14(iVar15);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar15 + 0x40);
      iVar2 = iVar8 + 0x100;
      if (*(int *)(iVar15 + 4) == *(int *)(iVar8 + 0x11c)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,0xa4);
        iVar8 = *(int *)(iVar15 + 0x10);
        goto LAB_0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
      FUN_0c276d7c(iVar2,puVar17 + -0x24);
      uVar4 = 0xa4;
      break;
    default:
      goto FUN_0c2671a0;
    case -100:
      iVar8 = FUN_0c25fc14(iVar15);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar15 + 0x40);
      iVar2 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar15 + 4)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,0xa6);
        iVar8 = *(int *)(iVar15 + 0x10);
        goto LAB_0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
      FUN_0c276d7c(iVar2,puVar17 + -0x24);
      uVar4 = 0xa6;
      break;
    case -0x49:
      if (-1 < (int)(uVar6 << 0x1f)) {
        return 0;
      }
      iVar8 = FUN_0c25fc14(iVar15);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar15 + 0x40);
      iVar2 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar15 + 4)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,0xa8);
        iVar8 = *(int *)(iVar15 + 0x10);
        goto LAB_0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
      FUN_0c276d7c(iVar2,puVar17 + -0x24);
      uVar4 = 0xa8;
      break;
    case -0x48:
      iVar8 = FUN_0c25fc14(iVar15);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar15,3,uVar6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar15 + 0x40);
      iVar2 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar15 + 4)) {
        FUN_0c276e3c(iVar2,0xc0);
        *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
        FUN_0c276d7c(iVar2,puVar17 + -0x24);
        uVar4 = 0xa7;
        break;
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar2,0xa7);
      iVar8 = *(int *)(iVar15 + 0x10);
      goto LAB_0c2671f6;
    }
  }
LAB_0c26773a:
  *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar15 + 4);
  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
  FUN_0c276e3c(iVar2,uVar4);
  iVar8 = *(int *)(iVar15 + 0x10);
  goto LAB_0c2671f6;
code_r0x0c26747e:
  while (iVar8 + 0x6aU < 3) {
    iVar2 = FUN_0c25fc14(iVar15);
    if ((iVar2 != 0) || (iVar2 = FUN_0c267110(iVar15,2,uVar6 & 0xfffffffb), iVar2 != 0)) {
      return -1;
    }
    iVar2 = *(int *)(iVar15 + 0x40);
    uVar5 = iVar8 + 0x10aU & 0xff;
    iVar8 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) == *(int *)(iVar15 + 4)) {
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar8,uVar5);
      iVar8 = *(int *)(iVar15 + 0x10);
    }
    else {
      FUN_0c276e3c(iVar8,0xc0);
      *(undefined4 *)(puVar17 + -0x24) = *(undefined4 *)(iVar15 + 4);
      FUN_0c276d7c(iVar8,puVar17 + -0x24);
      *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar8,uVar5);
      iVar8 = *(int *)(iVar15 + 0x10);
    }
  }
FUN_0c2671a0:
  return 0;
}


