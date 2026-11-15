// Bream_LoadPatch @ 0xc41dcbc  (thumb)

int Bream_LoadPatch(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  undefined4 *unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  int iVar9;
  int unaff_r7;
  undefined4 *puVar10;
  undefined4 unaff_r9;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  
  iVar3 = func_0x0c42dee8();
  *(int *)(unaff_r7 + 0x38) = iVar3;
  if (iVar3 < 0) goto LAB_0c41dcc6;
  if (*(int *)(unaff_r7 + 0x30) < 1) {
LAB_0c41dce6:
    uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
    if (*(int *)(unaff_r7 + 0x34) < 1) {
LAB_0c41dd28:
      do {
        iVar8 = 0;
        iVar3 = -1;
        iVar9 = 0;
LAB_0c41dd30:
        uVar4 = func_0x0c2fdeb4(*(undefined4 *)(unaff_r7 + 0x38),unaff_r7 + 0x40,8,iVar3);
        *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x40;
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        *(undefined4 *)(unaff_r7 + 8) = 0;
        while (*(int *)(unaff_r7 + 8) < *(int *)(unaff_r7 + 4)) {
          piVar7 = (int *)(*(int **)(unaff_r7 + 0xc))[2];
          iVar6 = **(int **)(unaff_r7 + 0xc);
          iVar3 = *piVar7;
          if ((iVar3 == *(int *)(unaff_r7 + 0x30)) || (iVar3 == *(int *)(unaff_r7 + 0x34))) {
            if ((-1 < iVar6 << 0x1f) || (iVar3 = func_0x0c45eef8(iVar3), iVar3 < 0))
            goto LAB_0c41dd8c;
            *(undefined2 *)(unaff_r7 + 0x1c4) = 0;
            *(undefined1 *)(unaff_r7 + 0x1c6) = 0;
            iVar6 = func_0x0c45f2c0(iVar3,unaff_r7 + 0x1c4,0x181);
            if (iVar6 < 1) goto LAB_0c41df2e;
            switch(*(undefined1 *)(unaff_r7 + 0x1c4)) {
            case 0x43:
              func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
              break;
            case 0x44:
              uVar11 = (uint)*(byte *)(unaff_r7 + 0x1c5);
              iVar6 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar6,uVar11 + 2);
              if (iVar6 < 1) break;
              iVar13 = *(int *)(unaff_r7 + 0x2c);
              if (uVar11 - 1 < 0x7f) {
                iVar6 = unaff_r7 + 0x1c6;
                if (*(char *)(iVar6 + (uVar11 - 1)) != '\0') {
                  uVar4 = 0xffffffea;
                  goto code_r0x0c41de2c;
                }
                iVar5 = func_0x0c066608(iVar6,0x2c76a6f0,3);
                if (iVar5 == 0) {
                  uVar4 = 0xffffffff;
                  goto code_r0x0c41de2c;
                }
                iVar5 = func_0x0c03e244(iVar6);
                if (iVar5 == 0) {
                  iVar5 = FUN_0c41d9a0(iVar6);
                  if (-1 < iVar5) {
                    iVar5 = func_0x0c08a5ec(*(undefined4 *)(iVar13 + iVar5 * 4),iVar6,uVar11);
                  }
                }
                else {
                  iVar5 = func_0x0c03e2a0(iVar6);
                  if (iVar5 < 0) {
                    piVar7 = (int *)func_0x0c064120();
                    iVar5 = -*piVar7;
                  }
                }
                *(int *)(unaff_r7 + 0xc0) = iVar5;
                if (-1 < iVar5) {
                  iVar13 = 0;
                  goto code_r0x0c41ded2;
                }
              }
              else {
                uVar4 = 0xfffffff9;
code_r0x0c41de2c:
                *(undefined4 *)(unaff_r7 + 0xc0) = uVar4;
              }
              bVar2 = false;
code_r0x0c41de34:
              func_0x0c2f0878(iVar3,unaff_r7 + 0xc0,4,0);
              goto LAB_0c41de42;
            case 0x47:
              bVar1 = *(byte *)(unaff_r7 + 0x1c5);
              iVar6 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar6,bVar1 + 2);
              if ((0 < iVar6) &&
                 (iVar6 = FUN_0c41d9b8(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c6,(uint)bVar1
                                       ,unaff_r7 + 0xc0), 0 < iVar6)) {
                iVar13 = unaff_r7 + 0xc0;
                goto code_r0x0c41df28;
              }
              break;
            case 0x4c:
              iVar6 = 0;
              iVar13 = *(int *)(unaff_r7 + 0x2c);
              puVar12 = (undefined4 *)(iVar13 + -4);
              while( true ) {
                puVar12 = puVar12 + 1;
                uVar4 = *puVar12;
                *(undefined4 *)(unaff_r7 + 0x10) = 0;
                func_0x0c08aedc(uVar4,unaff_r7 + 0x10);
                *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                *(undefined4 *)(unaff_r7 + 0xd0) = 0;
                puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
                *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c4975fd;
                *(int *)(unaff_r7 + 0xc4) = iVar3;
                *(undefined4 **)(unaff_r7 + 200) = puVar10;
                func_0x0c477506(puVar10);
                while (iVar5 = func_0x0c08a3ec(puVar10), iVar5 != 0) {
                  iVar5 = (**(code **)(*(int *)(*(int *)*puVar10 + 4) + 0x4c))
                                    (puVar10,&UNK_0c497139,unaff_r7 + 0xc0);
                  if (iVar5 < 0) {
                    func_0x0c4777d0(*(undefined4 *)(iVar13 + iVar6 * 4),puVar10);
                    goto code_r0x0c41dffe;
                  }
                  func_0x0c4774f4(puVar10);
                }
                func_0x0c4777d0(*puVar12,puVar10);
                if (iVar6 != 0) break;
                iVar6 = 1;
              }
code_r0x0c41dffe:
              iVar6 = 2;
              iVar13 = 0x2c76aba4;
code_r0x0c41df28:
              func_0x0c2f0878(iVar3,iVar13,iVar6,0);
              break;
            case 0x4d:
              uVar11 = (uint)*(byte *)(unaff_r7 + 0x1c5);
              iVar6 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4,iVar6,uVar11 + 2);
              if ((-1 < iVar6) && (*(char *)(unaff_r7 + 0x1c5 + uVar11) == '\0')) {
                if (iVar6 != 0) {
                  piVar7 = (int *)func_0x0c07112c(uVar11 + 0xc);
                  if (piVar7 == (int *)0x0) {
                    iVar6 = -0xc;
                  }
                  else {
                    *(int **)(unaff_r7 + 200) = piVar7;
                    *(undefined4 *)(unaff_r7 + 0xc4) = 0;
                    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
                    *(undefined4 *)(unaff_r7 + 0xc0) = 1;
                    iVar6 = func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),1,iVar3,unaff_r7 + 0xc0
                                           );
                    if (iVar6 < 0) {
                      func_0x0c070790();
                    }
                    else {
                      *piVar7 = iVar3;
                      func_0x0c0669b4(piVar7 + 3,unaff_r7 + 0x1c6);
                      iVar6 = *(int *)(unaff_r7 + 0x3c);
                      piVar7[1] = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar7 + 1;
                      }
                      *(int **)(unaff_r7 + 0x3c) = piVar7;
                      iVar6 = 0;
                      piVar7[2] = unaff_r7 + 0x3c;
                    }
                  }
                  *(int *)(unaff_r7 + 0xc0) = iVar6;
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
                 (iVar6 = FUN_0c4175c8(iVar3,unaff_r7 + 0x1c4), 0 < iVar6)) {
                bVar2 = false;
                iVar13 = unaff_r7 + 0x1c7 + uVar11;
                iVar6 = miwear_stats_generate_event_key
                                  (*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x1c7,uVar11,iVar13);
                *(int *)(unaff_r7 + 0xc0) = iVar6;
                if (-1 < iVar6) {
                  iVar6 = unaff_r7 + 0x1c7;
code_r0x0c41ded2:
                  FUN_0c417662(unaff_r7 + 0x2c,iVar6,iVar13);
                  bVar2 = true;
                }
                goto code_r0x0c41de34;
              }
            }
LAB_0c41df2e:
            bVar2 = false;
LAB_0c41de42:
            func_0x0c2fdba4(iVar3);
            if ((bVar2) && (iVar8 == 0 && iVar9 == 0)) {
              func_0x0c03b094(1,unaff_r7 + 0x18);
              iVar8 = *(uint *)(unaff_r7 + 0x18) + 5;
              iVar9 = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfffffffa < *(uint *)(unaff_r7 + 0x18));
              if (iVar8 == 0 && iVar9 == 0) {
                iVar8 = 1;
                iVar9 = 0;
              }
            }
          }
          else if (iVar6 << 0x1b < 0) {
            func_0x0c2fdce8(*(undefined4 *)(unaff_r7 + 0x38),2,iVar3,0);
            func_0x0c2fdba4(*piVar7);
            if (piVar7[1] != 0) {
              *(int *)(piVar7[1] + 8) = piVar7[2];
            }
            *(int *)piVar7[2] = piVar7[1];
            func_0x0c070790(piVar7);
          }
