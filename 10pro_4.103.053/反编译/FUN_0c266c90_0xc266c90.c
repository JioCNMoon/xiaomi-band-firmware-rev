// FUN_0c266c90 @ 0xc266c90  (thumb)

int FUN_0c266c90(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  undefined4 uVar6;
  int unaff_r5;
  undefined4 uVar7;
  uint unaff_r6;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r7;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined8 uVar18;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
    puVar16 = (undefined4 *)((int)register0x00000054 + -0x18);
    *puVar16 = unaff_r4;
    unaff_r5 = param_1[4];
    puVar12 = (undefined1 *)((int)register0x00000054 + -0x38);
    if (unaff_r5 + 0x4a < 0 != SCARRY4(unaff_r5,0x4a)) break;
    if (unaff_r5 == -0x26) {
      iVar2 = param_1[0x10];
      iVar8 = (uint)*(byte *)(iVar2 + 0x6c) << 0x1e;
      if (iVar8 < 0) {
        if (*(int *)(iVar2 + 100) != 0) {
          iVar2 = FUN_0c25fc14();
          if (iVar2 != 0) {
            return -1;
          }
          iVar2 = FUN_0c266c90(param_1,0x10);
          if (iVar2 == 0) {
            FUN_0c210694(param_1,0x8b);
            return 0;
          }
          return -1;
        }
        uVar4 = 0x2cbe3cb8;
        iVar2 = 0;
      }
      else {
        uVar4 = 0x2cbe3c9c;
      }
      uVar6 = *puVar16;
      uVar7 = *(undefined4 *)((int)register0x00000054 + -0x14);
      uVar9 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
      uVar15 = *(undefined4 *)((int)register0x00000054 + -4);
      *(int *)((int)register0x00000054 + -4) = iVar2;
      *(int *)((int)register0x00000054 + -8) = iVar8;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar15;
      *(undefined4 *)((int)register0x00000054 + -0x14) = uVar11;
      *puVar16 = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar7;
      *(undefined4 *)((int)register0x00000054 + -0x20) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
      iVar8 = *param_1;
      *(undefined1 **)((int)register0x00000054 + -0x24) =
           (undefined1 *)((int)register0x00000054 + -8);
      FUN_0c23cb50(iVar8,3,*(undefined4 *)((int)register0x00000054 + -0xc));
      iVar2 = param_1[0x10];
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x68);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        iVar2 = iVar2 << 1;
      }
      iVar3 = param_1[3];
      uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x80);
      uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x84);
      *(int *)((int)register0x00000054 + -0x34) = param_1[2];
      *(int *)((int)register0x00000054 + -0x30) = iVar2;
      *(int *)((int)register0x00000054 + -0x38) = iVar3;
      FUN_0c225c98(iVar8,iVar2,uVar4,uVar6);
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
    iVar2 = FUN_0c25fc14(param_1);
    if (iVar2 != 0) {
      return -1;
    }
    iVar2 = FUN_0c266c90(param_1,0x10);
    if (iVar2 != 0) {
      return -1;
    }
    if (unaff_r5 == 0x2b) {
      FUN_0c210694(param_1,0x8d);
      return 0;
    }
    if (unaff_r5 < 0x2c) {
      if (unaff_r5 == -0x4c) {
        FUN_0c210694(param_1,0xe);
        FUN_0c210694(param_1,6);
        return 0;
      }
      if (unaff_r5 == 0x21) {
        FUN_0c210694(param_1,0x96);
        return 0;
      }
    }
    else {
      if (unaff_r5 == 0x2d) {
        FUN_0c210694(param_1,0x8c);
        return 0;
      }
      if (unaff_r5 == 0x7e) {
        FUN_0c210694(param_1,0x95);
        return 0;
      }
    }
    in_lr = 0xc2670fd;
    uVar18 = FUN_0ca47fd4();
    unaff_r4 = param_1 + -0xba;
    puVar14 = (undefined1 *)((int)register0x00000054 + -0x48);
    while( true ) {
      unaff_r6 = param_3;
      iVar8 = (int)((ulonglong)uVar18 >> 0x20);
      iVar2 = (int)uVar18;
      *(undefined4 *)(puVar14 + -4) = in_lr;
      *(undefined4 *)(puVar14 + -8) = unaff_r10;
      *(undefined4 *)(puVar14 + -0xc) = unaff_r9;
      *(undefined4 *)(puVar14 + -0x10) = unaff_r8;
      *(undefined1 **)(puVar14 + -0x14) = puVar12;
      *(uint *)(puVar14 + -0x18) = param_2;
      *(int *)(puVar14 + -0x1c) = unaff_r5;
      *(int **)(puVar14 + -0x20) = unaff_r4;
      register0x00000054 = (BADSPACEBASE *)(puVar14 + -0x28);
      if (iVar8 == 1) {
        iVar8 = FUN_0c266c90(iVar2,unaff_r6 & 4 | 8);
        if (iVar8 != 0) {
          return -1;
        }
        do {
          iVar8 = *(int *)(iVar2 + 0x10);
          if (iVar8 == 0x2a) {
            iVar8 = FUN_0c25fc14(iVar2);
            if (iVar8 != 0) {
              return -1;
            }
            uVar13 = 0x9a;
          }
          else if (iVar8 == 0x2f) {
            iVar8 = FUN_0c25fc14(iVar2);
            if (iVar8 != 0) {
              return -1;
            }
            uVar13 = 0x9b;
          }
          else {
            if (iVar8 != 0x25) {
              return 0;
            }
            iVar8 = FUN_0c25fc14(iVar2);
            if (iVar8 != 0) {
              return -1;
            }
            uVar13 = 0x9c;
          }
          iVar8 = FUN_0c266c90(iVar2,8);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar2 + 4)) {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
          }
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar3,uVar13);
        } while( true );
      }
      param_3 = unaff_r6;
      iVar3 = FUN_0c267110();
      if (iVar3 != 0) {
        return -1;
      }
      if (iVar8 == 2) {
        do {
          if (*(int *)(iVar2 + 0x10) == 0x2b) {
            iVar8 = FUN_0c25fc14(iVar2);
            if (iVar8 != 0) {
              return -1;
            }
            uVar13 = 0x9d;
          }
          else {
            if (*(int *)(iVar2 + 0x10) != 0x2d) {
              return 0;
            }
            iVar8 = FUN_0c25fc14(iVar2);
            if (iVar8 != 0) {
              return -1;
            }
            uVar13 = 0x9e;
          }
          iVar8 = FUN_0c267110(iVar2,1,unaff_r6 & 0xfffffffb);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar2 + 4)) {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
          }
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c276e3c(iVar3,uVar13);
        } while( true );
      }
      unaff_r5 = iVar8 + -3;
      iVar8 = *(int *)(iVar2 + 0x10);
      switch(unaff_r5) {
      case 0:
        while( true ) {
          if (2 < iVar8 + 0x6aU) {
            return 0;
          }
          iVar3 = FUN_0c25fc14(iVar2);
          if ((iVar3 != 0) || (iVar3 = FUN_0c267110(iVar2,2,unaff_r6 & 0xfffffffb), iVar3 != 0))
          break;
          iVar3 = *(int *)(iVar2 + 0x40);
          uVar10 = iVar8 + 0x10aU & 0xff;
          iVar8 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) == *(int *)(iVar2 + 4)) {
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c276e3c(iVar8,uVar10);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
          else {
            FUN_0c276e3c(iVar8,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar8,puVar14 + -0x24);
            *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c276e3c(iVar8,uVar10);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
        }
        return -1;
      case 1:
        goto code_r0x0c2671f6;
      case 2:
        while( true ) {
          if (3 < iVar8 + 99U) {
            return 0;
          }
          uVar10 = *(uint *)((iVar8 + 99U) * 4 + 0x2cd87db4);
          iVar8 = FUN_0c25fc14(iVar2);
          if (iVar8 != 0) break;
          iVar8 = FUN_0c267110(iVar2,4,unaff_r6 & 0xfffffffb);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          uVar10 = uVar10 & 0xff;
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar2 + 4) == *(int *)(iVar8 + 0x11c)) {
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,uVar10);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
          else {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,uVar10);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
        }
        return -1;
      case 3:
        while( true ) {
          if (iVar8 != 0x26) {
            return 0;
          }
          iVar8 = FUN_0c25fc14(iVar2);
          if (iVar8 != 0) break;
          iVar8 = FUN_0c267110(iVar2,5,unaff_r6 & 0xfffffffb);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar2 + 4)) {
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xad);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
          else {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xad);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
        }
        return -1;
      case 4:
        while( true ) {
          if (iVar8 != 0x5e) {
            return 0;
          }
          iVar8 = FUN_0c25fc14(iVar2);
          if (iVar8 != 0) break;
          iVar8 = FUN_0c267110(iVar2,6,unaff_r6 & 0xfffffffb);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar2 + 4)) {
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xae);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
          else {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xae);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
        }
        return -1;
      case 5:
        while( true ) {
          if (iVar8 != 0x7c) {
            return 0;
          }
          iVar8 = FUN_0c25fc14(iVar2);
          if (iVar8 != 0) break;
          iVar8 = FUN_0c267110(iVar2,7,unaff_r6 & 0xfffffffb);
          if (iVar8 != 0) {
            return -1;
          }
          iVar8 = *(int *)(iVar2 + 0x40);
          iVar3 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar2 + 4)) {
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xaf);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
          else {
            FUN_0c276e3c(iVar3,0xc0);
            *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
            FUN_0c276d7c(iVar3,puVar14 + -0x24);
            *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c276e3c(iVar3,0xaf);
            iVar8 = *(int *)(iVar2 + 0x10);
          }
        }
        return -1;
      }
      in_lr = 0xc2677d9;
      uVar18 = FUN_0ca47fd4();
      param_1 = (int *)uVar18;
      unaff_r4 = (int *)(uint)*(byte *)(unaff_r6 + 0x16);
      piVar17 = (int *)(puVar14 + -0x2c);
      *piVar17 = (int)(puVar14 + -0x28);
      if ((int)((ulonglong)uVar18 >> 0x20) == 0) break;
      puVar12 = (undefined1 *)*piVar17;
      param_2 = unaff_r6;
      puVar14 = puVar14 + -0x28;
    }
    param_2 = param_3 & 4 | 8;
    unaff_r7 = *piVar17;
  }
  if (unaff_r5 + 0x6c < 0 == SCARRY4(unaff_r5,0x6c)) {
    switch(unaff_r5) {
    case -0x6c:
    case -0x6b:
      iVar2 = FUN_0c25fc14();
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = FUN_0c266c90(param_1,0);
      if (iVar2 != 0) {
        return -1;
      }
      *(undefined1 **)((int)register0x00000054 + -0x48) =
           (undefined1 *)((int)register0x00000054 + -0x24);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
      *(int *)((int)register0x00000054 + -0x3c) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x40) = 1;
      iVar2 = FUN_0c260d44(param_1,(undefined1 *)((int)register0x00000054 + -0x2c),
                           (undefined1 *)((int)register0x00000054 + -0x28),
                           (undefined1 *)((int)register0x00000054 + -0x20));
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = param_1[0x10];
      iVar8 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
        *(int *)((int)register0x00000054 + -0x34) = iVar2;
        FUN_0c276e3c(iVar8,0xc0);
        *(int *)((int)register0x00000054 + -0x1c) = param_1[1];
        FUN_0c276d7c(iVar8,(undefined1 *)((int)register0x00000054 + -0x1c),4);
        iVar2 = *(int *)((int)register0x00000054 + -0x34);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar8,unaff_r5 - 6U & 0xff);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 2;
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x48) =
           *(undefined4 *)((int)register0x00000054 + -0x24);
      FUN_0c213104(param_1,*(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(undefined4 *)((int)register0x00000054 + -0x28),
                   *(undefined4 *)((int)register0x00000054 + -0x20));
      goto LAB_0c266d5c;
    case -0x4d:
      iVar8 = param_1[0x10];
      iVar2 = FUN_0c25fc14();
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = FUN_0c266c90(param_1,0x10);
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = *(int *)(iVar8 + 0x118);
      if (iVar2 < 0) goto code_r0x0c266f0e;
      iVar3 = *(int *)(iVar8 + 0x100);
      bVar1 = *(byte *)(iVar3 + iVar2);
      if (bVar1 == 0x4a) {
        FUN_0c210694(param_1,0x30);
        iVar2 = param_1[0x10];
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        FUN_0c276d7c(iVar2 + 0x100,(undefined1 *)((int)register0x00000054 + -0x1c),4);
        FUN_0c276e3c(param_1[0x10] + 0x100,3);
        return 0;
      }
      if (bVar1 < 0x4b) {
        if (bVar1 == 0x41) {
          iVar3 = *(int *)(iVar3 + iVar2 + 1);
          *(int *)(iVar8 + 0x104) = iVar2;
          *(undefined4 *)(iVar8 + 0x118) = 0xffffffff;
          uVar18 = FUN_0c232d74(*param_1,iVar3);
          uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
          *(undefined4 *)((int)register0x00000054 + -0x48) = 1;
          iVar2 = FUN_0c22d4b0(param_1,uVar4,(int)uVar18,uVar4);
          FUN_0c214a60(*param_1,iVar2,(int)uVar18,uVar4);
          if (0xd3 < iVar3) {
            FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iVar3);
          }
          if (iVar2 != 0) {
            return -1;
          }
        }
        else {
          if (bVar1 != 0x47) goto code_r0x0c266f0e;
          *(int *)(iVar8 + 0x104) = iVar2;
          *(undefined4 *)(iVar8 + 0x118) = 0xffffffff;
        }
        FUN_0c210694(param_1,0x98);
        return 0;
      }
      if (bVar1 == 0xb6) {
        iVar5 = *(int *)(iVar3 + iVar2 + 1);
        if ((iVar5 != 8) && (iVar5 != 0x73)) {
          if (-1 < (int)((uint)*(byte *)(iVar8 + 0x6e) << 0x1f)) {
            *(undefined1 *)(iVar3 + iVar2) = 0xb8;
            return 0;
          }
          iVar2 = FUN_0c25ede8(param_1,0x2cbe3c48);
          goto code_r0x0c266e3e;
        }
      }
      else if (bVar1 == 0xbc) {
        iVar2 = FUN_0c25ede8(param_1,0x2cbe3c78);
code_r0x0c266e3e:
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return -iVar2;
      }
