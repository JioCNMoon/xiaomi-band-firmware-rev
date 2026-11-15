// restore_factory @ 0xc147b40  (thumb)

void restore_factory(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *pcVar9;
  int unaff_r8;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r11;
  bool bVar14;
  
  do {
    func_0x0c06b828(0x3a,unaff_r6);
    uVar13 = *(uint *)(unaff_r8 + 0xc3c);
    if (uVar13 < 2) {
      func_0x0c06b828(0x5b,unaff_r6);
      FUN_0c143b8c(unaff_r6,*(undefined4 *)(unaff_r8 + 0xc38),0);
    }
    else if (*(int *)(unaff_r8 + 0xc40) == 0) {
      iVar6 = *(int *)(unaff_r8 + 0xc34);
      func_0x0c06b828(0x5b,unaff_r6);
      uVar12 = 0;
      while( true ) {
        uVar12 = uVar12 + 1;
        FUN_0c143b8c(unaff_r6,*(undefined4 *)(*(int *)(unaff_r7 + 0x50) + 4),0);
        if (uVar13 == uVar12) break;
        func_0x0c06b828(0x2c,unaff_r6);
        if (((iVar6 == 0) || (*(int *)(unaff_r4 + 0xc) == 0)) ||
           (iVar4 = func_0x0c442f7a(*(int *)(unaff_r4 + 0xc),iVar6,uVar12,unaff_r7 + 0x50),
           iVar4 != 0)) break;
      }
    }
    func_0x0c06b828(0x5d,unaff_r6);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c147a0c:
    unaff_r8 = *(int *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
    iVar6 = *(int *)(unaff_r8 + 0x8ac);
    *(int *)(unaff_r7 + 0x14) = iVar6;
    if (iVar6 + 1 < 0 != SCARRY4(iVar6,1)) {
LAB_0c147b6a:
      func_0x0c06b98e(0x2c66345f,unaff_r6);
LAB_0c14798e:
      pcVar9 = (char *)(*(int *)(unaff_r7 + 0x18) + 1);
LAB_0c147866:
      while( true ) {
        cVar3 = *pcVar9;
        if ((cVar3 == '\0') || (*(int *)(unaff_r7 + 0x24) != 0)) {
          if ((*(char *)(unaff_r4 + 0xaf) != '\0') && (*(int *)(unaff_r4 + 0xb0) != 0)) {
            func_0x0c06a1e0();
          }
          if (*(char *)(unaff_r4 + 0xac) != '\0') {
            func_0x0c070790(*(undefined4 *)(unaff_r4 + 0xa8));
            *(undefined4 *)(unaff_r4 + 0xa8) = 0;
          }
          if ((*(char *)(unaff_r4 + 0xcf) != '\0') && (*(int *)(unaff_r4 + 0xd0) != 0)) {
            func_0x0c06a1e0();
          }
          if (*(char *)(unaff_r4 + 0xcc) != '\0') {
            func_0x0c070790(*(undefined4 *)(unaff_r4 + 200));
            *(undefined4 *)(unaff_r4 + 200) = 0;
          }
          work_cb(*(undefined4 *)(unaff_r4 + 0xc));
          if (*(char *)(unaff_r4 + 0x8c) != '\0') {
            func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x88));
          }
          func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x30));
          func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x38));
          func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x144));
          if (*(char *)(unaff_r11 + 0x2c) != '\0') {
            func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x148));
          }
          return;
        }
        if (cVar3 == '%') break;
        if ((cVar3 == '\\') && (cVar1 = pcVar9[1], cVar1 != '\0')) {
          if (cVar1 == 'r') {
            cVar3 = '\r';
          }
          else if (cVar1 == 't') {
            cVar3 = '\t';
          }
          else if (cVar1 == 'n') {
            cVar3 = '\n';
          }
          else {
LAB_0c147c0a:
            func_0x0c06b828(cVar3,unaff_r6);
            cVar3 = pcVar9[1];
          }
LAB_0c147892:
          func_0x0c06b828(cVar3,unaff_r6);
          pcVar9 = pcVar9 + 2;
        }
        else {
LAB_0c147c40:
          func_0x0c06b828(cVar3,unaff_r6);
          pcVar9 = pcVar9 + 1;
        }
      }
      cVar1 = pcVar9[1];
      if (cVar1 == '\0') goto LAB_0c147c40;
      if (cVar1 == '%') {
        cVar3 = '%';
        goto LAB_0c147892;
      }
      if (cVar1 != '{') {
        iVar6 = func_0x0c066608(0x2c659fca,pcVar9 + 1,7);
        if (iVar6 != 0) goto LAB_0c147c0a;
        pcVar9 = pcVar9 + 8;
        iVar6 = func_0x0c0667a4(pcVar9,0x7d);
        if (iVar6 == 0) {
          uVar8 = 0x2c659fc9;
          goto LAB_0c1478b6;
        }
        if ((uint)(iVar6 - (int)pcVar9) < 0x100) {
          iVar7 = unaff_r7 + 0x50;
          *(int *)(unaff_r7 + 0x20) = iVar6 - (int)pcVar9;
          func_0x0c4349f0(iVar7,pcVar9);
          iVar4 = *(int *)(unaff_r4 + 0xc);
          *(char *)(iVar7 + *(int *)(unaff_r7 + 0x20)) = (char)*(undefined4 *)(unaff_r7 + 0x24);
          if ((iVar4 != 0) && (iVar4 = func_0x0c442f7a(iVar4,iVar7,0,unaff_r7 + 0x28), iVar4 == 0))
          {
            func_0x0c06b98e(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 4),unaff_r6);
          }
        }
        pcVar9 = (char *)(iVar6 + 1);
        goto LAB_0c147866;
      }
      iVar6 = func_0x0c0667a4(pcVar9,0x7d);
      pcVar9 = pcVar9 + 2;
      *(int *)(unaff_r7 + 0x18) = iVar6;
      if (iVar6 == 0) {
        uVar8 = 0x2c659fb6;
LAB_0c1478b6:
        func_0x0c06b98e(uVar8,unaff_r6);
        goto LAB_0c147866;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      iVar6 = *(int *)(unaff_r7 + 0x18) - (int)pcVar9;
LAB_0c1478c6:
      iVar10 = iVar4 * 0x10;
      iVar7 = *(int *)(iVar10 + 0x2c65dbe0);
      if (iVar7 == 0) break;
      *(int *)(unaff_r7 + 0x1c) = iVar6;
      *(int *)(unaff_r7 + 0x20) = iVar7;
      iVar7 = func_0x0c434888(iVar7);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
      if (iVar6 == iVar7) {
        *(int *)(unaff_r7 + 0x20) = iVar6;
        iVar7 = alarm_del_cb(pcVar9,uVar8);
        iVar6 = *(int *)(unaff_r7 + 0x20);
        if (iVar7 != 0) {
          bVar2 = *(byte *)(iVar10 + 0x2c65dbe4);
          if (bVar2 == 0x16) {
            *(uint *)(unaff_r7 + 0x24) = (uint)(unaff_r5 == 0);
            goto LAB_0c14798e;
          }
          if (bVar2 < 0x17) {
            if (bVar2 == 10) {
              func_0x0c06b828(0x7b,unaff_r6);
              uVar8 = 0;
              goto LAB_0c147a0c;
            }
            if (bVar2 == 0x10) {
              func_0x0c06b98e(0x2c659fb7,unaff_r6);
              for (piVar11 = (int *)0x2c65dbe0; *piVar11 != 0; piVar11 = piVar11 + 4) {
                if (((code *)piVar11[3] != (code *)0x0) &&
                   (iVar6 = (*(code *)piVar11[3])(unaff_r6,piVar11), iVar6 != 0)) {
                  func_0x0c06b98e(0x2c62afc6,unaff_r6);
                }
              }
              FUN_0c1386ec(unaff_r6,0x2c659fb9);
              uVar8 = FUN_0c136f94();
              FUN_0c143b8c(unaff_r6,uVar8,0);
              FUN_0c1386ec(unaff_r6,0x2c663460);
              goto LAB_0c14798e;
            }
          }
          else {
            if (bVar2 == 0x27) {
              iVar6 = func_0x0c06f4ac();
              unaff_r6 = iVar6 + 0x1ac;
              goto LAB_0c14798e;
            }
            if (bVar2 == 0x28) {
              iVar6 = func_0x0c06f4ac();
              unaff_r6 = iVar6 + 0x138;
              goto LAB_0c14798e;
            }
          }
          (**(code **)(iVar10 + 0x2c65dbec))(unaff_r6);
          goto LAB_0c14798e;
        }
      }
      iVar4 = iVar4 + 1;
      goto LAB_0c1478c6;
    }
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      piVar11 = *(int **)(unaff_r8 + 0xc24);
    }
    else {
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x14);
      if (iVar6 == 0) goto LAB_0c147b6a;
      piVar11 = *(int **)(iVar6 + 8);
    }
    while( true ) {
      if (piVar11 == (int *)0x0) goto LAB_0c147b6a;
      iVar6 = *piVar11;
      if (((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) &&
         (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar6 + 0x14))) break;
      piVar11 = (int *)piVar11[2];
    }
    piVar5 = *(int **)(unaff_r8 + 0xc24);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    while (piVar5 != (int *)0x0) {
      iVar7 = *piVar5;
      uVar8 = *(undefined4 *)(iVar7 + 0xc);
      *(int **)(unaff_r7 + 4) = piVar5;
      *(int *)(unaff_r7 + 8) = iVar7;
      iVar4 = free_incoming_data(*(undefined4 *)(unaff_r7 + 0xc),uVar8);
      if ((iVar4 != 0) &&
         (iVar7 = *(int *)(unaff_r7 + 8), *(int *)(unaff_r7 + 0x14) == *(int *)(iVar7 + 0x14))) {
        iVar7 = (uint)*(byte *)(iVar7 + 0x18) << 0x1f;
        bVar14 = iVar7 < 0;
        if (bVar14) {
          iVar7 = *(int *)(unaff_r7 + 0x1c) + 1;
        }
        if (bVar14) {
          *(int *)(unaff_r7 + 0x1c) = iVar7;
        }
      }
      bVar14 = piVar11 == *(int **)(unaff_r7 + 4);
      if (bVar14) {
        iVar7 = *(int *)(unaff_r7 + 0x1c);
      }
      piVar5 = (int *)(*(int **)(unaff_r7 + 4))[2];
      if (bVar14) {
        iVar7 = iVar7 + -1;
      }
      if (bVar14) {
        *(int *)(unaff_r7 + 0x10) = iVar7;
      }
    }
    *(int *)(unaff_r7 + 0x14) = unaff_r8 + 0xc34;
    *(undefined4 *)(unaff_r8 + 0xc34) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r8 + 0xc38) = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(unaff_r8 + 0xc3c) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r8 + 0xc40) = *(undefined4 *)(unaff_r7 + 0x10);
    bVar2 = *(byte *)(iVar6 + 0x18);
    *(int **)(unaff_r8 + 0xc48) = piVar11;
    *(uint *)(unaff_r8 + 0xc44) = bVar2 | 0x8000000;
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      func_0x0c06b98e(0x2c6ffa76,unaff_r6);
    }
    FUN_0c143b8c(unaff_r6,*(undefined4 *)(unaff_r8 + 0xc34),1);
  } while( true );
  *(int *)(unaff_r7 + 0x20) = iVar6;
  iVar6 = func_0x0c06f4ac();
  FUN_0c1386ec(iVar6 + 0x1ac,0x2c659fd2,*(undefined4 *)(unaff_r7 + 0x20),pcVar9);
  goto LAB_0c14798e;
}


