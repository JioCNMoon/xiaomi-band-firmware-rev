//  @ 0xc147928  (thumb)

void FUN_0c147928(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  int *piVar9;
  int unaff_r9;
  uint uVar10;
  int unaff_r10;
  uint uVar11;
  int iVar12;
  int unaff_r11;
  bool bVar13;
  
  do {
    *(int *)(unaff_r7 + 0x20) = param_2;
    iVar4 = func_0x0c434888(param_1);
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
    if (iVar6 == iVar4) {
      *(int *)(unaff_r7 + 0x20) = iVar6;
      iVar4 = alarm_del_cb(unaff_r8,uVar5);
      iVar6 = *(int *)(unaff_r7 + 0x20);
      if (iVar4 != 0) break;
    }
    unaff_r10 = unaff_r10 + 1;
    while( true ) {
      unaff_r9 = unaff_r10 * 0x10;
      param_1 = *(int *)(unaff_r9 + 0x2c65dbe0);
      if (param_1 != 0) break;
      *(int *)(unaff_r7 + 0x20) = iVar6;
      iVar4 = func_0x0c06f4ac();
      FUN_0c1386ec(iVar4 + 0x1ac,0x2c659fd2,*(undefined4 *)(unaff_r7 + 0x20),unaff_r8);
LAB_0c14798e:
      unaff_r8 = (char *)(*(int *)(unaff_r7 + 0x18) + 1);
LAB_0c147866:
      while( true ) {
        cVar3 = *unaff_r8;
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
        if ((cVar3 == '\\') && (cVar2 = unaff_r8[1], cVar2 != '\0')) {
          if (cVar2 == 'r') {
            cVar3 = '\r';
          }
          else if (cVar2 == 't') {
            cVar3 = '\t';
          }
          else if (cVar2 == 'n') {
            cVar3 = '\n';
          }
          else {
LAB_0c147c0a:
            func_0x0c06b828(cVar3,unaff_r6);
            cVar3 = unaff_r8[1];
          }
LAB_0c147892:
          func_0x0c06b828(cVar3,unaff_r6);
          unaff_r8 = unaff_r8 + 2;
        }
        else {
LAB_0c147c40:
          func_0x0c06b828(cVar3,unaff_r6);
          unaff_r8 = unaff_r8 + 1;
        }
      }
      cVar2 = unaff_r8[1];
      if (cVar2 == '\0') goto LAB_0c147c40;
      if (cVar2 == '%') {
        cVar3 = '%';
        goto LAB_0c147892;
      }
      if (cVar2 != '{') {
        iVar4 = func_0x0c066608(0x2c659fca,unaff_r8 + 1,7);
        if (iVar4 != 0) goto LAB_0c147c0a;
        unaff_r8 = unaff_r8 + 8;
        iVar4 = func_0x0c0667a4(unaff_r8,0x7d);
        if (iVar4 == 0) {
          uVar5 = 0x2c659fc9;
          goto LAB_0c1478b6;
        }
        if ((uint)(iVar4 - (int)unaff_r8) < 0x100) {
          iVar12 = unaff_r7 + 0x50;
          *(int *)(unaff_r7 + 0x20) = iVar4 - (int)unaff_r8;
          func_0x0c4349f0(iVar12,unaff_r8);
          iVar6 = *(int *)(unaff_r4 + 0xc);
          *(char *)(iVar12 + *(int *)(unaff_r7 + 0x20)) = (char)*(undefined4 *)(unaff_r7 + 0x24);
          if ((iVar6 != 0) && (iVar6 = func_0x0c442f7a(iVar6,iVar12,0,unaff_r7 + 0x28), iVar6 == 0))
          {
            func_0x0c06b98e(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 4),unaff_r6);
          }
        }
        unaff_r8 = (char *)(iVar4 + 1);
        goto LAB_0c147866;
      }
      iVar4 = func_0x0c0667a4(unaff_r8,0x7d);
      unaff_r8 = unaff_r8 + 2;
      *(int *)(unaff_r7 + 0x18) = iVar4;
      if (iVar4 == 0) {
        uVar5 = 0x2c659fb6;
LAB_0c1478b6:
        func_0x0c06b98e(uVar5,unaff_r6);
        goto LAB_0c147866;
      }
      unaff_r10 = *(int *)(unaff_r7 + 0x24);
      iVar6 = *(int *)(unaff_r7 + 0x18) - (int)unaff_r8;
    }
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    param_2 = param_1;
  } while( true );
  bVar1 = *(byte *)(unaff_r9 + 0x2c65dbe4);
  if (bVar1 == 0x16) {
    *(uint *)(unaff_r7 + 0x24) = (uint)(unaff_r5 == 0);
    goto LAB_0c14798e;
  }
  if (bVar1 < 0x17) {
    if (bVar1 == 10) {
      func_0x0c06b828(0x7b,unaff_r6);
      uVar5 = 0;
      while( true ) {
        iVar6 = *(int *)(unaff_r4 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        iVar4 = *(int *)(iVar6 + 0x8ac);
        *(int *)(unaff_r7 + 0x14) = iVar4;
        if (iVar4 + 1 < 0 != SCARRY4(iVar4,1)) break;
        if (*(int *)(unaff_r7 + 0x20) == 0) {
          piVar9 = *(int **)(iVar6 + 0xc24);
        }
        else {
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x14);
          if (iVar4 == 0) break;
          piVar9 = *(int **)(iVar4 + 8);
        }
        while( true ) {
          if (piVar9 == (int *)0x0) goto LAB_0c147b6a;
          iVar4 = *piVar9;
          if (((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) &&
             (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar4 + 0x14))) break;
          piVar9 = (int *)piVar9[2];
        }
        piVar7 = *(int **)(iVar6 + 0xc24);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        while (piVar7 != (int *)0x0) {
          iVar8 = *piVar7;
          uVar5 = *(undefined4 *)(iVar8 + 0xc);
          *(int **)(unaff_r7 + 4) = piVar7;
          *(int *)(unaff_r7 + 8) = iVar8;
          iVar12 = free_incoming_data(*(undefined4 *)(unaff_r7 + 0xc),uVar5);
          if ((iVar12 != 0) &&
             (iVar8 = *(int *)(unaff_r7 + 8), *(int *)(unaff_r7 + 0x14) == *(int *)(iVar8 + 0x14)))
          {
            iVar8 = (uint)*(byte *)(iVar8 + 0x18) << 0x1f;
            bVar13 = iVar8 < 0;
            if (bVar13) {
              iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
            }
            if (bVar13) {
              *(int *)(unaff_r7 + 0x1c) = iVar8;
            }
          }
          bVar13 = piVar9 == *(int **)(unaff_r7 + 4);
          if (bVar13) {
            iVar8 = *(int *)(unaff_r7 + 0x1c);
          }
          piVar7 = (int *)(*(int **)(unaff_r7 + 4))[2];
          if (bVar13) {
            iVar8 = iVar8 + -1;
          }
          if (bVar13) {
            *(int *)(unaff_r7 + 0x10) = iVar8;
          }
        }
        *(int *)(unaff_r7 + 0x14) = iVar6 + 0xc34;
        *(undefined4 *)(iVar6 + 0xc34) = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined4 *)(iVar6 + 0xc38) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar6 + 0xc3c) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(iVar6 + 0xc40) = *(undefined4 *)(unaff_r7 + 0x10);
        bVar1 = *(byte *)(iVar4 + 0x18);
        *(int **)(iVar6 + 0xc48) = piVar9;
        *(uint *)(iVar6 + 0xc44) = bVar1 | 0x8000000;
        *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          func_0x0c06b98e(0x2c6ffa76,unaff_r6);
        }
        FUN_0c143b8c(unaff_r6,*(undefined4 *)(iVar6 + 0xc34),1);
        func_0x0c06b828(0x3a,unaff_r6);
        uVar11 = *(uint *)(iVar6 + 0xc3c);
        if (uVar11 < 2) {
          func_0x0c06b828(0x5b,unaff_r6);
          FUN_0c143b8c(unaff_r6,*(undefined4 *)(iVar6 + 0xc38),0);
        }
        else if (*(int *)(iVar6 + 0xc40) == 0) {
          iVar4 = *(int *)(iVar6 + 0xc34);
          func_0x0c06b828(0x5b,unaff_r6);
          uVar10 = 0;
          while( true ) {
            uVar10 = uVar10 + 1;
            FUN_0c143b8c(unaff_r6,*(undefined4 *)(*(int *)(unaff_r7 + 0x50) + 4),0);
            if (uVar11 == uVar10) break;
            func_0x0c06b828(0x2c,unaff_r6);
            if (((iVar4 == 0) || (*(int *)(unaff_r4 + 0xc) == 0)) ||
               (iVar6 = func_0x0c442f7a(*(int *)(unaff_r4 + 0xc),iVar4,uVar10,unaff_r7 + 0x50),
               iVar6 != 0)) break;
          }
        }
        func_0x0c06b828(0x5d,unaff_r6);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
      }