code_r0x0c266f0e:
      FUN_0c210694(param_1,0xe);
      FUN_0c210694(param_1,10);
      return 0;
    case -0x4c:
      goto LAB_0c266cf8;
    case -0x4b:
      iVar2 = FUN_0c25fc14();
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = FUN_0c266c90(param_1,0x10);
      if (iVar2 == 0) {
        iVar8 = param_1[0x10];
        iVar2 = *(int *)(iVar8 + 0x118);
        if ((-1 < iVar2) && (*(char *)(*(int *)(iVar8 + 0x100) + iVar2) == -0x4a)) {
          *(undefined1 *)(*(int *)(iVar8 + 0x100) + iVar2) = 0xb5;
          iVar8 = param_1[0x10];
        }
        iVar2 = iVar8 + 0x100;
        if (*(int *)(iVar8 + 0x11c) != param_1[1]) {
          FUN_0c276e3c(iVar2,0xc0);
          *(int *)((int)register0x00000054 + -0x1c) = param_1[1];
          FUN_0c276d7c(iVar2,(undefined1 *)((int)register0x00000054 + -0x1c),4);
          *(int *)(iVar8 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar2,0x97);
        return 0;
      }
      return -1;
    }
  }
LAB_0c266d38:
  iVar2 = FUN_0c2656b4(param_1,param_2 & 4 | 2);
  if (iVar2 != 0) {
    return -1;
  }
  if ((param_1[0xc] == 0) && (iVar2 = param_1[4], iVar2 + 0x6cU < 2)) {
    *(undefined1 **)((int)register0x00000054 + -0x48) =
         (undefined1 *)((int)register0x00000054 + -0x20);
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(int *)((int)register0x00000054 + -0x3c) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 1;
    iVar8 = FUN_0c260d44(param_1,(undefined1 *)((int)register0x00000054 + -0x28),
                         (undefined1 *)((int)register0x00000054 + -0x24),
                         (undefined1 *)((int)register0x00000054 + -0x1c));
    if (iVar8 != 0) {
      return -1;
    }
    FUN_0c210694(param_1,iVar2 - 4U & 0xff);
    *(undefined4 *)((int)register0x00000054 + -0x44) = 3;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    FUN_0c213104(param_1,*(undefined4 *)((int)register0x00000054 + -0x28),
                 *(undefined4 *)((int)register0x00000054 + -0x24),
                 *(undefined4 *)((int)register0x00000054 + -0x1c));
    iVar2 = FUN_0c25fc14(param_1);
    if (iVar2 != 0) {
      return -1;
    }
  }
