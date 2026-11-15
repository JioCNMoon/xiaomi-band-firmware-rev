//  @ 0xc41dc08  (thumb)

int FUN_0c41dc08(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *in_r3;
  int iVar8;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int *piVar9;
  undefined4 unaff_r6;
  int iVar10;
  int unaff_r7;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *in_r12;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar5 = *in_r3;
    uVar7 = in_r3[1];
    in_r3 = in_r3 + 2;
    *unaff_r4 = uVar5;
    unaff_r4[1] = uVar7;
    unaff_r4 = unaff_r4 + 2;
    in_ZR = in_r3 == in_r12;
  }
  *(undefined2 *)unaff_r4 = *(undefined2 *)in_r3;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  piVar9 = (int *)(unaff_r7 + 0x40);
  *piVar9 = 0x6e;
  *(undefined4 *)(unaff_r7 + 0x44) = 0x22;
  func_0x0c4349c0(unaff_r7 + 0x30,0,8);
  iVar10 = 0;
  piVar13 = (int *)(unaff_r7 + 0x2c);
  puVar14 = (undefined4 *)(unaff_r7 + 0x10);
  while( true ) {
    iVar3 = func_0x0c2ff13c(*puVar14,1,0);
    piVar13 = piVar13 + 1;
    *piVar13 = iVar3;
    if ((-1 < iVar3) &&
       ((iVar3 = func_0x0c2f046c(iVar3,((undefined4 *)(unaff_r7 + 0x18))[iVar10],piVar9[iVar10]),
        iVar3 < 0 || (iVar3 = func_0x0c4546ae(*piVar13), iVar3 < 0)))) goto LAB_0c41dc76;
    if (iVar10 != 0) break;
    iVar10 = 1;
    puVar14 = puVar14 + 1;
  }
  iVar3 = func_0x0c07110c(iVar10,8);
  *(int *)(unaff_r7 + 0x2c) = iVar3;
  if (iVar3 == 0) {
    iVar3 = -0xc;
    goto LAB_0c41dc76;
  }
  iVar3 = func_0x0c083b10(iVar3,0x2c76a729,0x44);
  if ((-1 < iVar3) &&
     (iVar3 = func_0x0c083b10(*(int *)(unaff_r7 + 0x2c) + 4,0x2c76a73b,0x44), -1 < iVar3)) {
    func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),0);
    iVar4 = func_0x0c42dee8(0);
    *(int *)(unaff_r7 + 0x38) = iVar4;
    if (-1 < iVar4) {
      if (*(int *)(unaff_r7 + 0x30) < 1) {
LAB_0c41dce6:
        if (*(int *)(unaff_r7 + 0x34) < 1) {
LAB_0c41dd28:
          do {
            iVar3 = 0;
            iVar10 = -1;
            iVar4 = 0;
LAB_0c41dd30:
            uVar5 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar10);
            *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
            *(undefined4 *)(unaff_r7 + 4) = uVar5;
            *(undefined4 *)(unaff_r7 + 8) = 0;
            while (*(int *)(unaff_r7 + 8) < *(int *)(unaff_r7 + 4)) {
              piVar13 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
              iVar8 = **(int **)(unaff_r7 + 0xc);
              iVar10 = *piVar13;
              if ((iVar10 == *(int *)(unaff_r7 + 0x30)) || (iVar10 == *(int *)(unaff_r7 + 0x34))) {
                if ((-1 < iVar8 << 0x1f) || (iVar10 = func_0x0c45eef8(iVar10), iVar10 < 0))
                goto LAB_0c41dd8c;
                *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
                *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
                iVar8 = func_0x0c45f2c0(iVar10,unaff_r7 + 0x1c4,0x181);
                if (iVar8 < 1) goto LAB_0c41df2e;
                switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
                case 0x43:
                  func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
                  break;
                case 0x44:
                  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  iVar8 = FUN_0c4175c8(iVar10,unaff_r7 + 0x1c4,iVar8,uVar12 + 2);
                  if (iVar8 < 1) break;
                  iVar15 = *(int *)(unaff_r7 + 0x2c);
                  if (uVar12 - 1 < 0x7f) {
                    iVar8 = unaff_r7 + 0x1c6;
                    if (*(char *)(iVar8 + (uVar12 - 1)) != '\0') {
                      uVar5 = 0xffffffea;
                      goto code_r0x0c41de2c;
                    }
                    iVar6 = func_0x0c066608(iVar8,0x2c76a6f0,3);
                    if (iVar6 == 0) {
                      uVar5 = 0xffffffff;
                      goto code_r0x0c41de2c;
                    }
                    iVar6 = func_0x0c03e244(iVar8);
                    if (iVar6 == 0) {
                      iVar6 = FUN_0c41d9a0(iVar8);
                      if (-1 < iVar6) {
                        iVar6 = func_0x0c08a5ec(*(undefined4 *)(iVar15 + iVar6 * 4),iVar8,uVar12);
                      }
                    }
                    else {
                      iVar6 = func_0x0c03e2a0(iVar8);
                      if (iVar6 < 0) {
                        piVar13 = (int *)func_0x0c064120();
                        iVar6 = -*piVar13;
                      }
                    }
                    *(int *)(unaff_r7 + 0xc0) = iVar6;
                    if (-1 < iVar6) {
                      iVar15 = 0;
                      goto code_r0x0c41ded2;
                    }
                  }
                  else {
                    uVar5 = 0xfffffff9;
code_r0x0c41de2c:
                    *(undefined4 *)(unaff_r7 + 0xc0) = uVar5;
                  }
                  bVar2 = false;
code_r0x0c41de34:
                  func_0x0c2f0878(iVar10,unaff_r7 + 0xc0,4,0);
                  goto LAB_0c41de42;
                case 0x47:
                  bVar1 = *(byte *)(unaff_r7 + 0x1c5);
                  iVar8 = FUN_0c4175c8(iVar10,unaff_r7 + 0x1c4,iVar8,bVar1 + 2);
                  if ((0 < iVar8) &&
                     (iVar8 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,
                                           (uint)bVar1,unaff_r7 + 0xc0), 0 < iVar8)) {
                    iVar15 = unaff_r7 + 0xc0;
                    goto code_r0x0c41df28;
                  }
                  break;
                case 0x4c:
                  iVar8 = 0;
                  iVar15 = *(int *)(unaff_r7 + 0x2c);
                  puVar14 = (undefined4 *)(iVar15 + -4);
                  while( true ) {
                    puVar14 = puVar14 + 1;
                    uVar5 = *puVar14;
                    *(undefined4 *)(unaff_r7 + 0x10) = 0;
                    func_0x0c08aedc(uVar5,unaff_r7 + 0x10);
                    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
                    puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
                    *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
                    *(int *)(unaff_r7 + 0xc4) = iVar10;
                    *(undefined4 **)(unaff_r7 + 200) = puVar11;
                    func_0x0c477506(puVar11);
                    while (iVar6 = func_0x0c08a3ec(puVar11), iVar6 != 0) {
                      iVar6 = (**(code **)(*(int *)(*(int *)*puVar11 + 4) + 0x4c))
                                        (puVar11,&UNK_0c497139,unaff_r7 + 0xc0);
                      if (iVar6 < 0) {
                        func_0x0c4777d0(*(undefined4 *)(iVar15 + iVar8 * 4),puVar11);
                        goto code_r0x0c41dffe;
                      }
                      func_0x0c4774f4(puVar11);
                    }
                    func_0x0c4777d0(*puVar14,puVar11);
                    if (iVar8 != 0) break;
                    iVar8 = 1;
                  }
code_r0x0c41dffe:
                  iVar8 = 2;
                  iVar15 = 0x2c76aba4;
code_r0x0c41df28:
                  func_0x0c2f0878(iVar10,iVar15,iVar8,0);
                  break;
                case 0x4d:
                  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  iVar8 = FUN_0c4175c8(iVar10,unaff_r7 + 0x1c4,iVar8,uVar12 + 2);
                  if ((-1 < iVar8) && (*(char *)(unaff_r7 + 0x1c5 + uVar12) == '\0')) {
                    if (iVar8 != 0) {
                      piVar13 = (int *)func_0x0c07112c(uVar12 + 0xc);
                      if (piVar13 == (int *)0x0) {
                        iVar8 = -0xc;
                      }
                      else {
                        *(int **)(unaff_r7 + 200) = piVar13;
                        *(undefined4 *)(unaff_r7 + 0xc4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                        *(undefined4 *)(unaff_r7 + 0xc0) = 1;
                        iVar8 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,iVar10,
                                                unaff_r7 + 0xc0);
                        if (iVar8 < 0) {
                          func_0x0c070790();
                        }
                        else {
                          *piVar13 = iVar10;
                          func_0x0c0669b4(piVar13 + 3,unaff_r7 + 0x1c6);
                          iVar8 = *(int *)(unaff_r7 + 0x3c);
                          piVar13[1] = iVar8;
                          if (iVar8 != 0) {
                            *(int **)(iVar8 + 8) = piVar13 + 1;
                          }
                          *(int **)(unaff_r7 + 0x3c) = piVar13;
                          iVar8 = 0;
                          piVar13[2] = unaff_r7 + 0x3c;
                        }
                      }
                      *(int *)(unaff_r7 + 0xc0) = iVar8;
                      func_0x0c2f0878(iVar10,unaff_r7 + 0xc0,4,0);
                    }
                    goto LAB_0c41dd8c;
                  }
                  break;
                case 0x52:
                  func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),1);
                  break;
                case 0x53:
                  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  if ((uVar12 + *(byte *)(unaff_r7 + 0x1c6) + 3 < 0x181) &&
                     (iVar8 = FUN_0c4175c8(iVar10,unaff_r7 + 0x1c4), 0 < iVar8)) {
                    bVar2 = false;
                    iVar15 = unaff_r7 + 0x1c7 + uVar12;
                    iVar8 = miwear_stats_generate_event_key
                                      (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar12,
                                       iVar15);
                    *(int *)(unaff_r7 + 0xc0) = iVar8;
                    if (-1 < iVar8) {
                      iVar8 = unaff_r7 + 0x1c7;
code_r0x0c41ded2:
                      FUN_0c417662(unaff_r7 + 0x2c,iVar8,iVar15);
                      bVar2 = true;
                    }
                    goto code_r0x0c41de34;
                  }
                }
LAB_0c41df2e:
                bVar2 = false;
LAB_0c41de42:
                func_0x0c2fdba4(iVar10);
                if ((bVar2) && (iVar3 == 0 && iVar4 == 0)) {
                  func_0x0c03b094(1,unaff_r7 + 0x18);
                  iVar3 = *(uint *)(unaff_r7 + 0x18) + 5;
                  iVar4 = *(int *)(unaff_r7 + 0x1c) +
                          (uint)(0xfffffffa < *(uint *)(unaff_r7 + 0x18));
                  if (iVar3 == 0 && iVar4 == 0) {
                    iVar3 = 1;
                    iVar4 = 0;
                  }
                }
              }
              else if (iVar8 << 0x1b < 0) {
                func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar10,0);
                func_0x0c2fdba4(*piVar13);
                if (piVar13[1] != 0) {
                  *(int *)(piVar13[1] + 8) = piVar13[2];
                }
                *(int *)piVar13[2] = piVar13[1];
                func_0x0c070790(piVar13);
              }
