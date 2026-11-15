// datetime_update @ 0xc428054  (thumb)

undefined4 datetime_update(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *extraout_r1;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar13;
  int unaff_r9;
  int *unaff_r10;
  char in_ZR;
  undefined8 uVar14;
  undefined8 uVar15;
  
code_r0x0c428054:
  uVar14 = CONCAT44(unaff_r6,unaff_r8);
  if (in_ZR == '\0') {
    if (*(int *)(unaff_r8 + 0xc) != 0) {
      func_0x0c3751ba(*(int *)(unaff_r8 + 0xc),unaff_r8);
    }
    *(int *)(unaff_r8 + 0xc) = unaff_r6;
    puVar6 = *(undefined4 **)(unaff_r6 + 0x18);
    puVar13 = *(undefined4 **)(unaff_r6 + 0x10);
    uVar14 = CONCAT44(unaff_r6,puVar13);
    puVar8 = *(undefined4 **)(unaff_r6 + 0x14);
    unaff_r10 = (int *)(unaff_r6 + 0x10);
    if (puVar6 <= puVar8) {
      uVar9 = ((int)puVar8 - (int)puVar13 >> 2) + 1;
      if (uVar9 < 0x40000000) goto LAB_0c4280ce;
      goto LAB_0c4280ca;
    }
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
    if (puVar13 == puVar8) {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)(unaff_r7 + 4);
      }
      *(undefined4 **)(unaff_r6 + 0x14) = puVar13 + 1;
    }
    else {
      func_0x0c364064(unaff_r10,puVar13);
      *puVar13 = *(undefined4 *)(unaff_r7 + 4);
    }
  }
  else {
    func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
  }