LAB_0c266d5c:
  if (((param_2 & 0x18) == 0) || (param_1[4] != -0x5d)) {
    return 0;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c2264f8(*param_1,0x2cbe3cd4);
  }
  else {
    iVar2 = FUN_0c25fc14(param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_0c266c90(param_1,8), iVar2 == 0)) {
      iVar2 = param_1[0x10];
      iVar8 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar8,0xc0);
        *(int *)((int)register0x00000054 + -0x1c) = param_1[1];
        FUN_0c276d7c(iVar8,(undefined1 *)((int)register0x00000054 + -0x1c),4);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar8,0x9f);
      return 0;
    }
  }
  return -1;
code_r0x0c2671f6:
  if (iVar8 + 0x47 < 0 == SCARRY4(iVar8,0x47)) {
    if (iVar8 != 0x3c) {
      if (iVar8 != 0x3e) {
        return 0;
      }
      iVar8 = FUN_0c25fc14(iVar2);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar8 + 0x100;
      if (*(int *)(iVar2 + 4) != *(int *)(iVar8 + 0x11c)) {
        FUN_0c276e3c(iVar3,0xc0);
        *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
        FUN_0c276d7c(iVar3,puVar14 + -0x24);
        uVar4 = 0xa5;
        goto code_r0x0c26773a;
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar3,0xa5);
      iVar8 = *(int *)(iVar2 + 0x10);
      goto code_r0x0c2671f6;
    }
    iVar8 = FUN_0c25fc14(iVar2);
    if (iVar8 != 0) {
      return -1;
    }
    iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
    if (iVar8 != 0) {
      return -1;
    }
    iVar8 = *(int *)(iVar2 + 0x40);
    iVar3 = iVar8 + 0x100;
    if (*(int *)(iVar2 + 4) == *(int *)(iVar8 + 0x11c)) {
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar3,0xa3);
      iVar8 = *(int *)(iVar2 + 0x10);
      goto code_r0x0c2671f6;
    }
    FUN_0c276e3c(iVar3,0xc0);
    *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
    FUN_0c276d7c(iVar3,puVar14 + -0x24);
    uVar4 = 0xa3;
  }
  else {
    if (iVar8 + 0x66 < 0 != SCARRY4(iVar8,0x66)) {
      return 0;
    }
    switch(iVar8) {
    case -0x66:
      iVar8 = FUN_0c25fc14(iVar2);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar8 + 0x100;
      if (*(int *)(iVar2 + 4) == *(int *)(iVar8 + 0x11c)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar3,0xa4);
        iVar8 = *(int *)(iVar2 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar3,0xc0);
      *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
      FUN_0c276d7c(iVar3,puVar14 + -0x24);
      uVar4 = 0xa4;
      break;
    default:
      return 0;
    case -100:
      iVar8 = FUN_0c25fc14(iVar2);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar2 + 4)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar3,0xa6);
        iVar8 = *(int *)(iVar2 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar3,0xc0);
      *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
      FUN_0c276d7c(iVar3,puVar14 + -0x24);
      uVar4 = 0xa6;
      break;
    case -0x49:
      if (-1 < (int)(unaff_r6 << 0x1f)) {
        return 0;
      }
      iVar8 = FUN_0c25fc14(iVar2);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == *(int *)(iVar2 + 4)) {
        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
        FUN_0c276e3c(iVar3,0xa8);
        iVar8 = *(int *)(iVar2 + 0x10);
        goto code_r0x0c2671f6;
      }
      FUN_0c276e3c(iVar3,0xc0);
      *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
      FUN_0c276d7c(iVar3,puVar14 + -0x24);
      uVar4 = 0xa8;
      break;
    case -0x48:
      iVar8 = FUN_0c25fc14(iVar2);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = FUN_0c267110(iVar2,3,unaff_r6 & 0xfffffffb);
      if (iVar8 != 0) {
        return -1;
      }
      iVar8 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar2 + 4)) {
        FUN_0c276e3c(iVar3,0xc0);
        *(undefined4 *)(puVar14 + -0x24) = *(undefined4 *)(iVar2 + 4);
        FUN_0c276d7c(iVar3,puVar14 + -0x24);
        uVar4 = 0xa7;
        break;
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c276e3c(iVar3,0xa7);
      iVar8 = *(int *)(iVar2 + 0x10);
      goto code_r0x0c2671f6;
    }
  }
code_r0x0c26773a:
  *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
  FUN_0c276e3c(iVar3,uVar4);
  iVar8 = *(int *)(iVar2 + 0x10);
  goto code_r0x0c2671f6;
}


