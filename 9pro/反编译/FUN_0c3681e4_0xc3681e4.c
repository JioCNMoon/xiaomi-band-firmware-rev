//  @ 0xc3681e4  (thumb)

void FUN_0c3681e4(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int *unaff_r4;
  int iVar11;
  int *unaff_r5;
  int *piVar12;
  int *piVar13;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r10;
  bool bVar16;
  
  do {
    puVar3 = (undefined4 *)func_0x0c0782c0(unaff_r10,param_2,param_3);
    puVar15 = (undefined4 *)(unaff_r7 + 0x2c);
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    *puVar15 = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    func_0x0c0781a8(unaff_r7 + 0x84);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x88);
      iVar6 = *(int *)(unaff_r7 + 0x8c);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x84) >> 1);
      iVar6 = unaff_r7 + 0x85;
    }
    puVar3 = (undefined4 *)func_0x0c0782c0(puVar15,iVar6,uVar9);
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    *(undefined4 *)(unaff_r7 + 0x20) = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (undefined4 *)func_0x0c07833a((undefined4 *)(unaff_r7 + 0x20),unaff_r5[2]);
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    *(undefined4 *)(unaff_r7 + 0x14) = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    func_0x0c0761d8(unaff_r7 + 0x20);
    func_0x0c0761d8(unaff_r7 + 0x84);
    func_0x0c0761d8(puVar15);
    func_0x0c0761d8(unaff_r7 + 0x68);
    func_0x0c0761d8(unaff_r7 + 0x38);
    func_0x0c0761d8(unaff_r7 + 0x44);
    func_0x0c0761d8();
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x18);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      uVar9 = (uint)(*(byte *)(unaff_r7 + 0x14) >> 1);
      iVar6 = unaff_r7 + 0x15;
    }
    FUN_0c361dd0(unaff_r5,iVar6,uVar9);
    func_0x0c0761d8(unaff_r7 + 0x14);
    do {
      iVar6 = unaff_r5[3];
      puVar3 = (undefined4 *)(unaff_r7 + 0x68);
      *(int *)(unaff_r7 + 4) = iVar6;
      func_0x0c434888(iVar6);
      func_0x0c0781a8();
      iVar6 = unaff_r5[4];
      puVar15 = (undefined4 *)(unaff_r7 + 0x84);
      *(int *)(unaff_r7 + 4) = iVar6;
      uVar5 = func_0x0c434888(iVar6);
      func_0x0c0781a8(puVar3,*(undefined4 *)(unaff_r7 + 4),uVar5);
      uVar5 = unaff_r8[1];
      uVar8 = unaff_r8[2];
      *puVar15 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x88) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x8c) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x90) = *puVar3;
      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x6c);
      *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      FUN_0c367aa4(unaff_r7 + 0x44,unaff_r7 + 8,puVar15,puVar15);
      func_0x0c4698b2(puVar15);
      func_0x0c0761d8(puVar3);
      func_0x0c0761d8();
      do {
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)(*unaff_r6 + 0x40)) {
          iVar6 = unaff_r6[1];
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0x3c) != 0)) {
            puVar3 = (undefined4 *)(unaff_r7 + 0x50);
            for (piVar12 = *(int **)(iVar6 + 0x40); piVar12 != (int *)(unaff_r6[1] + 0x40);
                piVar12 = (int *)*piVar12) {
              if (((piVar12 != (int *)0x0) && (piVar12[2] != 0)) && (piVar12[4] != 0)) {
                if (piVar12[3] == 0) {
                  iVar6 = (**(code **)(*unaff_r4 + 0x28))();
                  if (iVar6 == 0) {
                    iVar6 = unaff_r4[2];
                  }
                  else {
                    iVar6 = (**(code **)(*unaff_r4 + 0x28))();
                    iVar6 = *(int *)(iVar6 + 4);
                  }
                  func_0x0c077560(puVar3,iVar6);
                  puVar15 = (undefined4 *)func_0x0c4593f2(puVar3,0x2c73f475);
                  uVar5 = puVar15[1];
                  uVar8 = puVar15[2];
                  *(undefined4 *)(unaff_r7 + 0x44) = *puVar15;
                  *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x4c) = uVar8;
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15 = (undefined4 *)
                            func_0x0c07833a((undefined4 *)(unaff_r7 + 0x44),0x2c5e42d2);
                  uVar5 = puVar15[1];
                  uVar8 = puVar15[2];
                  *(undefined4 *)(unaff_r7 + 0x38) = *puVar15;
                  *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  unaff_r6[3] = unaff_r6[3] + 1;
                  func_0x0c077560(unaff_r7 + 0x68);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                    uVar9 = *(uint *)(unaff_r7 + 0x6c);
                    iVar6 = *(int *)(unaff_r7 + 0x70);
                  }
                  else {
                    uVar9 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                    iVar6 = unaff_r7 + 0x69;
                  }
                  puVar15 = (undefined4 *)
                            func_0x0c0782c0((undefined4 *)(unaff_r7 + 0x38),iVar6,uVar9);
                  puVar4 = (undefined4 *)(unaff_r7 + 0x2c);
                  uVar5 = puVar15[1];
                  uVar8 = puVar15[2];
                  *puVar4 = *puVar15;
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  func_0x0c0781a8(unaff_r7 + 0x84,0x2c5e42d2,1);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
                    uVar9 = *(uint *)(unaff_r7 + 0x88);
                    iVar6 = *(int *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar9 = (uint)(*(byte *)(unaff_r7 + 0x84) >> 1);
                    iVar6 = unaff_r7 + 0x85;
                  }
                  puVar15 = (undefined4 *)func_0x0c0782c0(puVar4,iVar6,uVar9);
                  uVar5 = puVar15[1];
                  uVar8 = puVar15[2];
                  *(undefined4 *)(unaff_r7 + 0x20) = *puVar15;
                  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15 = (undefined4 *)
                            func_0x0c07833a((undefined4 *)(unaff_r7 + 0x20),piVar12[2]);
                  uVar5 = puVar15[1];
                  uVar8 = puVar15[2];
                  *(undefined4 *)(unaff_r7 + 0x14) = *puVar15;
                  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  func_0x0c0761d8(unaff_r7 + 0x20);
                  func_0x0c0761d8(unaff_r7 + 0x84);
                  func_0x0c0761d8(puVar4);
                  func_0x0c0761d8(unaff_r7 + 0x68);
                  func_0x0c0761d8(unaff_r7 + 0x38);
                  func_0x0c0761d8(unaff_r7 + 0x44);
                  func_0x0c0761d8(puVar3);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
                    uVar9 = *(uint *)(unaff_r7 + 0x18);
                    iVar6 = *(int *)(unaff_r7 + 0x1c);
                  }
                  else {
                    uVar9 = (uint)(*(byte *)(unaff_r7 + 0x14) >> 1);
                    iVar6 = unaff_r7 + 0x15;
                  }
                  FUN_0c361dd0(piVar12,iVar6,uVar9);
                  func_0x0c0761d8(unaff_r7 + 0x14);
                }
                uVar5 = piVar12[3];
                puVar15 = (undefined4 *)(unaff_r7 + 0x68);
                *(undefined4 *)(unaff_r7 + 4) = uVar5;
                uVar5 = func_0x0c434888(uVar5);
                func_0x0c0781a8(puVar3,*(undefined4 *)(unaff_r7 + 4),uVar5);
                uVar5 = piVar12[4];
                puVar4 = (undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 4) = uVar5;
                uVar5 = func_0x0c434888(uVar5);
                func_0x0c0781a8(puVar15,*(undefined4 *)(unaff_r7 + 4),uVar5);
                *puVar4 = *puVar3;
                *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x58);
                *(undefined4 *)(unaff_r7 + 0x50) = 0;
                *(undefined4 *)(unaff_r7 + 0x54) = 0;
                *(undefined4 *)(unaff_r7 + 0x90) = *puVar15;
                *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x6c);
                *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0x68) = 0;
                *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                *(undefined4 *)(unaff_r7 + 0x58) = 0;
                *(undefined4 *)(unaff_r7 + 0x70) = 0;
                FUN_0c367aa4(unaff_r7 + 0x44,unaff_r7 + 8,puVar4,puVar4);
                func_0x0c4698b2(puVar4);
                func_0x0c0761d8(puVar15);
                func_0x0c0761d8(puVar3);
              }
            }
          }
          piVar12 = *(int **)(unaff_r7 + 8);
          do {
            if (piVar12 == (int *)(unaff_r7 + 0xc)) {
              func_0x0c4698ec(*(undefined4 *)(unaff_r7 + 0xc));
              return;
            }
            uVar5 = (**(code **)(*unaff_r4 + 0x38))();
            *(undefined4 *)(unaff_r7 + 4) = uVar5;
            uVar5 = func_0x0c434888();
            func_0x0c0781a8(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 4),uVar5);
            if ((int)((uint)*(byte *)(piVar12 + 7) << 0x1f) < 0) {
              iVar6 = piVar12[9];
            }
            else {
              iVar6 = (int)piVar12 + 0x1d;
            }
            *(int *)(unaff_r7 + 4) = iVar6;
            uVar5 = func_0x0c434888(iVar6);
            func_0x0c0781a8(unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 4),uVar5);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
              uVar9 = *(uint *)(unaff_r7 + 0x30);
              iVar6 = *(int *)(unaff_r7 + 0x34);
            }
            else {
              uVar9 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
              iVar6 = unaff_r7 + 0x2d;
            }
            bVar1 = *(byte *)(unaff_r7 + 0x20);
            if (*(char *)(iVar6 + uVar9 + -1) == '/') {
              if ((bVar1 & 1) == 0) {
                pcVar10 = (char *)(unaff_r7 + 0x21);
              }
              else {
                pcVar10 = *(char **)(unaff_r7 + 0x28);
              }
              if (*pcVar10 != '/') goto LAB_0c368150;
              if ((bVar1 & 1) == 0) {
                uVar9 = (uint)(bVar1 >> 1);
                iVar6 = unaff_r7 + 0x21;
              }
              else {
                uVar9 = *(uint *)(unaff_r7 + 0x24);
                iVar6 = *(int *)(unaff_r7 + 0x28);
              }
              uVar7 = uVar9;
              if (uVar9 != 0) {
                uVar7 = 1;
              }
              iVar11 = uVar9 - uVar7;
              if (iVar11 != 0) {
                func_0x0c477e3c(iVar6,uVar7 + iVar6,iVar11);
              }
              bVar16 = -1 < (int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f);
              if (bVar16) {
                *(char *)(unaff_r7 + 0x20) = (char)iVar11 * '\x02';
              }
              if (!bVar16) {
                *(int *)(unaff_r7 + 0x24) = iVar11;
              }
              *(undefined1 *)(iVar6 + iVar11) = 0;
              bVar1 = *(byte *)(unaff_r7 + 0x20);
              if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c3681a0;
LAB_0c368208:
              uVar9 = (uint)(bVar1 >> 1);
              iVar6 = unaff_r7 + 0x21;
LAB_0c3681a4:
              func_0x0c0782c0(unaff_r7 + 0x2c,iVar6,uVar9);
            }
            else {
              if ((bVar1 & 1) == 0) {
                pcVar10 = (char *)(unaff_r7 + 0x21);
              }
              else {
                pcVar10 = *(char **)(unaff_r7 + 0x28);
              }
              if (*pcVar10 == '/') {
LAB_0c368150:
                if ((bVar1 & 1) == 0) goto LAB_0c368208;
LAB_0c3681a0:
                uVar9 = *(uint *)(unaff_r7 + 0x24);
                iVar6 = *(int *)(unaff_r7 + 0x28);
                goto LAB_0c3681a4;
              }
              *(undefined1 *)(unaff_r7 + 0x14) = 0x2f;
              *(undefined4 *)(unaff_r7 + 0x84) = 0;
              *(undefined4 *)(unaff_r7 + 0x88) = 0;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0;
              if ((bVar1 & 1) == 0) {
                uVar9 = (uint)(bVar1 >> 1);
              }
              else {
                uVar9 = *(uint *)(unaff_r7 + 0x24);
              }
              func_0x0c0780e8(unaff_r7 + 0x84,unaff_r7 + 0x14,1,uVar9 + 1);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
                iVar6 = *(int *)(unaff_r7 + 0x28);
              }
              else {
                iVar6 = unaff_r7 + 0x21;
              }
              func_0x0c0782c0(unaff_r7 + 0x84,iVar6,uVar9);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
                uVar9 = *(uint *)(unaff_r7 + 0x88);
                iVar6 = *(int *)(unaff_r7 + 0x8c);
              }
              else {
                uVar9 = (uint)(*(byte *)(unaff_r7 + 0x84) >> 1);
                iVar6 = unaff_r7 + 0x85;
              }
              func_0x0c0782c0(unaff_r7 + 0x2c,iVar6,uVar9);
              func_0x0c0761d8(unaff_r7 + 0x84);
            }
            iVar6 = (**(code **)(*unaff_r4 + 0x48))();
            if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
              iVar11 = piVar12[6];
            }
            else {
              iVar11 = (int)piVar12 + 0x11;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
              iVar14 = *(int *)(unaff_r7 + 0x34);
            }
            else {
              iVar14 = unaff_r7 + 0x2d;
            }
            func_0x0c398e48(1,0x2c713489,0x2c713465,iVar6);
            uVar5 = func_0x0c434888(iVar11);
            puVar15 = (undefined4 *)(unaff_r7 + 0x38);
            func_0x0c0781a8(puVar15,iVar11,uVar5);
            uVar5 = func_0x0c434888(iVar14);
            puVar3 = (undefined4 *)(unaff_r7 + 0x44);
            func_0x0c0781a8(puVar3,iVar14,uVar5);
            *(int *)(unaff_r7 + 0x68) = iVar6;
            *(undefined4 *)(unaff_r7 + 0x6c) = *puVar15;
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x3c);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x78) = *puVar3;
            *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x48);
            *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
            *(undefined4 *)(unaff_r7 + 0x3c) = 0;
            *(undefined4 *)(unaff_r7 + 0x44) = 0;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            if (*(char *)(iVar6 + 0x130) == '\0') {
              func_0x0c3a950e(unaff_r7 + 0x68);
            }
            else {
              func_0x0c39a564(unaff_r7 + 0x84,unaff_r7 + 0x68);
              *(undefined4 *)(unaff_r7 + 0x60) = 0;
              puVar4 = (undefined4 *)func_0x0c4916d8(0x20);
              *puVar4 = 0x2c714b48;
              func_0x0c468dc4(puVar4 + 1,unaff_r7 + 0x84);
              *(undefined4 **)(unaff_r7 + 0x60) = puVar4;
              func_0x0c3a09c8(iVar6 + 4,unaff_r7 + 0x50);
              func_0x0c37de68(unaff_r7 + 0x50);
              func_0x0c3988ce(unaff_r7 + 0x84);
              func_0x0c3a1ea6(iVar6);
            }
            func_0x0c3988ce(unaff_r7 + 0x68);
            func_0x0c0761d8(puVar3);
            func_0x0c0761d8(puVar15);
            func_0x0c0761d8(unaff_r7 + 0x20);
            func_0x0c0761d8(unaff_r7 + 0x2c);
            piVar2 = (int *)piVar12[1];
            piVar13 = piVar12;
            if ((int *)piVar12[1] == (int *)0x0) {
              do {
                piVar12 = (int *)piVar13[2];
                bVar16 = piVar13 != (int *)*piVar12;
                piVar13 = piVar12;
              } while (bVar16);
            }
            else {
              do {
                piVar12 = piVar2;
                piVar2 = (int *)*piVar12;
              } while ((int *)*piVar12 != (int *)0x0);
            }
          } while( true );
        }
      } while (((unaff_r5 == (int *)0x0) || (unaff_r5[2] == 0)) || (unaff_r5[4] == 0));
    } while (unaff_r5[3] != 0);
    iVar6 = (**(code **)(*unaff_r4 + 0x28))();
    if (iVar6 != 0) {
      (**(code **)(*unaff_r4 + 0x28))();
    }
    func_0x0c077560();
    puVar3 = (undefined4 *)func_0x0c4593f2();
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    *(undefined4 *)(unaff_r7 + 0x44) = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar8;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (undefined4 *)func_0x0c07833a((undefined4 *)(unaff_r7 + 0x44));
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    unaff_r10 = (undefined4 *)(unaff_r7 + 0x38);
    *unaff_r10 = *puVar3;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    unaff_r6[3] = unaff_r6[3] + 1;
    func_0x0c077560(unaff_r7 + 0x68);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
      param_3 = *(uint *)(unaff_r7 + 0x6c);
      param_2 = *(int *)(unaff_r7 + 0x70);
    }
    else {
      param_3 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
      param_2 = unaff_r7 + 0x69;
    }
  } while( true );
}


