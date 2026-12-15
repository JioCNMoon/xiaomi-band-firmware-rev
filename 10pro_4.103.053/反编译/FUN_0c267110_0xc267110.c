// FUN_0c267110 @ 0xc267110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2670ee) */

int FUN_0c267110(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 uVar11;
  uint unaff_r6;
  undefined4 uVar12;
  undefined1 *unaff_r7;
  int iVar13;
  undefined1 uVar14;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar15;
  undefined4 in_lr;
  undefined4 *puVar16;
  int *piVar17;
  undefined8 uVar18;
  
  uVar18 = CONCAT44(param_2,param_1);
  do {
    uVar6 = param_3;
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    iVar13 = (int)uVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0x14) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r4;
    if (iVar7 == 1) {
      iVar7 = FUN_0c266c90(iVar13,uVar6 & 4 | 8);
      if (iVar7 != 0) {
        return -1;
      }
      do {
        iVar7 = *(int *)(iVar13 + 0x10);
        if (iVar7 == 0x2a) {
          iVar7 = FUN_0c25fc14(iVar13);
          if (iVar7 != 0) {
            return -1;
          }
          uVar14 = 0x9a;
        }
        else if (iVar7 == 0x2f) {
          iVar7 = FUN_0c25fc14(iVar13);
          if (iVar7 != 0) {
            return -1;
          }
          uVar14 = 0x9b;
        }
        else {
          if (iVar7 != 0x25) {
            return 0;
          }
          iVar7 = FUN_0c25fc14(iVar13);
          if (iVar7 != 0) {
            return -1;
          }
          uVar14 = 0x9c;
        }
        iVar7 = FUN_0c266c90(iVar13,8);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar7 + 0x11c) != *(int *)(iVar13 + 4)) {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
        }
        *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
        FUN_0c276e3c(iVar2,uVar14);
      } while( true );
    }
    param_3 = uVar6;
    iVar2 = FUN_0c267110();
    if (iVar2 != 0) {
      return -1;
    }
    if (iVar7 == 2) {
      do {
        if (*(int *)(iVar13 + 0x10) == 0x2b) {
          iVar7 = FUN_0c25fc14(iVar13);
          if (iVar7 != 0) {
            return -1;
          }
          uVar14 = 0x9d;
        }
        else {
          if (*(int *)(iVar13 + 0x10) != 0x2d) {
            return 0;
          }
          iVar7 = FUN_0c25fc14(iVar13);
          if (iVar7 != 0) {
            return -1;
          }
          uVar14 = 0x9e;
        }
        iVar7 = FUN_0c267110(iVar13,1,uVar6 & 0xfffffffb);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar7 + 0x11c) != *(int *)(iVar13 + 4)) {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
        }
        *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
        FUN_0c276e3c(iVar2,uVar14);
      } while( true );
    }
    unaff_r5 = iVar7 + -3;
    iVar7 = *(int *)(iVar13 + 0x10);
    switch(unaff_r5) {
    case 0:
      while( true ) {
        if (2 < iVar7 + 0x6aU) {
          return 0;
        }
        iVar2 = FUN_0c25fc14(iVar13);
        if (iVar2 != 0) break;
        iVar2 = FUN_0c267110(iVar13,2,uVar6 & 0xfffffffb);
        if (iVar2 != 0) {
          return -1;
        }
        iVar2 = *(int *)(iVar13 + 0x40);
        uVar8 = iVar7 + 0x10aU & 0xff;
        iVar7 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) == *(int *)(iVar13 + 4)) {
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c276e3c(iVar7,uVar8);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar7,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar7,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c276e3c(iVar7,uVar8);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
      }
      return -1;
    case 1:
      goto code_r0x0c2671f6;
    case 2:
      while( true ) {
        if (3 < iVar7 + 99U) {
          return 0;
        }
        uVar8 = *(uint *)((iVar7 + 99U) * 4 + 0x2cd87db4);
        iVar7 = FUN_0c25fc14(iVar13);
        if (iVar7 != 0) break;
        iVar7 = FUN_0c267110(iVar13,4,uVar6 & 0xfffffffb);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        uVar8 = uVar8 & 0xff;
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar13 + 4) == *(int *)(iVar7 + 0x11c)) {
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,uVar8);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,uVar8);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
      }
      return -1;
    case 3:
      while( true ) {
        if (iVar7 != 0x26) {
          return 0;
        }
        iVar7 = FUN_0c25fc14(iVar13);
        if (iVar7 != 0) break;
        iVar7 = FUN_0c267110(iVar13,5,uVar6 & 0xfffffffb);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar7 + 0x11c) == *(int *)(iVar13 + 4)) {
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xad);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xad);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
      }
      return -1;
    case 4:
      while( true ) {
        if (iVar7 != 0x5e) {
          return 0;
        }
        iVar7 = FUN_0c25fc14(iVar13);
        if (iVar7 != 0) break;
        iVar7 = FUN_0c267110(iVar13,6,uVar6 & 0xfffffffb);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar7 + 0x11c) == *(int *)(iVar13 + 4)) {
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xae);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xae);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
      }
      return -1;
    case 5:
      while( true ) {
        if (iVar7 != 0x7c) {
          return 0;
        }
        iVar7 = FUN_0c25fc14(iVar13);
        if (iVar7 != 0) break;
        iVar7 = FUN_0c267110(iVar13,7,uVar6 & 0xfffffffb);
        if (iVar7 != 0) {
          return -1;
        }
        iVar7 = *(int *)(iVar13 + 0x40);
        iVar2 = iVar7 + 0x100;
        if (*(int *)(iVar7 + 0x11c) == *(int *)(iVar13 + 4)) {
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xaf);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
        else {
          FUN_0c276e3c(iVar2,0xc0);
          *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
          *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c276e3c(iVar2,0xaf);
          iVar7 = *(int *)(iVar13 + 0x10);
        }
      }
      return -1;
    default:
      in_lr = 0xc2677d9;
      uVar18 = FUN_0ca47fd4();
      piVar3 = (int *)uVar18;
      unaff_r4 = (int *)(uint)*(byte *)(uVar6 + 0x16);
      piVar17 = (int *)((int)register0x00000054 + -0x2c);
      *piVar17 = (int)((int)register0x00000054 + -0x28);
      if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
        uVar8 = param_3 & 4;
        unaff_r6 = uVar8 | 8;
        iVar13 = *piVar17;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = in_lr;
        *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r8;
        *(int *)((int)register0x00000054 + -0x34) = iVar13;
        *(uint *)((int)register0x00000054 + -0x38) = uVar6;
        *(int *)((int)register0x00000054 + -0x3c) = unaff_r5;
        puVar16 = (undefined4 *)((int)register0x00000054 + -0x40);
        *puVar16 = unaff_r4;
        unaff_r5 = piVar3[4];
        unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x60);
        if (unaff_r5 + 0x4a < 0 != SCARRY4(unaff_r5,0x4a)) {
          if (unaff_r5 + 0x6c < 0 == SCARRY4(unaff_r5,0x6c)) {
            switch(unaff_r5) {
            case -0x6c:
            case -0x6b:
              iVar13 = FUN_0c25fc14();
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = FUN_0c266c90(piVar3,0);
              if (iVar13 != 0) {
                return -1;
              }
              *(undefined1 **)((int)register0x00000054 + -0x70) =
                   (undefined1 *)((int)register0x00000054 + -0x4c);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              *(int *)((int)register0x00000054 + -100) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
              iVar13 = FUN_0c260d44(piVar3,(undefined1 *)((int)register0x00000054 + -0x54),
                                    (undefined1 *)((int)register0x00000054 + -0x50),
                                    (undefined1 *)((int)register0x00000054 + -0x48));
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = piVar3[0x10];
              iVar7 = iVar13 + 0x100;
              if (*(int *)(iVar13 + 0x11c) != piVar3[1]) {
                *(int *)((int)register0x00000054 + -0x5c) = iVar13;
                FUN_0c276e3c(iVar7,0xc0);
                *(int *)((int)register0x00000054 + -0x44) = piVar3[1];
                FUN_0c276d7c(iVar7,(undefined1 *)((int)register0x00000054 + -0x44),4);
                iVar13 = *(int *)((int)register0x00000054 + -0x5c);
                *(int *)(iVar13 + 0x11c) = piVar3[1];
              }
              *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
              FUN_0c276e3c(iVar7,unaff_r5 - 6U & 0xff);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 2;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0x4c);
              FUN_0c213104(piVar3,*(undefined4 *)((int)register0x00000054 + -0x54),
                           *(undefined4 *)((int)register0x00000054 + -0x50),
                           *(undefined4 *)((int)register0x00000054 + -0x48));
              goto code_r0x0c266d62;
            case -0x4d:
              iVar7 = piVar3[0x10];
              iVar13 = FUN_0c25fc14();
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = FUN_0c266c90(piVar3,0x10);
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = *(int *)(iVar7 + 0x118);
              if (iVar13 < 0) goto code_r0x0c266f0e;
              iVar2 = *(int *)(iVar7 + 0x100);
              bVar1 = *(byte *)(iVar2 + iVar13);
              if (bVar1 == 0x4a) {
                FUN_0c210694(piVar3,0x30);
                iVar13 = piVar3[0x10];
                *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
                FUN_0c276d7c(iVar13 + 0x100,(undefined1 *)((int)register0x00000054 + -0x44),4);
                FUN_0c276e3c(piVar3[0x10] + 0x100,3);
                return 0;
              }
              if (bVar1 < 0x4b) {
                if (bVar1 == 0x41) {
                  iVar2 = *(int *)(iVar2 + iVar13 + 1);
                  *(int *)(iVar7 + 0x104) = iVar13;
                  *(undefined4 *)(iVar7 + 0x118) = 0xffffffff;
                  uVar18 = FUN_0c232d74(*piVar3,iVar2);
                  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 1;
                  iVar13 = FUN_0c22d4b0(piVar3,uVar4,(int)uVar18,uVar4);
                  FUN_0c214a60(*piVar3,iVar13,(int)uVar18,uVar4);
                  if (0xd3 < iVar2) {
                    FUN_0c212368(*(undefined4 *)(*piVar3 + 0x10),iVar2);
                  }
                  if (iVar13 != 0) {
                    return -1;
                  }
                }
                else {
                  if (bVar1 != 0x47) goto code_r0x0c266f0e;
                  *(int *)(iVar7 + 0x104) = iVar13;
                  *(undefined4 *)(iVar7 + 0x118) = 0xffffffff;
                }
                FUN_0c210694(piVar3,0x98);
                return 0;
              }
              if (bVar1 == 0xb6) {
                iVar5 = *(int *)(iVar2 + iVar13 + 1);
                if ((iVar5 != 8) && (iVar5 != 0x73)) {
                  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x6e) << 0x1f)) {
                    *(undefined1 *)(iVar2 + iVar13) = 0xb8;
                    return 0;
                  }
                  iVar13 = FUN_0c25ede8(piVar3,0x2cbe3c48);
                  goto code_r0x0c266e3e;
                }
              }
              else if (bVar1 == 0xbc) {
                iVar13 = FUN_0c25ede8(piVar3,0x2cbe3c78);
code_r0x0c266e3e:
                if (iVar13 != 0) {
                  iVar13 = 1;
                }
                return -iVar13;
              }
