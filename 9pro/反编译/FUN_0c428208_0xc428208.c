//  @ 0xc428208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c428208(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *extraout_r1;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  int *unaff_r10;
  longlong lVar15;
  undefined8 uVar16;
  int iStack00000000;
  undefined4 uStack00000004;
  
  lVar15 = CONCAT44(unaff_r6,unaff_r8);
code_r0x0c428208:
  piVar2 = (int *)lVar15;
  _iStack00000000 = lVar15;
  iVar3 = func_0x0c36b9a0();
  func_0x0c35baf8();
  (**(code **)(*unaff_r10 + 4))(unaff_r10);
  if (iVar3 != 0) goto LAB_0c42838e;
  uVar6 = 0x2c76ba41;
LAB_0c42800c:
  do {
    func_0x0c35e5e0(3,uVar6);
    lVar15 = _iStack00000000;
LAB_0c427f2c:
    while( true ) {
      uStack00000004 = (undefined4)((ulonglong)lVar15 >> 0x20);
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
      if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x78)) {
        puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
        *puVar7 = *(undefined4 *)(unaff_r7 + 0x18);
        puVar7[1] = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar7[2] = *(undefined4 *)(unaff_r7 + 0x20);
        return *(undefined4 *)(unaff_r7 + 0xc);
      }
      unaff_r4 = *(int *)(*(int *)(unaff_r7 + 0x74) + *(int *)(unaff_r7 + 8) * 4);
      if (((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x18) != 0)) &&
         (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar1 != 0)) break;
      iStack00000000 = *(undefined4 *)(unaff_r7 + 8);
      func_0x0c35e5e0(3,0x2c76b94d);
      lVar15 = CONCAT44(uStack00000004,iStack00000000);
    }
    _iStack00000000 = lVar15;
    iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
    if (iVar1 == 0) {
      uVar6 = func_0x0c4916d8(0x20);
      iStack00000000 = unaff_r7 + 0x80;
      func_0x0c469544(uVar6,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      iVar1 = func_0x0c373ae8();
      lVar15 = CONCAT44(iVar1,piVar2);
      if (iVar1 != 0) {
        iVar3 = *(int *)(unaff_r4 + 0x10);
        goto LAB_0c42801a;
      }
      uVar6 = 0x2c76b977;
      goto LAB_0c42800c;
    }
    iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
      if (iVar1 != 0) {
        iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
        iVar13 = *(int *)(unaff_r4 + 0x18);
        if (iVar1 != 0) break;
        if (*(int *)(iVar13 + 0x10) == 0) {
          uVar6 = 0x2c70a8b7;
        }
        else {
          iVar3 = *(int *)(iVar13 + 0x20);
          *(int *)(unaff_r7 + 4) = iVar3;
          if ((iVar3 == 0) || (iVar3 = *(int *)(iVar13 + 0x1c), iVar3 == 0)) {
            lVar15 = 0x300000000;
          }
          else {
            lVar15 = func_0x0c14dd80();
            iVar1 = 0;
            do {
              iVar13 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar1 * 4) + 0xc);
              if ((iVar13 != 0) && (*(int *)(iVar13 + 0x10) != 0)) {
                _iStack00000000 = lVar15;
                lVar15 = func_0x0c36db60();
              }
              iVar1 = iVar1 + 1;
            } while (iVar3 != iVar1);
          }
          piVar2 = (int *)lVar15;
          uVar16 = func_0x0c14ea7a();
          unaff_r10 = (int *)((ulonglong)uVar16 >> 0x20);
          iStack00000000 = *(undefined4 *)(unaff_r7 + 0x70);
          *(int *)(unaff_r7 + 4) = (int)uVar16;
          iVar3 = func_0x0c3646c8();
          func_0x0c35baf8();
          func_0x0c35baf8();
          if (iVar3 != 0) goto LAB_0c42838e;
          uVar6 = 0x2c76ba79;
        }
        goto LAB_0c42800c;
      }
      iVar3 = func_0x0c35c486();
      if ((iVar3 == 0) || (iVar3 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18), iVar3 < 0)) {
        lVar15 = 0x300000000;
      }
      else {
        iStack00000000 = iVar3;
        lVar15 = func_0x0c35cfb4();
      }
      unaff_r10 = (int *)func_0x0c4916d8(0x20);
      iStack00000000 = unaff_r7 + 0x80;
      func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      goto code_r0x0c428208;
    }
    piVar2 = (int *)func_0x0c4916d8(0x20);
    iStack00000000 = unaff_r7 + 0x80;
    func_0x0c469544(piVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    iStack00000000 = *(undefined4 *)(unaff_r7 + 0x80);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x84);
    iVar1 = func_0x0c370240();
    lVar15 = CONCAT44(iVar1,piVar2);
    (**(code **)(*piVar2 + 4))(piVar2);
    if (iVar1 != 0) {
      piVar9 = *(int **)(unaff_r7 + 0x1c);
      piVar4 = *(int **)(unaff_r7 + 0x20);
      unaff_r4 = *(int *)(unaff_r4 + 0xc);
      if (piVar9 < piVar4) {
LAB_0c42802c:
        piVar2 = (int *)lVar15;
        piVar11 = piVar9 + 2;
        if (piVar9 != (int *)0x0) {
          *piVar9 = unaff_r4;
          piVar9[1] = (int)((ulonglong)lVar15 >> 0x20);
        }
        goto LAB_0c428036;
      }
LAB_0c428130:
      piVar2 = (int *)lVar15;
      uVar10 = (int)piVar9 - *(int *)(unaff_r7 + 0x18) >> 3;
      uVar12 = uVar10 + 1;
      if (0x1fffffff < uVar12) {
LAB_0c4280ca:
        do {
          func_0x0c064b80();
          puVar7 = extraout_r1;
          do {
            uVar12 = (int)puVar7 - (int)lVar15;
            if (uVar12 < 0x7ffffff9) {
              uVar12 = ((int)uVar12 >> 2) << 1;
              if (uVar12 < uVar10) {
                uVar12 = uVar10;
              }
            }
            else {
              uVar12 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x24,uVar12,0);
            func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
            func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)lVar15);
            func_0x0c18755e(unaff_r7 + 0x24);
            while( true ) {
              while( true ) {
                *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
                while( true ) {
                  uVar10 = (uint)((ulonglong)lVar15 >> 0x20);
                  iVar3 = iVar3 + -1;
                  piVar9 = *(int **)(unaff_r7 + 0x1c);
                  if (iVar3 < 0) {
                    piVar4 = *(int **)(unaff_r7 + 0x20);
                    unaff_r4 = *(int *)(unaff_r4 + 0xc);
                    if (piVar4 <= piVar9) goto LAB_0c428130;
                    goto LAB_0c42802c;
                  }
                  if (piVar9[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + iVar3 * 4)) break;
                  func_0x0c35e5e0(3,FUN_0c4281ae);
                }
                iVar1 = piVar9[-1];
                *(int *)(unaff_r7 + 0x14) = iVar1;
                if (iVar1 != 0) break;
                func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
                lVar15 = (ulonglong)uVar10 << 0x20;
              }
              if (*(int *)(iVar1 + 0xc) != 0) {
                func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
              }
              *(uint *)(iVar1 + 0xc) = uVar10;
              puVar7 = *(undefined4 **)(uVar10 + 0x18);
              puVar14 = *(undefined4 **)(uVar10 + 0x10);
              lVar15 = CONCAT44(uVar10,puVar14);
              puVar8 = *(undefined4 **)(uVar10 + 0x14);
              unaff_r10 = (int *)(uVar10 + 0x10);
              if (puVar7 <= puVar8) break;
              *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
              if (puVar14 == puVar8) {
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = *(undefined4 *)(unaff_r7 + 4);
                }
                *(undefined4 **)(uVar10 + 0x14) = puVar14 + 1;
              }
              else {
                func_0x0c364064(unaff_r10,puVar14);
                *puVar14 = *(undefined4 *)(unaff_r7 + 4);
              }
            }
            uVar10 = ((int)puVar8 - (int)puVar14 >> 2) + 1;
          } while (uVar10 < 0x40000000);
        } while( true );
      }
      uVar5 = (int)piVar4 - *(int *)(unaff_r7 + 0x18);
      if (uVar5 < 0x7ffffff1) {
        uVar5 = ((int)uVar5 >> 3) << 1;
        if (uVar5 < uVar12) {
          uVar5 = uVar12;
        }
      }
      else {
        uVar5 = 0x1fffffff;
      }
      func_0x0c471180(unaff_r7 + 0x24,uVar5,uVar10,unaff_r7 + 0x20);
      piVar4 = *(int **)(unaff_r7 + 0x2c);
      if (piVar4 != (int *)0x0) {
        *piVar4 = unaff_r4;
        piVar4[1] = (int)((ulonglong)lVar15 >> 0x20);
      }
      goto LAB_0c428164;
    }
    uVar6 = 0x2c76ba0a;
  } while( true );
  iVar1 = func_0x0c434c78(*(undefined4 *)(iVar13 + 0xc),0x2c76baa7);
  lVar15 = _iStack00000000;
  if (iVar1 == 0) {
    iVar3 = func_0x0c35c486();
    lVar15 = *(longlong *)(unaff_r7 + 0x80);
    if ((iVar3 != 0) &&
       (iVar3 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18), lVar15 = *(longlong *)(unaff_r7 + 0x80),
       -1 < iVar3)) {
      iStack00000000 = iVar3;
      lVar15 = func_0x0c35cfb4();
    }
    piVar2 = (int *)lVar15;
    unaff_r10 = (int *)func_0x0c4916d8(0x20);
    iStack00000000 = unaff_r7 + 0x80;
    func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    _iStack00000000 = lVar15;
    iVar3 = func_0x0c370404();
    func_0x0c35baf8();
    (**(code **)(*unaff_r10 + 4))(unaff_r10);
    if (iVar3 == 0) {
      uVar6 = 0x2c76baae;
      goto LAB_0c42800c;
    }
