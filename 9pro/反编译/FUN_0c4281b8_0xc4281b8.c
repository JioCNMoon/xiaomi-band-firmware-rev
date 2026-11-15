//  @ 0xc4281b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4281b8(void)

{
  int iVar1;
  undefined4 *extraout_r1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r7;
  undefined4 *puVar13;
  int *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  longlong lVar14;
  undefined8 uVar15;
  
code_r0x0c4281b8:
  iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
  if (iVar1 == 0) {
    iVar1 = func_0x0c35c486();
    if ((iVar1 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
      lVar14 = 0x300000000;
    }
    else {
      lVar14 = func_0x0c35cfb4();
    }
    unaff_r8 = (int *)lVar14;
    unaff_r10 = (int *)func_0x0c4916d8(0x20);
    func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    unaff_r9 = func_0x0c36b9a0();
    func_0x0c35baf8();
    (**(code **)(*unaff_r10 + 4))(unaff_r10);
    if (unaff_r9 != 0) {
LAB_0c42838e:
      unaff_r8 = (int *)lVar14;
      piVar2 = *(int **)(unaff_r7 + 0x1c);
      unaff_r4 = *(int *)(unaff_r4 + 0xc);
      if (*(int **)(unaff_r7 + 0x20) <= piVar2) {
        uVar8 = (int)piVar2 - *(int *)(unaff_r7 + 0x18) >> 3;
        uVar10 = uVar8 + 1;
        if (0x1fffffff < uVar10) goto LAB_0c4280ca;
        uVar3 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
        if (uVar3 < 0x7ffffff1) {
          uVar3 = ((int)uVar3 >> 3) << 1;
          if (uVar3 < uVar10) {
            uVar3 = uVar10;
          }
        }
        else {
          uVar3 = 0x1fffffff;
        }
        func_0x0c471180(unaff_r7 + 0x24,uVar3,uVar8,unaff_r7 + 0x20);
        piVar2 = *(int **)(unaff_r7 + 0x2c);
        if (piVar2 == (int *)0x0) goto LAB_0c428164;
        *piVar2 = unaff_r4;
        piVar2[1] = unaff_r9;
        goto LAB_0c428164;
      }
      piVar9 = piVar2 + 2;
      if (piVar2 == (int *)0x0) goto LAB_0c428036;
      *piVar2 = unaff_r4;
      piVar2[1] = unaff_r9;
      goto LAB_0c428036;
    }
    uVar4 = 0x2c76ba41;
  }
  else {
    iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
    iVar11 = *(int *)(unaff_r4 + 0x18);
    if (iVar1 == 0) {
      if (*(int *)(iVar11 + 0x10) == 0) {
        uVar4 = 0x2c70a8b7;
      }
      else {
        iVar1 = *(int *)(iVar11 + 0x20);
        *(int *)(unaff_r7 + 4) = iVar1;
        if ((iVar1 == 0) || (iVar1 = *(int *)(iVar11 + 0x1c), iVar1 == 0)) {
          lVar14 = 0x300000000;
        }
        else {
          lVar14 = func_0x0c14dd80();
          iVar11 = 0;
          do {
            iVar12 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar11 * 4) + 0xc);
            if ((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) {
              lVar14 = func_0x0c36db60();
            }
            iVar11 = iVar11 + 1;
          } while (iVar1 != iVar11);
        }
        unaff_r8 = (int *)lVar14;
        uVar15 = func_0x0c14ea7a();
        unaff_r10 = (int *)((ulonglong)uVar15 >> 0x20);
        *(int *)(unaff_r7 + 4) = (int)uVar15;
        unaff_r9 = func_0x0c3646c8();
        func_0x0c35baf8();
        func_0x0c35baf8();
        if (unaff_r9 != 0) goto LAB_0c42838e;
        uVar4 = 0x2c76ba79;
      }
    }
    else {
      iVar1 = func_0x0c434c78(*(undefined4 *)(iVar11 + 0xc),0x2c76baa7);
      if (iVar1 != 0) goto LAB_0c427f2c;
      iVar1 = func_0x0c35c486();
      lVar14 = *(longlong *)(unaff_r7 + 0x80);
      if ((iVar1 != 0) &&
         (lVar14 = *(longlong *)(unaff_r7 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18)))
      {
        lVar14 = func_0x0c35cfb4();
      }
      unaff_r8 = (int *)lVar14;
      unaff_r10 = (int *)func_0x0c4916d8(0x20);
      func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      unaff_r9 = func_0x0c370404();
      func_0x0c35baf8();
      (**(code **)(*unaff_r10 + 4))(unaff_r10);
      if (unaff_r9 != 0) goto LAB_0c42838e;
      uVar4 = 0x2c76baae;
    }
  }
LAB_0c42800c:
  do {
    func_0x0c35e5e0(3,uVar4);
LAB_0c427f2c:
    while( true ) {
      while( true ) {
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
        if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x78)) {
          puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
          *puVar5 = *(undefined4 *)(unaff_r7 + 0x18);
          puVar5[1] = *(undefined4 *)(unaff_r7 + 0x1c);
          puVar5[2] = *(undefined4 *)(unaff_r7 + 0x20);
          return *(undefined4 *)(unaff_r7 + 0xc);
        }
        unaff_r4 = *(int *)(*(int *)(unaff_r7 + 0x74) + *(int *)(unaff_r7 + 8) * 4);
        if (((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x18) != 0)) &&
           (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar1 != 0)) break;
        func_0x0c35e5e0(3,0x2c76b94d);
      }
      iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
      if (iVar1 == 0) {
        uVar4 = func_0x0c4916d8(0x20);
        func_0x0c469544(uVar4,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar1 = func_0x0c373ae8();
        lVar14 = CONCAT44(iVar1,unaff_r8);
        if (iVar1 != 0) {
          unaff_r9 = *(int *)(unaff_r4 + 0x10);
          goto LAB_0c42801a;
        }
        uVar4 = 0x2c76b977;
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
      if (iVar1 != 0) goto code_r0x0c4281b8;
      unaff_r8 = (int *)func_0x0c4916d8(0x20);
      func_0x0c469544(unaff_r8,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      iVar1 = func_0x0c370240();
      lVar14 = CONCAT44(iVar1,unaff_r8);
      (**(code **)(*unaff_r8 + 4))(unaff_r8);
      if (iVar1 == 0) break;
      piVar7 = *(int **)(unaff_r7 + 0x1c);
      piVar2 = *(int **)(unaff_r7 + 0x20);
      unaff_r4 = *(int *)(unaff_r4 + 0xc);
      if (piVar7 < piVar2) {
LAB_0c42802c:
        unaff_r8 = (int *)lVar14;
        piVar9 = piVar7 + 2;
        if (piVar7 != (int *)0x0) {
          *piVar7 = unaff_r4;
          piVar7[1] = (int)((ulonglong)lVar14 >> 0x20);
        }
LAB_0c428036:
        *(int **)(unaff_r7 + 0x1c) = piVar9;
      }
      else {
LAB_0c428130:
        unaff_r8 = (int *)lVar14;
        uVar8 = (int)piVar7 - *(int *)(unaff_r7 + 0x18) >> 3;
        uVar10 = uVar8 + 1;
        if (0x1fffffff < uVar10) {
LAB_0c4280ca:
          do {
            func_0x0c064b80();
            puVar5 = extraout_r1;
            do {
              uVar10 = (int)puVar5 - (int)lVar14;
              if (uVar10 < 0x7ffffff9) {
                uVar10 = ((int)uVar10 >> 2) << 1;
                if (uVar10 < uVar8) {
                  uVar10 = uVar8;
                }
              }
              else {
                uVar10 = 0x3fffffff;
              }
              func_0x0c187df8(unaff_r7 + 0x24,uVar10,0);
              func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
              func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)lVar14);
              func_0x0c18755e(unaff_r7 + 0x24);
              while( true ) {
                while( true ) {
                  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
                  while( true ) {
                    uVar8 = (uint)((ulonglong)lVar14 >> 0x20);
                    unaff_r9 = unaff_r9 + -1;
                    piVar7 = *(int **)(unaff_r7 + 0x1c);
                    if (unaff_r9 < 0) {
                      piVar2 = *(int **)(unaff_r7 + 0x20);
                      unaff_r4 = *(int *)(unaff_r4 + 0xc);
                      if (piVar2 <= piVar7) goto LAB_0c428130;
                      goto LAB_0c42802c;
                    }
                    if (piVar7[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) break;
                    func_0x0c35e5e0(3,FUN_0c4281ae);
                  }
                  iVar1 = piVar7[-1];
                  *(int *)(unaff_r7 + 0x14) = iVar1;
                  if (iVar1 != 0) break;
                  func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
                  lVar14 = (ulonglong)uVar8 << 0x20;
                }
                if (*(int *)(iVar1 + 0xc) != 0) {
                  func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
                }
                *(uint *)(iVar1 + 0xc) = uVar8;
                puVar5 = *(undefined4 **)(uVar8 + 0x18);
                puVar13 = *(undefined4 **)(uVar8 + 0x10);
                lVar14 = CONCAT44(uVar8,puVar13);
                puVar6 = *(undefined4 **)(uVar8 + 0x14);
                unaff_r10 = (int *)(uVar8 + 0x10);
                if (puVar5 <= puVar6) break;
                *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
                if (puVar13 == puVar6) {
                  if (puVar13 != (undefined4 *)0x0) {
                    *puVar13 = *(undefined4 *)(unaff_r7 + 4);
                  }
                  *(undefined4 **)(uVar8 + 0x14) = puVar13 + 1;
                }
                else {
                  func_0x0c364064(unaff_r10,puVar13);
                  *puVar13 = *(undefined4 *)(unaff_r7 + 4);
                }
              }
              uVar8 = ((int)puVar6 - (int)puVar13 >> 2) + 1;
            } while (uVar8 < 0x40000000);
          } while( true );
        }
        uVar3 = (int)piVar2 - *(int *)(unaff_r7 + 0x18);
        if (uVar3 < 0x7ffffff1) {
          uVar3 = ((int)uVar3 >> 3) << 1;
          if (uVar3 < uVar10) {
            uVar3 = uVar10;
          }
        }
        else {
          uVar3 = 0x1fffffff;
        }
        func_0x0c471180(unaff_r7 + 0x24,uVar3,uVar8,unaff_r7 + 0x20);
        piVar2 = *(int **)(unaff_r7 + 0x2c);
        if (piVar2 != (int *)0x0) {
          *piVar2 = unaff_r4;
          piVar2[1] = (int)((ulonglong)lVar14 >> 0x20);
        }
LAB_0c428164:
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 8;
        func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
        func_0x0c469b2e(unaff_r7 + 0x24);
      }
    }
    uVar4 = 0x2c76ba0a;
  } while( true );
}


