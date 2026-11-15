// write_wdata_data @ 0xc428180  (thumb)

undefined4 write_wdata_data(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *puVar12;
  undefined4 unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  longlong lVar13;
  undefined8 uVar14;
  
  lVar13 = CONCAT44(unaff_r6,unaff_r8);
code_r0x0c428180:
  uVar4 = 0x1fffffff;
LAB_0c428150:
  piVar2 = (int *)lVar13;
  func_0x0c471180(unaff_r7 + 0x24,uVar4,param_3,unaff_r7 + 0x20);
  piVar9 = *(int **)(unaff_r7 + 0x2c);
  if (piVar9 != (int *)0x0) {
    *piVar9 = unaff_r4;
    piVar9[1] = (int)((ulonglong)lVar13 >> 0x20);
  }
  do {
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 8;
    func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
    func_0x0c469b2e(unaff_r7 + 0x24);
LAB_0c427fd0:
    do {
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
        uVar3 = func_0x0c4916d8(0x20);
        func_0x0c469544(uVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar1 = func_0x0c373ae8();
        lVar13 = CONCAT44(iVar1,piVar2);
        if (iVar1 != 0) {
          unaff_r9 = *(int *)(unaff_r4 + 0x10);
          goto LAB_0c42801a;
        }
        uVar3 = 0x2c76b977;
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
      if (iVar1 == 0) {
        piVar2 = (int *)func_0x0c4916d8(0x20);
        func_0x0c469544(piVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar1 = func_0x0c370240();
        lVar13 = CONCAT44(iVar1,piVar2);
        (**(code **)(*piVar2 + 4))(piVar2);
        if (iVar1 == 0) {
          uVar3 = 0x2c76ba0a;
          goto LAB_0c42800c;
        }
        piVar9 = *(int **)(unaff_r7 + 0x1c);
        piVar2 = *(int **)(unaff_r7 + 0x20);
        unaff_r4 = *(int *)(unaff_r4 + 0xc);
        if (piVar2 <= piVar9) goto LAB_0c428130;
LAB_0c42802c:
        piVar2 = (int *)lVar13;
        piVar7 = piVar9 + 2;
        if (piVar9 != (int *)0x0) {
          *piVar9 = unaff_r4;
          piVar9[1] = (int)((ulonglong)lVar13 >> 0x20);
        }
        goto LAB_0c428036;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
      if (iVar1 == 0) {
        iVar1 = func_0x0c35c486();
        if ((iVar1 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
          lVar13 = 0x300000000;
        }
        else {
          lVar13 = func_0x0c35cfb4();
        }
        piVar2 = (int *)lVar13;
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
      iVar10 = *(int *)(unaff_r4 + 0x18);
      if (iVar1 == 0) {
        if (*(int *)(iVar10 + 0x10) == 0) {
          uVar3 = 0x2c70a8b7;
        }
        else {
          iVar1 = *(int *)(iVar10 + 0x20);
          *(int *)(unaff_r7 + 4) = iVar1;
          if ((iVar1 == 0) || (iVar1 = *(int *)(iVar10 + 0x1c), iVar1 == 0)) {
            lVar13 = 0x300000000;
          }
          else {
            lVar13 = func_0x0c14dd80();
            iVar10 = 0;
            do {
              iVar11 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar10 * 4) + 0xc);
              if ((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) {
                lVar13 = func_0x0c36db60();
              }
              iVar10 = iVar10 + 1;
            } while (iVar1 != iVar10);
          }
          piVar2 = (int *)lVar13;
          uVar14 = func_0x0c14ea7a();
          unaff_r10 = (int *)((ulonglong)uVar14 >> 0x20);
          *(int *)(unaff_r7 + 4) = (int)uVar14;
          unaff_r9 = func_0x0c3646c8();
          func_0x0c35baf8();
          func_0x0c35baf8();
          if (unaff_r9 != 0) goto LAB_0c42838e;
          uVar3 = 0x2c76ba79;
        }
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(iVar10 + 0xc),0x2c76baa7);
    } while (iVar1 != 0);
    iVar1 = func_0x0c35c486();
    lVar13 = *(longlong *)(unaff_r7 + 0x80);
    if ((iVar1 != 0) &&
       (lVar13 = *(longlong *)(unaff_r7 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
      lVar13 = func_0x0c35cfb4();
    }
    piVar2 = (int *)lVar13;
    unaff_r10 = (int *)func_0x0c4916d8(0x20);
    func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    unaff_r9 = func_0x0c370404();
    func_0x0c35baf8();
    (**(code **)(*unaff_r10 + 4))(unaff_r10);
    if (unaff_r9 == 0) {
      uVar3 = 0x2c76baae;
LAB_0c42800c:
      func_0x0c35e5e0(3,uVar3);
      goto LAB_0c427fd0;
    }
LAB_0c42838e:
    piVar2 = (int *)lVar13;
    piVar9 = *(int **)(unaff_r7 + 0x1c);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar9 < *(int **)(unaff_r7 + 0x20)) {
      piVar7 = piVar9 + 2;
      if (piVar9 != (int *)0x0) {
        *piVar9 = unaff_r4;
        piVar9[1] = unaff_r9;
      }
LAB_0c428036:
      *(int **)(unaff_r7 + 0x1c) = piVar7;
      goto LAB_0c427fd0;
    }
    param_3 = (int)piVar9 - *(int *)(unaff_r7 + 0x18) >> 3;
    uVar4 = param_3 + 1;
    if (0x1fffffff < uVar4) {
LAB_0c4280ca:
      do {
        func_0x0c064b80();
        puVar5 = extraout_r1;
        do {
          uVar4 = (int)puVar5 - (int)lVar13;
          if (uVar4 < 0x7ffffff9) {
            uVar4 = ((int)uVar4 >> 2) << 1;
            if (uVar4 < param_3) {
              uVar4 = param_3;
            }
          }
          else {
            uVar4 = 0x3fffffff;
          }
          func_0x0c187df8(unaff_r7 + 0x24,uVar4,0);
          func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
          func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)lVar13);
          func_0x0c18755e(unaff_r7 + 0x24);
          while( true ) {
            while( true ) {
              *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
              while( true ) {
                uVar4 = (uint)((ulonglong)lVar13 >> 0x20);
                unaff_r9 = unaff_r9 + -1;
                piVar9 = *(int **)(unaff_r7 + 0x1c);
                if (unaff_r9 < 0) {
                  piVar2 = *(int **)(unaff_r7 + 0x20);
                  unaff_r4 = *(int *)(unaff_r4 + 0xc);
                  if (piVar2 <= piVar9) goto LAB_0c428130;
                  goto LAB_0c42802c;
                }
                if (piVar9[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) break;
                func_0x0c35e5e0(3,0x2c76b9e1);
              }
              iVar1 = piVar9[-1];
              *(int *)(unaff_r7 + 0x14) = iVar1;
              if (iVar1 != 0) break;
              func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
              lVar13 = (ulonglong)uVar4 << 0x20;
            }
            if (*(int *)(iVar1 + 0xc) != 0) {
              func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
            }
            *(uint *)(iVar1 + 0xc) = uVar4;
            puVar5 = *(undefined4 **)(uVar4 + 0x18);
            puVar12 = *(undefined4 **)(uVar4 + 0x10);
            lVar13 = CONCAT44(uVar4,puVar12);
            puVar6 = *(undefined4 **)(uVar4 + 0x14);
            unaff_r10 = (int *)(uVar4 + 0x10);
            if (puVar5 <= puVar6) break;
            *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
            if (puVar12 == puVar6) {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *(undefined4 *)(unaff_r7 + 4);
              }
              *(undefined4 **)(uVar4 + 0x14) = puVar12 + 1;
            }
            else {
              func_0x0c364064(unaff_r10,puVar12);
              *puVar12 = *(undefined4 *)(unaff_r7 + 4);
            }
          }
          param_3 = ((int)puVar6 - (int)puVar12 >> 2) + 1;
        } while (param_3 < 0x40000000);
      } while( true );
    }
    uVar8 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
    if (uVar8 < 0x7ffffff1) {
      uVar8 = ((int)uVar8 >> 3) << 1;
      if (uVar8 < uVar4) {
        uVar8 = uVar4;
      }
    }
    else {
      uVar8 = 0x1fffffff;
    }
    func_0x0c471180(unaff_r7 + 0x24,uVar8,param_3,unaff_r7 + 0x20);
    piVar9 = *(int **)(unaff_r7 + 0x2c);
    if (piVar9 != (int *)0x0) {
      *piVar9 = unaff_r4;
      piVar9[1] = unaff_r9;
    }
  } while( true );
LAB_0c428130:
  param_3 = (int)piVar9 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar8 = param_3 + 1;
  if (uVar8 < 0x20000000) {
    uVar4 = (int)piVar2 - *(int *)(unaff_r7 + 0x18);
    if (0x7ffffff0 < uVar4) goto code_r0x0c428180;
    uVar4 = ((int)uVar4 >> 3) << 1;
    if (uVar4 < uVar8) {
      uVar4 = uVar8;
    }
    goto LAB_0c428150;
  }
  goto LAB_0c4280ca;
}