code_r0x0c266f0e:
              FUN_0c210694(piVar3,0xe);
              FUN_0c210694(piVar3,10);
              return 0;
            case -0x4c:
              goto LAB_0c266cf8;
            case -0x4b:
              iVar13 = FUN_0c25fc14();
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = FUN_0c266c90(piVar3,0x10);
              if (iVar13 == 0) {
                iVar7 = piVar3[0x10];
                iVar13 = *(int *)(iVar7 + 0x118);
                if ((-1 < iVar13) && (*(char *)(*(int *)(iVar7 + 0x100) + iVar13) == -0x4a)) {
                  *(undefined1 *)(*(int *)(iVar7 + 0x100) + iVar13) = 0xb5;
                  iVar7 = piVar3[0x10];
                }
                iVar13 = iVar7 + 0x100;
                if (*(int *)(iVar7 + 0x11c) != piVar3[1]) {
                  FUN_0c276e3c(iVar13,0xc0);
                  *(int *)((int)register0x00000054 + -0x44) = piVar3[1];
                  FUN_0c276d7c(iVar13,(undefined1 *)((int)register0x00000054 + -0x44),4);
                  *(int *)(iVar7 + 0x11c) = piVar3[1];
                }
                *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                FUN_0c276e3c(iVar13,0x97);
                return 0;
              }
              return -1;
            }
          }
