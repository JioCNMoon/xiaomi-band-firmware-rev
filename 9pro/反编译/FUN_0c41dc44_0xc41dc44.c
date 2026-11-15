//  @ 0xc41dc44  (thumb)

int FUN_0c41dc44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  int iVar9;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar10;
  int unaff_r9;
  uint uVar11;
  int *unaff_r10;
  undefined4 *puVar12;
  int unaff_r11;
  int iVar13;
  
  while( true ) {
    iVar3 = func_0x0c2ff13c(param_1,param_2,param_3);
    unaff_r10 = unaff_r10 + 1;
    *unaff_r10 = iVar3;
    if ((-1 < iVar3) &&
       ((iVar3 = func_0x0c2f046c(iVar3,*(undefined4 *)(unaff_r11 + unaff_r6 * 4),unaff_r5[unaff_r6])
        , iVar3 < 0 || (iVar3 = func_0x0c4546ae(*unaff_r10), iVar3 < 0)))) goto LAB_0c41dc76;
    if (unaff_r6 != 0) break;
    unaff_r6 = 1;
    param_3 = 0;
    param_2 = 1;
    param_1 = *unaff_r8;
    unaff_r8 = unaff_r8 + 1;
  }
  iVar3 = func_0x0c07110c(unaff_r6,8);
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
        uVar5 = *(undefined4 *)(unaff_r7 + 0x38);
        if (*(int *)(unaff_r7 + 0x34) < 1) {
LAB_0c41dd28:
          do {
            iVar4 = 0;
            iVar3 = -1;
            iVar9 = 0;
LAB_0c41dd30:
            uVar5 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar3);
            *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
            *(undefined4 *)(unaff_r7 + 4) = uVar5;
            *(undefined4 *)(unaff_r7 + 8) = 0;
            while (*(int *)(unaff_r7 + 8) < *(int *)(unaff_r7 + 4)) {
              piVar8 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
              iVar7 = **(int **)(unaff_r7 + 0xc);
              iVar3 = *piVar8;
              if ((iVar3 == *(int *)(unaff_r7 + 0x30)) || (iVar3 == *(int *)(unaff_r7 + 0x34))) {
                if ((-1 < iVar7 << 0x1f) || (iVar3 = func_0x0c45eef8(iVar3), iVar3 < 0))
                goto LAB_0c41dd8c;
                *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
                *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
                iVar7 = func_0x0c45f2c0(iVar3,unaff_r7 + 0x1c4,0x181);
                if (iVar7 < 1) goto LAB_0c41df2e;
                switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
                case 0x43:
                  func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
                  break;
                case 0x44:
                  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  iVar7 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar7,uVar11 + 2);
                  if (iVar7 < 1) break;
                  iVar13 = *(int *)(unaff_r7 + 0x2c);
                  if (uVar11 - 1 < 0x7f) {
                    iVar7 = unaff_r7 + 0x1c6;
                    if (*(char *)(iVar7 + (uVar11 - 1)) != '\0') {
                      uVar5 = 0xffffffea;
                      goto code_r0x0c41de2c;
                    }
                    iVar6 = func_0x0c066608(iVar7,0x2c76a6f0,3);
                    if (iVar6 == 0) {
                      uVar5 = 0xffffffff;
                      goto code_r0x0c41de2c;
                    }
                    iVar6 = func_0x0c03e244(iVar7);
                    if (iVar6 == 0) {
                      iVar6 = FUN_0c41d9a0(iVar7);
                      if (-1 < iVar6) {
                        iVar6 = func_0x0c08a5ec(*(undefined4 *)(iVar13 + iVar6 * 4),iVar7,uVar11);
                      }
                    }
                    else {
                      iVar6 = func_0x0c03e2a0(iVar7);
                      if (iVar6 < 0) {
                        piVar8 = (int *)func_0x0c064120();
                        iVar6 = -*piVar8;
                      }
                    }
                    *(int *)(unaff_r7 + 0xc0) = iVar6;
                    if (-1 < iVar6) {
                      iVar13 = 0;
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
                  func_0x0c2f0878(iVar3,unaff_r7 + 0xc0,4,0);
                  goto LAB_0c41de42;
                case 0x47:
                  bVar1 = *(byte *)(unaff_r7 + 0x1c5);
                  iVar7 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar7,bVar1 + 2);
                  if ((0 < iVar7) &&
                     (iVar7 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,
                                           (uint)bVar1,unaff_r7 + 0xc0), 0 < iVar7)) {
                    iVar13 = unaff_r7 + 0xc0;
                    goto code_r0x0c41df28;
                  }
                  break;
                case 0x4c:
                  iVar7 = 0;
                  iVar13 = *(int *)(unaff_r7 + 0x2c);
                  puVar12 = (undefined4 *)(iVar13 + -4);
                  while( true ) {
                    puVar12 = puVar12 + 1;
                    uVar5 = *puVar12;
                    *(undefined4 *)(unaff_r7 + 0x10) = 0;
                    func_0x0c08aedc(uVar5,unaff_r7 + 0x10);
                    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
                    puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
                    *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
                    *(int *)(unaff_r7 + 0xc4) = iVar3;
                    *(undefined4 **)(unaff_r7 + 200) = puVar10;
                    func_0x0c477506(puVar10);
                    while (iVar6 = func_0x0c08a3ec(puVar10), iVar6 != 0) {
                      iVar6 = (**(code **)(*(int *)(*(int *)*puVar10 + 4) + 0x4c))
                                        (puVar10,&UNK_0c497139,unaff_r7 + 0xc0);
                      if (iVar6 < 0) {
                        func_0x0c4777d0(*(undefined4 *)(iVar13 + iVar7 * 4),puVar10);
                        goto code_r0x0c41dffe;
                      }
                      func_0x0c4774f4(puVar10);
                    }
                    func_0x0c4777d0(*puVar12,puVar10);
                    if (iVar7 != 0) break;
                    iVar7 = 1;
                  }
code_r0x0c41dffe:
                  iVar7 = 2;
                  iVar13 = 0x2c76aba4;
code_r0x0c41df28:
                  func_0x0c2f0878(iVar3,iVar13,iVar7,0);
                  break;
                case 0x4d:
                  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  iVar7 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar7,uVar11 + 2);
                  if ((-1 < iVar7) && (*(char *)(unaff_r7 + 0x1c5 + uVar11) == '\0')) {
                    if (iVar7 != 0) {
                      piVar8 = (int *)func_0x0c07112c(uVar11 + 0xc);
                      if (piVar8 == (int *)0x0) {
                        iVar7 = -0xc;
                      }
                      else {
                        *(int **)(unaff_r7 + 200) = piVar8;
                        *(undefined4 *)(unaff_r7 + 0xc4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                        *(undefined4 *)(unaff_r7 + 0xc0) = 1;
                        iVar7 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,iVar3,
                                                unaff_r7 + 0xc0);
                        if (iVar7 < 0) {
                          func_0x0c070790();
                        }
                        else {
                          *piVar8 = iVar3;
                          func_0x0c0669b4(piVar8 + 3,unaff_r7 + 0x1c6);
                          iVar7 = *(int *)(unaff_r7 + 0x3c);
                          piVar8[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar8 + 1;
                          }
                          *(int **)(unaff_r7 + 0x3c) = piVar8;
                          iVar7 = 0;
                          piVar8[2] = unaff_r7 + 0x3c;
                        }
                      }
                      *(int *)(unaff_r7 + 0xc0) = iVar7;
                      func_0x0c2f0878(iVar3,unaff_r7 + 0xc0,4,0);
                    }
                    goto LAB_0c41dd8c;
                  }
                  break;
                case 0x52:
                  func_0x0c463d6c(*(undefined4 *)(unaff_r7 + 0x2c),1);
                  break;
                case 0x53:
                  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1c5);
                  if ((uVar11 + *(byte *)(unaff_r7 + 0x1c6) + 3 < 0x181) &&
                     (iVar7 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4), 0 < iVar7)) {
                    bVar2 = false;
                    iVar13 = unaff_r7 + 0x1c7 + uVar11;
                    iVar7 = miwear_stats_generate_event_key
                                      (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar11,
                                       iVar13);
                    *(int *)(unaff_r7 + 0xc0) = iVar7;
                    if (-1 < iVar7) {
                      iVar7 = unaff_r7 + 0x1c7;
code_r0x0c41ded2:
                      FUN_0c417662(unaff_r7 + 0x2c,iVar7,iVar13);
                      bVar2 = true;
                    }
                    goto code_r0x0c41de34;
                  }
                }