LAB_0c41dd8c:
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x10;
        }
        if (iVar8 == 0 && iVar9 == 0) {
          iVar3 = -1;
          goto LAB_0c41dd30;
        }
        func_0x0c03b094(1,unaff_r7 + 0x18);
        iVar3 = iVar8 - *(int *)(unaff_r7 + 0x18);
        if (0 < iVar3) {
          iVar3 = iVar3 * 1000;
          goto LAB_0c41dd30;
        }
        func_0x0c45d660(*(undefined4 *)(unaff_r7 + 0x2c));
      } while( true );
    }
    unaff_r5[2] = unaff_r7 + 0x34;
    *unaff_r5 = 1;
    iVar3 = func_0x0c2fdce8(uVar4);
    if (-1 < iVar3) goto LAB_0c41dd28;
  }
  else {
    unaff_r5[2] = unaff_r9;
    *unaff_r5 = unaff_r6;
    iVar3 = func_0x0c2fdce8();
    if (-1 < iVar3) goto LAB_0c41dce6;
  }
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0x38));
LAB_0c41dcc6:
  FUN_0c41763a(*(undefined4 *)(unaff_r7 + 0x2c));
  if (0 < *(int *)(unaff_r7 + 0x30)) {
    func_0x0c2fdba4();
  }
  if (0 < *(int *)(unaff_r7 + 0x34)) {
    func_0x0c2fdba4();
  }
  return -unaff_r4;
}