LAB_0c266d38:
          iVar13 = FUN_0c2656b4(piVar3,uVar8 | 2);
          if (iVar13 != 0) {
            return -1;
          }
          if ((piVar3[0xc] == 0) && (iVar13 = piVar3[4], iVar13 + 0x6cU < 2)) {
            *(undefined1 **)((int)register0x00000054 + -0x70) =
                 (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(int *)((int)register0x00000054 + -100) = iVar13;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            iVar7 = FUN_0c260d44(piVar3,(undefined1 *)((int)register0x00000054 + -0x50),
                                 (undefined1 *)((int)register0x00000054 + -0x4c),
                                 (undefined1 *)((int)register0x00000054 + -0x44));
            if (iVar7 != 0) {
              return -1;
            }
            FUN_0c210694(piVar3,iVar13 - 4U & 0xff);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 3;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x70) =
                 *(undefined4 *)((int)register0x00000054 + -0x48);
            FUN_0c213104(piVar3,*(undefined4 *)((int)register0x00000054 + -0x50),
                         *(undefined4 *)((int)register0x00000054 + -0x4c),
                         *(undefined4 *)((int)register0x00000054 + -0x44));
            iVar13 = FUN_0c25fc14(piVar3);
            if (iVar13 != 0) {
              return -1;
            }
          }