LAB_0c147b6a:
      func_0x0c06b98e(0x2c66345f,unaff_r6);
      goto LAB_0c14798e;
    }
    if (bVar1 == 0x10) {
      func_0x0c06b98e(0x2c659fb7,unaff_r6);
      for (piVar9 = (int *)0x2c65dbe0; *piVar9 != 0; piVar9 = piVar9 + 4) {
        if (((code *)piVar9[3] != (code *)0x0) &&
           (iVar4 = (*(code *)piVar9[3])(unaff_r6,piVar9), iVar4 != 0)) {
          func_0x0c06b98e(0x2c62afc6,unaff_r6);
        }
      }
      FUN_0c1386ec(unaff_r6,0x2c659fb9);
      uVar5 = FUN_0c136f94();
      FUN_0c143b8c(unaff_r6,uVar5,0);
      FUN_0c1386ec(unaff_r6,0x2c663460);
      goto LAB_0c14798e;
    }
  }
  else {
    if (bVar1 == 0x27) {
      iVar4 = func_0x0c06f4ac();
      unaff_r6 = iVar4 + 0x1ac;
      goto LAB_0c14798e;
    }
    if (bVar1 == 0x28) {
      iVar4 = func_0x0c06f4ac();
      unaff_r6 = iVar4 + 0x138;
      goto LAB_0c14798e;
    }
  }
  (**(code **)(unaff_r9 + 0x2c65dbec))(unaff_r6);
  goto LAB_0c14798e;
}