LAB_0c41dd8c:
              *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
              *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x10;
            }
            if (iVar3 == 0 && iVar4 == 0) {
              iVar10 = -1;
              goto LAB_0c41dd30;
            }
            func_0x0c03b094(1,unaff_r7 + 0x18);
            iVar10 = iVar3 - *(int *)(unaff_r7 + 0x18);
            if (0 < iVar10) {
              iVar10 = iVar10 * 1000;
              goto LAB_0c41dd30;
            }
            func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
          } while( true );
        }
        *(int *)(unaff_r7 + 0x48) = unaff_r7 + 0x34;
        *piVar9 = 1;
        iVar10 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,*(int *)(unaff_r7 + 0x34),piVar9
                                );
        if (-1 < iVar10) goto LAB_0c41dd28;
      }
      else {
        *(int *)(unaff_r7 + 0x48) = unaff_r7 + 0x30;
        *piVar9 = iVar10;
        iVar10 = func_0x0c2fdce8(iVar4,iVar10,*(int *)(unaff_r7 + 0x30),piVar9);
        if (-1 < iVar10) goto LAB_0c41dce6;
      }
      func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0x38));
    }
  }
  FUN_0c41763a(*(undefined4 *)(unaff_r7 + 0x2c));
LAB_0c41dc76:
  if (0 < *(int *)(unaff_r7 + 0x30)) {
    func_0x0c2fdba4();
  }
  if (0 < *(int *)(unaff_r7 + 0x34)) {
    func_0x0c2fdba4();
  }
  return -iVar3;
}