code_r0x0c266d62:
          if (piVar3[4] == -0x5d) {
            iVar13 = FUN_0c25fc14(piVar3);
            if ((iVar13 != 0) || (iVar13 = FUN_0c266c90(piVar3,8), iVar13 != 0)) {
              return -1;
            }
            iVar13 = piVar3[0x10];
            iVar7 = iVar13 + 0x100;
            if (*(int *)(iVar13 + 0x11c) != piVar3[1]) {
              FUN_0c276e3c(iVar7,0xc0);
              *(int *)((int)register0x00000054 + -0x44) = piVar3[1];
              FUN_0c276d7c(iVar7,(undefined1 *)((int)register0x00000054 + -0x44),4);
              *(int *)(iVar13 + 0x11c) = piVar3[1];
            }
            *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
            FUN_0c276e3c(iVar7,0x9f);
          }
          return 0;
        }
        if (unaff_r5 == -0x26) {
          iVar13 = piVar3[0x10];
          iVar7 = (uint)*(byte *)(iVar13 + 0x6c) << 0x1e;
          if (iVar7 < 0) {
            if (*(int *)(iVar13 + 100) != 0) {
              iVar13 = FUN_0c25fc14();
              if (iVar13 != 0) {
                return -1;
              }
              iVar13 = FUN_0c266c90(piVar3,0x10);
              if (iVar13 == 0) {
                FUN_0c210694(piVar3,0x8b);
                return 0;
              }
              return -1;
            }
            uVar4 = 0x2cbe3cb8;
            iVar13 = 0;
          }
          else {
            uVar4 = 0x2cbe3c9c;
          }
          uVar9 = *puVar16;
          uVar10 = *(undefined4 *)((int)register0x00000054 + -0x3c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x38);
          uVar12 = *(undefined4 *)((int)register0x00000054 + -0x34);
          uVar15 = *(undefined4 *)((int)register0x00000054 + -0x2c);
          *(int *)((int)register0x00000054 + -0x2c) = iVar13;
          *(int *)((int)register0x00000054 + -0x30) = iVar7;
          *(undefined4 *)((int)register0x00000054 + -0x34) = uVar4;
          *(undefined4 *)((int)register0x00000054 + -0x38) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar12;
          *puVar16 = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar10;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar9;
          *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
          iVar7 = *piVar3;
          *(undefined1 **)((int)register0x00000054 + -0x4c) =
               (undefined1 *)((int)register0x00000054 + -0x30);
          FUN_0c23cb50(iVar7,3,*(undefined4 *)((int)register0x00000054 + -0x34));
          iVar13 = piVar3[0x10];
          if (iVar13 != 0) {
            iVar13 = *(int *)(iVar13 + 0x68);
            if (iVar13 != 0) {
              iVar13 = 1;
            }
            iVar13 = iVar13 << 1;
          }
          iVar2 = piVar3[3];
          uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x80);
          uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x84);
          *(int *)((int)register0x00000054 + -0x5c) = piVar3[2];
          *(int *)((int)register0x00000054 + -0x58) = iVar13;
          *(int *)((int)register0x00000054 + -0x60) = iVar2;
          FUN_0c225c98(iVar7,iVar13,uVar4,uVar9);
          return -1;
        }
        if (unaff_r5 + 0x26 < 0 != SCARRY4(unaff_r5,0x26)) goto LAB_0c266d38;
        if (unaff_r5 < 0x2e) {
          if ((unaff_r5 < 0x21) ||
             (param_3 = unaff_r5 - 0x21, -1 < (int)((0x1401U >> (param_3 & 0xff)) << 0x1f)))
          goto LAB_0c266d38;
        }
        else if (unaff_r5 != 0x7e) goto LAB_0c266d38;