LAB_0c42838e:
    piVar2 = (int *)lVar15;
    piVar4 = *(int **)(unaff_r7 + 0x1c);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar4 < *(int **)(unaff_r7 + 0x20)) {
      piVar11 = piVar4 + 2;
      if (piVar4 != (int *)0x0) {
        *piVar4 = unaff_r4;
        piVar4[1] = iVar3;
      }
LAB_0c428036:
      *(int **)(unaff_r7 + 0x1c) = piVar11;
      lVar15 = _iStack00000000;
    }
    else {
      uVar10 = (int)piVar4 - *(int *)(unaff_r7 + 0x18) >> 3;
      uVar12 = uVar10 + 1;
      if (0x1fffffff < uVar12) goto LAB_0c4280ca;
      uVar5 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
      if (uVar5 < 0x7ffffff1) {
        uVar5 = ((int)uVar5 >> 3) << 1;
        if (uVar5 < uVar12) {
          uVar5 = uVar12;
        }
      }
      else {
        uVar5 = 0x1fffffff;
      }
      func_0x0c471180(unaff_r7 + 0x24,uVar5,uVar10,unaff_r7 + 0x20);
      piVar4 = *(int **)(unaff_r7 + 0x2c);
      if (piVar4 != (int *)0x0) {
        *piVar4 = unaff_r4;
        piVar4[1] = iVar3;
      }
LAB_0c428164:
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 8;
      func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
      func_0x0c469b2e(unaff_r7 + 0x24);
      lVar15 = _iStack00000000;
    }
  }
  goto LAB_0c427f2c;
}


