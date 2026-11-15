//  @ 0xc4282a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4282a8(undefined4 param_1,undefined4 param_2)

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
  int unaff_r7;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  int unaff_r9;
  int *piVar15;
  int unaff_r10;
  longlong lVar16;
  undefined8 uVar17;
  
  lVar16 = CONCAT44(param_2,unaff_r8);
LAB_0c4282aa:
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r10 == unaff_r9) {
    do {
      piVar2 = (int *)lVar16;
      uVar17 = func_0x0c14ea7a();
      piVar15 = (int *)((ulonglong)uVar17 >> 0x20);
      *(int *)(unaff_r7 + 4) = (int)uVar17;
      iVar3 = func_0x0c3646c8();
      func_0x0c35baf8();
      func_0x0c35baf8();
      if (iVar3 != 0) goto LAB_0c42838e;
      uVar6 = 0x2c76ba79;
LAB_0c42800c:
      func_0x0c35e5e0(3,uVar6);
LAB_0c427f2c:
      while( true ) {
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
        func_0x0c35e5e0(3,0x2c76b94d);
      }
      iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
      if (iVar1 == 0) {
        uVar6 = func_0x0c4916d8(0x20);
        func_0x0c469544(uVar6,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar1 = func_0x0c373ae8();
        lVar16 = CONCAT44(iVar1,piVar2);
        if (iVar1 != 0) {
          iVar3 = *(int *)(unaff_r4 + 0x10);
          goto LAB_0c42801a;
        }
        uVar6 = 0x2c76b977;
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
      if (iVar1 == 0) {
        piVar2 = (int *)func_0x0c4916d8(0x20);
        func_0x0c469544(piVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar1 = func_0x0c370240();
        lVar16 = CONCAT44(iVar1,piVar2);
        (**(code **)(*piVar2 + 4))(piVar2);
        if (iVar1 != 0) {
          piVar9 = *(int **)(unaff_r7 + 0x1c);
          piVar4 = *(int **)(unaff_r7 + 0x20);
          unaff_r4 = *(int *)(unaff_r4 + 0xc);
          if (piVar4 <= piVar9) goto LAB_0c428130;
LAB_0c42802c:
          piVar2 = (int *)lVar16;
          piVar11 = piVar9 + 2;
          if (piVar9 != (int *)0x0) {
            *piVar9 = unaff_r4;
            piVar9[1] = (int)((ulonglong)lVar16 >> 0x20);
          }
          goto LAB_0c428036;
        }
        uVar6 = 0x2c76ba0a;
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
      if (iVar1 == 0) {
        iVar3 = func_0x0c35c486();
        if ((iVar3 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
          lVar16 = 0x300000000;
        }
        else {
          lVar16 = func_0x0c35cfb4();
        }
        piVar2 = (int *)lVar16;
        piVar15 = (int *)func_0x0c4916d8(0x20);
        func_0x0c469544(piVar15,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
        iVar3 = func_0x0c36b9a0();
        func_0x0c35baf8();
        (**(code **)(*piVar15 + 4))(piVar15);
        if (iVar3 != 0) goto LAB_0c42838e;
        uVar6 = 0x2c76ba41;
        goto LAB_0c42800c;
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
      iVar13 = *(int *)(unaff_r4 + 0x18);
      if (iVar1 != 0) goto LAB_0c428308;
      if (*(int *)(iVar13 + 0x10) == 0) {
        uVar6 = 0x2c70a8b7;
        goto LAB_0c42800c;
      }
      iVar3 = *(int *)(iVar13 + 0x20);
      *(int *)(unaff_r7 + 4) = iVar3;
      if ((iVar3 != 0) && (unaff_r10 = *(int *)(iVar13 + 0x1c), unaff_r10 != 0))
      goto code_r0x0c428274;
      lVar16 = 0x300000000;
    } while( true );
  }
  goto LAB_0c42828a;
LAB_0c428308:
  iVar1 = func_0x0c434c78(*(undefined4 *)(iVar13 + 0xc),0x2c76baa7);
  if (iVar1 != 0) goto LAB_0c427f2c;
  iVar3 = func_0x0c35c486();
  lVar16 = *(longlong *)(unaff_r7 + 0x80);
  if ((iVar3 != 0) &&
     (lVar16 = *(longlong *)(unaff_r7 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
    lVar16 = func_0x0c35cfb4();
  }
  piVar2 = (int *)lVar16;
  piVar15 = (int *)func_0x0c4916d8(0x20);
  func_0x0c469544(piVar15,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
  iVar3 = func_0x0c370404();
  func_0x0c35baf8();
  (**(code **)(*piVar15 + 4))(piVar15);
  if (iVar3 == 0) {
    uVar6 = 0x2c76baae;
    goto LAB_0c42800c;
  }
LAB_0c42838e:
  piVar2 = (int *)lVar16;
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
    goto LAB_0c427f2c;
  }
  uVar10 = (int)piVar4 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar12 = uVar10 + 1;
  if (0x1fffffff < uVar12) {
LAB_0c4280ca:
    do {
      func_0x0c064b80();
      puVar7 = extraout_r1;
      do {
        uVar12 = (int)puVar7 - (int)lVar16;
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
        func_0x0c3640aa(piVar15,unaff_r7 + 0x24,(int)lVar16);
        func_0x0c18755e(unaff_r7 + 0x24);
        while( true ) {
          while( true ) {
            *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
            while( true ) {
              uVar10 = (uint)((ulonglong)lVar16 >> 0x20);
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
            lVar16 = (ulonglong)uVar10 << 0x20;
          }
          if (*(int *)(iVar1 + 0xc) != 0) {
            func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
          }
          *(uint *)(iVar1 + 0xc) = uVar10;
          puVar7 = *(undefined4 **)(uVar10 + 0x18);
          puVar14 = *(undefined4 **)(uVar10 + 0x10);
          lVar16 = CONCAT44(uVar10,puVar14);
          puVar8 = *(undefined4 **)(uVar10 + 0x14);
          piVar15 = (int *)(uVar10 + 0x10);
          if (puVar7 <= puVar8) break;
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
          if (puVar14 == puVar8) {
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *(undefined4 *)(unaff_r7 + 4);
            }
            *(undefined4 **)(uVar10 + 0x14) = puVar14 + 1;
          }
          else {
            func_0x0c364064(piVar15,puVar14);
            *puVar14 = *(undefined4 *)(unaff_r7 + 4);
          }
        }
        uVar10 = ((int)puVar8 - (int)puVar14 >> 2) + 1;
      } while (uVar10 < 0x40000000);
    } while( true );
  }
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
  goto LAB_0c427f2c;
LAB_0c428130:
  piVar2 = (int *)lVar16;
  uVar10 = (int)piVar9 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar12 = uVar10 + 1;
  if (uVar12 < 0x20000000) goto code_r0x0c42813e;
  goto LAB_0c4280ca;
code_r0x0c42813e:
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
    piVar4[1] = (int)((ulonglong)lVar16 >> 0x20);
  }
  goto LAB_0c428164;
code_r0x0c428274:
  lVar16 = func_0x0c14dd80();
  unaff_r9 = 0;
LAB_0c42828a:
  iVar3 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + unaff_r9 * 4) + 0xc);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    lVar16 = func_0x0c36db60();
  }
  goto LAB_0c4282aa;
}