LAB_0c266cf8:
        iVar13 = FUN_0c25fc14(piVar3);
        if (iVar13 != 0) {
          return -1;
        }
        iVar13 = FUN_0c266c90(piVar3,0x10);
        if (iVar13 != 0) {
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
        uVar18 = FUN_0ca47fd4();
        unaff_r4 = piVar3 + -0xba;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x70);
      }
      else {
        unaff_r7 = (undefined1 *)*piVar17;
        unaff_r6 = uVar6;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
      }
    }
  } while( true );
code_r0x0c2671f6:
  if (iVar7 + 0x47 < 0 == SCARRY4(iVar7,0x47)) {
    if (iVar7 == 0x3c) {
      iVar7 = FUN_0c25fc14(iVar13);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar13 + 0x40);
      iVar2 = iVar7 + 0x100;
      if (*(int *)(iVar13 + 4) != *(int *)(iVar7 + 0x11c)) {
        FUN_0c276e3c(iVar2,0xc0);
        *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
        FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
        uVar4 = 0xa3;
        goto code_r0x0c26773a;
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c276e3c(iVar2,0xa3);
      iVar7 = *(int *)(iVar13 + 0x10);
      goto code_r0x0c2671f6;
    }
    if (iVar7 != 0x3e) {
      return 0;
    }
    iVar7 = FUN_0c25fc14(iVar13);
    if (iVar7 != 0) {
      return -1;
    }
    iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
    if (iVar7 != 0) {
      return -1;
    }
    iVar7 = *(int *)(iVar13 + 0x40);
    iVar2 = iVar7 + 0x100;
    if (*(int *)(iVar13 + 4) == *(int *)(iVar7 + 0x11c)) {
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c276e3c(iVar2,0xa5);
      iVar7 = *(int *)(iVar13 + 0x10);
      goto code_r0x0c2671f6;
    }
    FUN_0c276e3c(iVar2,0xc0);
    *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
    FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
    uVar4 = 0xa5;
  }
  else {
    if (iVar7 + 0x66 < 0 != SCARRY4(iVar7,0x66)) {
      return 0;
    }
    switch(iVar7) {
    case -0x66:
      iVar7 = FUN_0c25fc14(iVar13);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar13 + 0x40);
      iVar2 = iVar7 + 0x100;
      if (*(int *)(iVar13 + 4) == *(int *)(iVar7 + 0x11c)) {
        *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
        FUN_0c276e3c(iVar2,0xa4);
        iVar7 = *(int *)(iVar13 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
      FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
      uVar4 = 0xa4;
      break;
    default:
      return 0;
    case -100:
      iVar7 = FUN_0c25fc14(iVar13);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar13 + 0x40);
      iVar2 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) == *(int *)(iVar13 + 4)) {
        *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
        FUN_0c276e3c(iVar2,0xa6);
        iVar7 = *(int *)(iVar13 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
      FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
      uVar4 = 0xa6;
      break;
    case -0x49:
      if (-1 < (int)(uVar6 << 0x1f)) {
        return 0;
      }
      iVar7 = FUN_0c25fc14(iVar13);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar13 + 0x40);
      iVar2 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) == *(int *)(iVar13 + 4)) {
        *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
        FUN_0c276e3c(iVar2,0xa8);
        iVar7 = *(int *)(iVar13 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar2,0xc0);
      *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
      FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
      uVar4 = 0xa8;
      break;
    case -0x48:
      iVar7 = FUN_0c25fc14(iVar13);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = FUN_0c267110(iVar13,3,uVar6 & 0xfffffffb);
      if (iVar7 != 0) {
        return -1;
      }
      iVar7 = *(int *)(iVar13 + 0x40);
      iVar2 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) != *(int *)(iVar13 + 4)) {
        FUN_0c276e3c(iVar2,0xc0);
        *(undefined4 *)((int)register0x00000054 + -0x24) = *(undefined4 *)(iVar13 + 4);
        FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x24));
        uVar4 = 0xa7;
        break;
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c276e3c(iVar2,0xa7);
      iVar7 = *(int *)(iVar13 + 0x10);
      goto code_r0x0c2671f6;
    }
  }
code_r0x0c26773a:
  *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(iVar13 + 4);
  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
  FUN_0c276e3c(iVar2,uVar4);
  iVar7 = *(int *)(iVar13 + 0x10);
  goto code_r0x0c2671f6;
}


