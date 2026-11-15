//  @ 0xc1478da  (thumb)

void FUN_0c1478da(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r11;
  bool bVar13;
  
code_r0x0c1478da:
  FUN_0c1386ec(param_1 + 0x1ac,0x2c659fd2,*(undefined4 *)(unaff_r7 + 0x20),param_4);
LAB_0c14798e:
  param_4 = (char *)(*(int *)(unaff_r7 + 0x18) + 1);
LAB_0c147866:
  while( true ) {
    cVar3 = *param_4;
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
    if ((cVar3 == '\\') && (cVar2 = param_4[1], cVar2 != '\0')) {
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
        cVar3 = param_4[1];
      }
LAB_0c147892:
      func_0x0c06b828(cVar3,unaff_r6);
      param_4 = param_4 + 2;
    }
    else {
LAB_0c147c40:
      func_0x0c06b828(cVar3,unaff_r6);
      param_4 = param_4 + 1;
    }
  }
  cVar2 = param_4[1];
  if (cVar2 == '\0') goto LAB_0c147c40;
  if (cVar2 == '%') {
    cVar3 = '%';
    goto LAB_0c147892;
  }
  if (cVar2 != '{') {
    iVar4 = func_0x0c066608(0x2c659fca,param_4 + 1,7);
    if (iVar4 != 0) goto LAB_0c147c0a;
    param_4 = param_4 + 8;
    iVar4 = func_0x0c0667a4(param_4,0x7d);
    if (iVar4 == 0) {
      uVar5 = 0x2c659fc9;
      goto LAB_0c1478b6;
    }
    if ((uint)(iVar4 - (int)param_4) < 0x100) {
      iVar6 = unaff_r7 + 0x50;
      *(int *)(unaff_r7 + 0x20) = iVar4 - (int)param_4;
      func_0x0c4349f0(iVar6,param_4);
      iVar11 = *(int *)(unaff_r4 + 0xc);
      *(char *)(iVar6 + *(int *)(unaff_r7 + 0x20)) = (char)*(undefined4 *)(unaff_r7 + 0x24);
      if ((iVar11 != 0) && (iVar11 = func_0x0c442f7a(iVar11,iVar6,0,unaff_r7 + 0x28), iVar11 == 0))
      {
        func_0x0c06b98e(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 4),unaff_r6);
      }
    }
    param_4 = (char *)(iVar4 + 1);
    goto LAB_0c147866;
  }
  iVar4 = func_0x0c0667a4(param_4,0x7d);
  param_4 = param_4 + 2;
  *(int *)(unaff_r7 + 0x18) = iVar4;
  if (iVar4 == 0) {
    uVar5 = 0x2c659fb6;
LAB_0c1478b6:
    func_0x0c06b98e(uVar5,unaff_r6);
    goto LAB_0c147866;
  }
  iVar11 = *(int *)(unaff_r7 + 0x24);
  iVar4 = *(int *)(unaff_r7 + 0x18) - (int)param_4;
  do {
    iVar9 = iVar11 * 0x10;
    iVar6 = *(int *)(iVar9 + 0x2c65dbe0);
    if (iVar6 == 0) {
      *(int *)(unaff_r7 + 0x20) = iVar4;
      param_1 = func_0x0c06f4ac();
      goto code_r0x0c1478da;
    }
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    *(int *)(unaff_r7 + 0x20) = iVar6;
    iVar6 = func_0x0c434888(iVar6);
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
    if (iVar4 == iVar6) {
      *(int *)(unaff_r7 + 0x20) = iVar4;
      iVar6 = alarm_del_cb(param_4,uVar5);
      iVar4 = *(int *)(unaff_r7 + 0x20);
      if (iVar6 != 0) break;
    }
    iVar11 = iVar11 + 1;
  } while( true );
  bVar1 = *(byte *)(iVar9 + 0x2c65dbe4);
  if (bVar1 != 0x16) {
    if (bVar1 < 0x17) {
      if (bVar1 == 10) {
        func_0x0c06b828(0x7b,unaff_r6);
        uVar5 = 0;
        while( true ) {
          iVar11 = *(int *)(unaff_r4 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          iVar4 = *(int *)(iVar11 + 0x8ac);
          *(int *)(unaff_r7 + 0x14) = iVar4;
          if (iVar4 + 1 < 0 != SCARRY4(iVar4,1)) break;
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            piVar8 = *(int **)(iVar11 + 0xc24);
          }
          else {
            iVar4 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x14);
            if (iVar4 == 0) break;
            piVar8 = *(int **)(iVar4 + 8);
          }
          while( true ) {
            if (piVar8 == (int *)0x0) goto LAB_0c147b6a;
            iVar4 = *piVar8;
            if (((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) &&
               (*(int *)(unaff_r7 + 0x14) == *(int *)(iVar4 + 0x14))) break;
            piVar8 = (int *)piVar8[2];
          }
          piVar7 = *(int **)(iVar11 + 0xc24);
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          while (piVar7 != (int *)0x0) {
            iVar9 = *piVar7;
            uVar5 = *(undefined4 *)(iVar9 + 0xc);
            *(int **)(unaff_r7 + 4) = piVar7;
            *(int *)(unaff_r7 + 8) = iVar9;
            iVar6 = free_incoming_data(*(undefined4 *)(unaff_r7 + 0xc),uVar5);
            if ((iVar6 != 0) &&
               (iVar9 = *(int *)(unaff_r7 + 8), *(int *)(unaff_r7 + 0x14) == *(int *)(iVar9 + 0x14))
               ) {
              iVar9 = (uint)*(byte *)(iVar9 + 0x18) << 0x1f;
              bVar13 = iVar9 < 0;
              if (bVar13) {
                iVar9 = *(int *)(unaff_r7 + 0x1c) + 1;
              }
              if (bVar13) {
                *(int *)(unaff_r7 + 0x1c) = iVar9;
              }
            }
            bVar13 = piVar8 == *(int **)(unaff_r7 + 4);
            if (bVar13) {
              iVar9 = *(int *)(unaff_r7 + 0x1c);
            }
            piVar7 = (int *)(*(int **)(unaff_r7 + 4))[2];
            if (bVar13) {
              iVar9 = iVar9 + -1;
            }
            if (bVar13) {
              *(int *)(unaff_r7 + 0x10) = iVar9;
            }
          }
          *(int *)(unaff_r7 + 0x14) = iVar11 + 0xc34;
          *(undefined4 *)(iVar11 + 0xc34) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar11 + 0xc38) = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(iVar11 + 0xc3c) = *(undefined4 *)(unaff_r7 + 0x1c);
          *(undefined4 *)(iVar11 + 0xc40) = *(undefined4 *)(unaff_r7 + 0x10);
          bVar1 = *(byte *)(iVar4 + 0x18);
          *(int **)(iVar11 + 0xc48) = piVar8;
          *(uint *)(iVar11 + 0xc44) = bVar1 | 0x8000000;
          *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
          if (*(int *)(unaff_r7 + 0x20) != 0) {
            func_0x0c06b98e(0x2c6ffa76,unaff_r6);
          }
          FUN_0c143b8c(unaff_r6,*(undefined4 *)(iVar11 + 0xc34),1);
          func_0x0c06b828(0x3a,unaff_r6);
          uVar12 = *(uint *)(iVar11 + 0xc3c);
          if (uVar12 < 2) {
            func_0x0c06b828(0x5b,unaff_r6);
            FUN_0c143b8c(unaff_r6,*(undefined4 *)(iVar11 + 0xc38),0);
          }
          else if (*(int *)(iVar11 + 0xc40) == 0) {
            iVar4 = *(int *)(iVar11 + 0xc34);
            func_0x0c06b828(0x5b,unaff_r6);
            uVar10 = 0;
            while( true ) {
              uVar10 = uVar10 + 1;
              FUN_0c143b8c(unaff_r6,*(undefined4 *)(*(int *)(unaff_r7 + 0x50) + 4),0);
              if (uVar12 == uVar10) break;
              func_0x0c06b828(0x2c,unaff_r6);
              if (((iVar4 == 0) || (*(int *)(unaff_r4 + 0xc) == 0)) ||
                 (iVar11 = func_0x0c442f7a(*(int *)(unaff_r4 + 0xc),iVar4,uVar10,unaff_r7 + 0x50),
                 iVar11 != 0)) break;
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
        for (piVar8 = (int *)0x2c65dbe0; *piVar8 != 0; piVar8 = piVar8 + 4) {
          if (((code *)piVar8[3] != (code *)0x0) &&
             (iVar4 = (*(code *)piVar8[3])(unaff_r6,piVar8), iVar4 != 0)) {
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
    (**(code **)(iVar9 + 0x2c65dbec))(unaff_r6);
    goto LAB_0c14798e;
  }
  *(uint *)(unaff_r7 + 0x24) = (uint)(unaff_r5 == 0);
  goto LAB_0c14798e;
}


