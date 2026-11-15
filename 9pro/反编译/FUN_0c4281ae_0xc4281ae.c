//  @ 0xc4281ae  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4281ae(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *extraout_r1;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r8;
  longlong lVar17;
  undefined8 uVar18;
  
  lVar17 = CONCAT44(unaff_r6,unaff_r8);
  uVar15 = (uint)*(byte *)(unaff_r7 + 0x1f);
  if (param_2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c4281ec:
  piVar2 = (int *)lVar17;
  piVar3 = (int *)func_0x0c4916d8(param_1);
  func_0x0c469544(piVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
  iVar4 = func_0x0c36b9a0();
  func_0x0c35baf8();
  (**(code **)(*piVar3 + 4))(piVar3);
  if (iVar4 != 0) goto LAB_0c42838e;
  uVar7 = 0x2c76ba41;
LAB_0c42800c:
  do {
    func_0x0c35e5e0(3,uVar7);
LAB_0c427f2c:
    while( true ) {
      *(int *)(uVar15 + 8) = *(int *)(uVar15 + 8) + 1;
      if (*(int *)(uVar15 + 8) == *(int *)(uVar15 + 0x78)) {
        puVar8 = *(undefined4 **)(uVar15 + 0xc);
        *puVar8 = *(undefined4 *)(uVar15 + 0x18);
        puVar8[1] = *(undefined4 *)(uVar15 + 0x1c);
        puVar8[2] = *(undefined4 *)(uVar15 + 0x20);
        return *(undefined4 *)(uVar15 + 0xc);
      }
      unaff_r4 = *(int *)(*(int *)(uVar15 + 0x74) + *(int *)(uVar15 + 8) * 4);
      if (((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x18) != 0)) &&
         (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar1 != 0)) break;
      func_0x0c35e5e0(3,0x2c76b94d);
    }
    iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
    if (iVar1 == 0) {
      uVar7 = func_0x0c4916d8(0x20);
      func_0x0c469544(uVar7,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      iVar1 = func_0x0c373ae8();
      lVar17 = CONCAT44(iVar1,piVar2);
      if (iVar1 != 0) {
        iVar4 = *(int *)(unaff_r4 + 0x10);
        goto LAB_0c42801a;
      }
      uVar7 = 0x2c76b977;
      goto LAB_0c42800c;
    }
    iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
      if (iVar1 != 0) {
        iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
        iVar14 = *(int *)(unaff_r4 + 0x18);
        if (iVar1 != 0) break;
        if (*(int *)(iVar14 + 0x10) == 0) {
          uVar7 = 0x2c70a8b7;
        }
        else {
          iVar4 = *(int *)(iVar14 + 0x20);
          *(int *)(uVar15 + 4) = iVar4;
          if ((iVar4 == 0) || (iVar4 = *(int *)(iVar14 + 0x1c), iVar4 == 0)) {
            lVar17 = 0x300000000;
          }
          else {
            lVar17 = func_0x0c14dd80();
            iVar1 = 0;
            do {
              iVar14 = *(int *)(*(int *)(*(int *)(uVar15 + 4) + iVar1 * 4) + 0xc);
              if ((iVar14 != 0) && (*(int *)(iVar14 + 0x10) != 0)) {
                lVar17 = func_0x0c36db60();
              }
              iVar1 = iVar1 + 1;
            } while (iVar4 != iVar1);
          }
          piVar2 = (int *)lVar17;
          uVar18 = func_0x0c14ea7a();
          piVar3 = (int *)((ulonglong)uVar18 >> 0x20);
          *(int *)(uVar15 + 4) = (int)uVar18;
          iVar4 = func_0x0c3646c8();
          func_0x0c35baf8();
          func_0x0c35baf8();
          if (iVar4 != 0) goto LAB_0c42838e;
          uVar7 = 0x2c76ba79;
        }
        goto LAB_0c42800c;
      }
      iVar4 = func_0x0c35c486();
      if ((iVar4 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
        lVar17 = 0x300000000;
      }
      else {
        lVar17 = func_0x0c35cfb4();
      }
      param_1 = 0x20;
      goto LAB_0c4281ec;
    }
    piVar2 = (int *)func_0x0c4916d8(0x20);
    func_0x0c469544(piVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    iVar1 = func_0x0c370240();
    lVar17 = CONCAT44(iVar1,piVar2);
    (**(code **)(*piVar2 + 4))(piVar2);
    if (iVar1 != 0) {
      piVar10 = *(int **)(uVar15 + 0x1c);
      piVar5 = *(int **)(uVar15 + 0x20);
      unaff_r4 = *(int *)(unaff_r4 + 0xc);
      if (piVar10 < piVar5) {
LAB_0c42802c:
        piVar2 = (int *)lVar17;
        piVar12 = piVar10 + 2;
        if (piVar10 != (int *)0x0) {
          *piVar10 = unaff_r4;
          piVar10[1] = (int)((ulonglong)lVar17 >> 0x20);
        }
        goto LAB_0c428036;
      }
LAB_0c428130:
      piVar2 = (int *)lVar17;
      uVar11 = (int)piVar10 - *(int *)(uVar15 + 0x18) >> 3;
      uVar13 = uVar11 + 1;
      if (0x1fffffff < uVar13) {
LAB_0c4280ca:
        do {
          func_0x0c064b80();
          puVar8 = extraout_r1;
          do {
            uVar13 = (int)puVar8 - (int)lVar17;
            if (uVar13 < 0x7ffffff9) {
              uVar13 = ((int)uVar13 >> 2) << 1;
              if (uVar13 < uVar11) {
                uVar13 = uVar11;
              }
            }
            else {
              uVar13 = 0x3fffffff;
            }
            func_0x0c187df8(uVar15 + 0x24,uVar13,0);
            func_0x0c36d6dc(uVar15 + 0x24,uVar15 + 0x14);
            func_0x0c3640aa(piVar3,uVar15 + 0x24,(int)lVar17);
            func_0x0c18755e(uVar15 + 0x24);
            while( true ) {
              while( true ) {
                *(int *)(uVar15 + 0x1c) = *(int *)(uVar15 + 0x1c) + -8;
LAB_0c42801a:
                while( true ) {
                  uVar11 = (uint)((ulonglong)lVar17 >> 0x20);
                  iVar4 = iVar4 + -1;
                  piVar10 = *(int **)(uVar15 + 0x1c);
                  if (iVar4 < 0) {
                    piVar5 = *(int **)(uVar15 + 0x20);
                    unaff_r4 = *(int *)(unaff_r4 + 0xc);
                    if (piVar5 <= piVar10) goto LAB_0c428130;
                    goto LAB_0c42802c;
                  }
                  if (piVar10[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + iVar4 * 4)) break;
                  func_0x0c35e5e0(3,uRam0c4281b0);
                }
                iVar1 = piVar10[-1];
                *(int *)(uVar15 + 0x14) = iVar1;
                if (iVar1 != 0) break;
                func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
                lVar17 = (ulonglong)uVar11 << 0x20;
              }
              if (*(int *)(iVar1 + 0xc) != 0) {
                func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
              }
              *(uint *)(iVar1 + 0xc) = uVar11;
              puVar8 = *(undefined4 **)(uVar11 + 0x18);
              puVar16 = *(undefined4 **)(uVar11 + 0x10);
              lVar17 = CONCAT44(uVar11,puVar16);
              puVar9 = *(undefined4 **)(uVar11 + 0x14);
              piVar3 = (int *)(uVar11 + 0x10);
              if (puVar8 <= puVar9) break;
              *(undefined4 *)(uVar15 + 4) = *(undefined4 *)(uVar15 + 0x14);
              if (puVar16 == puVar9) {
                if (puVar16 != (undefined4 *)0x0) {
                  *puVar16 = *(undefined4 *)(uVar15 + 4);
                }
                *(undefined4 **)(uVar11 + 0x14) = puVar16 + 1;
              }
              else {
                func_0x0c364064(piVar3,puVar16);
                *puVar16 = *(undefined4 *)(uVar15 + 4);
              }
            }
            uVar11 = ((int)puVar9 - (int)puVar16 >> 2) + 1;
          } while (uVar11 < 0x40000000);
        } while( true );
      }
      uVar6 = (int)piVar5 - *(int *)(uVar15 + 0x18);
      if (uVar6 < 0x7ffffff1) {
        uVar6 = ((int)uVar6 >> 3) << 1;
        if (uVar6 < uVar13) {
          uVar6 = uVar13;
        }
      }
      else {
        uVar6 = 0x1fffffff;
      }
      func_0x0c471180(uVar15 + 0x24,uVar6,uVar11,uVar15 + 0x20);
      piVar5 = *(int **)(uVar15 + 0x2c);
      if (piVar5 != (int *)0x0) {
        *piVar5 = unaff_r4;
        piVar5[1] = (int)((ulonglong)lVar17 >> 0x20);
      }
      goto LAB_0c428164;
    }
    uVar7 = 0x2c76ba0a;
  } while( true );
  iVar1 = func_0x0c434c78(*(undefined4 *)(iVar14 + 0xc),0x2c76baa7);
  if (iVar1 == 0) {
    iVar4 = func_0x0c35c486();
    lVar17 = *(longlong *)(uVar15 + 0x80);
    if ((iVar4 != 0) &&
       (lVar17 = *(longlong *)(uVar15 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
      lVar17 = func_0x0c35cfb4();
    }
    piVar2 = (int *)lVar17;
    piVar3 = (int *)func_0x0c4916d8(0x20);
    func_0x0c469544(piVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    iVar4 = func_0x0c370404();
    func_0x0c35baf8();
    (**(code **)(*piVar3 + 4))(piVar3);
    if (iVar4 == 0) {
      uVar7 = 0x2c76baae;
      goto LAB_0c42800c;
    }
LAB_0c42838e:
    piVar2 = (int *)lVar17;
    piVar5 = *(int **)(uVar15 + 0x1c);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar5 < *(int **)(uVar15 + 0x20)) {
      piVar12 = piVar5 + 2;
      if (piVar5 != (int *)0x0) {
        *piVar5 = unaff_r4;
        piVar5[1] = iVar4;
      }
LAB_0c428036:
      *(int **)(uVar15 + 0x1c) = piVar12;
    }
    else {
      uVar11 = (int)piVar5 - *(int *)(uVar15 + 0x18) >> 3;
      uVar13 = uVar11 + 1;
      if (0x1fffffff < uVar13) goto LAB_0c4280ca;
      uVar6 = (int)*(int **)(uVar15 + 0x20) - *(int *)(uVar15 + 0x18);
      if (uVar6 < 0x7ffffff1) {
        uVar6 = ((int)uVar6 >> 3) << 1;
        if (uVar6 < uVar13) {
          uVar6 = uVar13;
        }
      }
      else {
        uVar6 = 0x1fffffff;
      }
      func_0x0c471180(uVar15 + 0x24,uVar6,uVar11,uVar15 + 0x20);
      piVar5 = *(int **)(uVar15 + 0x2c);
      if (piVar5 != (int *)0x0) {
        *piVar5 = unaff_r4;
        piVar5[1] = iVar4;
      }
LAB_0c428164:
      *(int *)(uVar15 + 0x2c) = *(int *)(uVar15 + 0x2c) + 8;
      func_0x0c187582(uVar15 + 0x18,uVar15 + 0x24);
      func_0x0c469b2e(uVar15 + 0x24);
    }
  }
  goto LAB_0c427f2c;
}