LAB_0c41df2e:
                bVar2 = false;
LAB_0c41de42:
                func_0x0c2fdba4(iVar3);
                if ((bVar2) && (iVar4 == 0 && iVar9 == 0)) {
                  func_0x0c03b094(1,unaff_r7 + 0x18);
                  iVar4 = *(uint *)(unaff_r7 + 0x18) + 5;
                  iVar9 = *(int *)(unaff_r7 + 0x1c) +
                          (uint)(0xfffffffa < *(uint *)(unaff_r7 + 0x18));
                  if (iVar4 == 0 && iVar9 == 0) {
                    iVar4 = 1;
                    iVar9 = 0;
                  }
                }
              }
              else if (iVar7 << 0x1b < 0) {
                func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar3,0);
                func_0x0c2fdba4(*piVar8);
                if (piVar8[1] != 0) {
                  *(int *)(piVar8[1] + 8) = piVar8[2];
                }
                *(int *)piVar8[2] = piVar8[1];
                func_0x0c070790(piVar8);
              }
LAB_0c41dd8c:
              *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
              *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x10;
            }
            if (iVar4 == 0 && iVar9 == 0) {
              iVar3 = -1;
              goto LAB_0c41dd30;
            }
            func_0x0c03b094(1,unaff_r7 + 0x18);
            iVar3 = iVar4 - *(int *)(unaff_r7 + 0x18);
            if (0 < iVar3) {
              iVar3 = iVar3 * 1000;
              goto LAB_0c41dd30;
            }
            func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
          } while( true );
        }
        unaff_r5[2] = unaff_r7 + 0x34;
        *unaff_r5 = 1;
        iVar4 = func_0x0c2fdce8(uVar5);
        if (-1 < iVar4) goto LAB_0c41dd28;
      }
      else {
        unaff_r5[2] = unaff_r9;
        *unaff_r5 = unaff_r6;
        iVar4 = func_0x0c2fdce8(iVar4,unaff_r6);
        if (-1 < iVar4) goto LAB_0c41dce6;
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