LAB_0c428062:
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
  do {
    unaff_r6 = (int)((ulonglong)uVar14 >> 0x20);
    unaff_r9 = unaff_r9 + -1;
    piVar7 = *(int **)(unaff_r7 + 0x1c);
    if (unaff_r9 < 0) {
      piVar4 = *(int **)(unaff_r7 + 0x20);
      unaff_r4 = *(int *)(unaff_r4 + 0xc);
      if (piVar4 <= piVar7) goto LAB_0c428130;
LAB_0c42802c:
      piVar2 = (int *)uVar14;
      piVar4 = piVar7 + 2;
      if (piVar7 != (int *)0x0) {
        *piVar7 = unaff_r4;
        piVar7[1] = (int)((ulonglong)uVar14 >> 0x20);
      }
      do {
        *(int **)(unaff_r7 + 0x1c) = piVar4;
LAB_0c427fd0:
        while( true ) {
          do {
            while( true ) {
              *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
              if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x78)) {
                puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
                *puVar6 = *(undefined4 *)(unaff_r7 + 0x18);
                puVar6[1] = *(undefined4 *)(unaff_r7 + 0x1c);
                puVar6[2] = *(undefined4 *)(unaff_r7 + 0x20);
                return *(undefined4 *)(unaff_r7 + 0xc);
              }
              unaff_r4 = *(int *)(*(int *)(unaff_r7 + 0x74) + *(int *)(unaff_r7 + 8) * 4);
              if (((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x18) != 0)) &&
                 (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar1 != 0)) break;
              func_0x0c35e5e0(3,0x2c76b94d);
            }
            iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
            if (iVar1 == 0) {
              uVar3 = func_0x0c4916d8(0x20);
              func_0x0c469544(uVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                              *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
              iVar1 = func_0x0c373ae8();
              uVar14 = CONCAT44(iVar1,piVar2);
              if (iVar1 == 0) {
                uVar3 = 0x2c76b977;
                goto LAB_0c42800c;
              }
              unaff_r9 = *(int *)(unaff_r4 + 0x10);
              goto LAB_0c42801a;
            }
            iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
            if (iVar1 == 0) {
              piVar2 = (int *)func_0x0c4916d8(0x20);
              func_0x0c469544(piVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                              *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
              iVar1 = func_0x0c370240();
              uVar14 = CONCAT44(iVar1,piVar2);
              (**(code **)(*piVar2 + 4))(piVar2);
              if (iVar1 == 0) {
                uVar3 = 0x2c76ba0a;
                goto LAB_0c42800c;
              }
              piVar7 = *(int **)(unaff_r7 + 0x1c);
              piVar4 = *(int **)(unaff_r7 + 0x20);
              unaff_r4 = *(int *)(unaff_r4 + 0xc);
              if (piVar4 <= piVar7) {
LAB_0c428130:
                piVar2 = (int *)uVar14;
                uVar9 = (int)piVar7 - *(int *)(unaff_r7 + 0x18) >> 3;
                uVar10 = uVar9 + 1;
                if (uVar10 < 0x20000000) {
                  uVar5 = (int)piVar4 - *(int *)(unaff_r7 + 0x18);
                  if (uVar5 < 0x7ffffff1) {
                    uVar5 = ((int)uVar5 >> 3) << 1;
                    if (uVar5 < uVar10) {
                      uVar5 = uVar10;
                    }
                  }
                  else {
                    uVar5 = 0x1fffffff;
                  }
                  func_0x0c471180(unaff_r7 + 0x24,uVar5,uVar9,unaff_r7 + 0x20);
                  piVar7 = *(int **)(unaff_r7 + 0x2c);
                  if (piVar7 != (int *)0x0) {
                    *piVar7 = unaff_r4;
                    piVar7[1] = (int)((ulonglong)uVar14 >> 0x20);
                  }
                  goto LAB_0c428164;
                }
                goto LAB_0c4280ca;
              }
              goto LAB_0c42802c;
            }
            iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
            if (iVar1 == 0) {
              iVar1 = func_0x0c35c486();
              if ((iVar1 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
                uVar14 = 0x300000000;
              }
              else {
                uVar14 = func_0x0c35cfb4();
              }
              piVar2 = (int *)uVar14;
              unaff_r10 = (int *)func_0x0c4916d8(0x20);
              func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                              *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
              unaff_r9 = func_0x0c36b9a0();
              func_0x0c35baf8();
              (**(code **)(*unaff_r10 + 4))(unaff_r10);
              if (unaff_r9 == 0) {
                uVar3 = 0x2c76ba41;
                goto LAB_0c42800c;
              }
              goto LAB_0c42838e;
            }
            iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
            iVar11 = *(int *)(unaff_r4 + 0x18);
            if (iVar1 == 0) {
              if (*(int *)(iVar11 + 0x10) == 0) {
                uVar3 = 0x2c70a8b7;
              }
              else {
                iVar1 = *(int *)(iVar11 + 0x20);
                *(int *)(unaff_r7 + 4) = iVar1;
                if ((iVar1 == 0) || (iVar1 = *(int *)(iVar11 + 0x1c), iVar1 == 0)) {
                  uVar14 = 0x300000000;
                }
                else {
                  uVar14 = func_0x0c14dd80();
                  iVar11 = 0;
                  do {
                    iVar12 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar11 * 4) + 0xc);
                    if ((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) {
                      uVar14 = func_0x0c36db60();
                    }
                    iVar11 = iVar11 + 1;
                  } while (iVar1 != iVar11);
                }
                piVar2 = (int *)uVar14;
                uVar15 = func_0x0c14ea7a();
                unaff_r10 = (int *)((ulonglong)uVar15 >> 0x20);
                *(int *)(unaff_r7 + 4) = (int)uVar15;
                unaff_r9 = func_0x0c3646c8();
                func_0x0c35baf8();
                func_0x0c35baf8();
                if (unaff_r9 != 0) goto LAB_0c42838e;
                uVar3 = 0x2c76ba79;
              }
              goto LAB_0c42800c;
            }
            iVar1 = func_0x0c434c78(*(undefined4 *)(iVar11 + 0xc),0x2c76baa7);
          } while (iVar1 != 0);
          iVar1 = func_0x0c35c486();
          uVar14 = *(undefined8 *)(unaff_r7 + 0x80);
          if ((iVar1 != 0) &&
             (uVar14 = *(undefined8 *)(unaff_r7 + 0x80),
             -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
            uVar14 = func_0x0c35cfb4();
          }
          piVar2 = (int *)uVar14;
          unaff_r10 = (int *)func_0x0c4916d8(0x20);
          func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                          *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
          unaff_r9 = func_0x0c370404();
          func_0x0c35baf8();
          (**(code **)(*unaff_r10 + 4))(unaff_r10);
          if (unaff_r9 != 0) break;
          uVar3 = 0x2c76baae;
LAB_0c42800c:
          func_0x0c35e5e0(3,uVar3);
        }
LAB_0c42838e:
        piVar2 = (int *)uVar14;
        piVar7 = *(int **)(unaff_r7 + 0x1c);
        unaff_r4 = *(int *)(unaff_r4 + 0xc);
        if (*(int **)(unaff_r7 + 0x20) <= piVar7) {
          uVar9 = (int)piVar7 - *(int *)(unaff_r7 + 0x18) >> 3;
          uVar10 = uVar9 + 1;
          if (0x1fffffff < uVar10) goto LAB_0c4280ca;
          uVar5 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
          if (uVar5 < 0x7ffffff1) {
            uVar5 = ((int)uVar5 >> 3) << 1;
            if (uVar5 < uVar10) {
              uVar5 = uVar10;
            }
          }
          else {
            uVar5 = 0x1fffffff;
          }
          func_0x0c471180(unaff_r7 + 0x24,uVar5,uVar9,unaff_r7 + 0x20);
          piVar7 = *(int **)(unaff_r7 + 0x2c);
          if (piVar7 != (int *)0x0) {
            *piVar7 = unaff_r4;
            piVar7[1] = unaff_r9;
          }
LAB_0c428164:
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 8;
          func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
          func_0x0c469b2e(unaff_r7 + 0x24);
          goto LAB_0c427fd0;
        }
        piVar4 = piVar7 + 2;
        if (piVar7 != (int *)0x0) {
          *piVar7 = unaff_r4;
          piVar7[1] = unaff_r9;
        }
      } while( true );
    }
    if (piVar7[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) {
      unaff_r8 = piVar7[-1];
      *(int *)(unaff_r7 + 0x14) = unaff_r8;
      in_ZR = unaff_r8 == 0;
      goto code_r0x0c428054;
    }
    func_0x0c35e5e0(3,0x2c76b9e1);
  } while( true );
LAB_0c4280ca:
  func_0x0c064b80();
  puVar6 = extraout_r1;
LAB_0c4280ce:
  uVar10 = (int)puVar6 - (int)uVar14;
  if (uVar10 < 0x7ffffff9) {
    uVar10 = ((int)uVar10 >> 2) << 1;
    if (uVar10 < uVar9) {
      uVar10 = uVar9;
    }
  }
  else {
    uVar10 = 0x3fffffff;
  }
  func_0x0c187df8(unaff_r7 + 0x24,uVar10,0);
  func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
  func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)uVar14);
  func_0x0c18755e(unaff_r7 + 0x24);
  goto LAB_0c428062;
}


