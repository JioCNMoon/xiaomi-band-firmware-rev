//  @ 0xc427f88  (thumb)

undefined4 FUN_0c427f88(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *puVar13;
  int unaff_r9;
  int *unaff_r10;
  longlong lVar14;
  undefined8 uVar15;
  
code_r0x0c427f88:
  func_0x0c469544(param_1,param_2,param_3);
  iVar1 = func_0x0c370240();
  lVar14 = CONCAT44(iVar1,unaff_r8);
  (**(code **)(*unaff_r8 + 4))(unaff_r8);
  if (iVar1 != 0) {
    piVar5 = *(int **)(unaff_r7 + 0x1c);
    piVar7 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar5 < piVar7) goto LAB_0c42802c;
    goto LAB_0c428130;
  }
  uVar2 = 0x2c76ba0a;
LAB_0c42800c:
  func_0x0c35e5e0(3,uVar2);
LAB_0c427fd0:
  while( true ) {
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x78)) {
      puVar4 = *(undefined4 **)(unaff_r7 + 0xc);
      *puVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      puVar4[1] = *(undefined4 *)(unaff_r7 + 0x1c);
      puVar4[2] = *(undefined4 *)(unaff_r7 + 0x20);
      return *(undefined4 *)(unaff_r7 + 0xc);
    }
    unaff_r4 = *(int *)(*(int *)(unaff_r7 + 0x74) + *(int *)(unaff_r7 + 8) * 4);
    if (((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x18) != 0)) &&
       (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar1 != 0)) break;
    func_0x0c35e5e0(3,0x2c76b94d);
  }
  iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
  if (iVar1 == 0) {
    uVar2 = func_0x0c4916d8(0x20);
    func_0x0c469544(uVar2,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    iVar1 = func_0x0c373ae8();
    lVar14 = CONCAT44(iVar1,unaff_r8);
    if (iVar1 != 0) {
      unaff_r9 = *(int *)(unaff_r4 + 0x10);
      goto LAB_0c42801a;
    }
    uVar2 = 0x2c76b977;
  }
  else {
    iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
    if (iVar1 == 0) {
      param_1 = (int *)func_0x0c4916d8(0x20);
      param_3 = *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c);
      param_2 = *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20);
      unaff_r8 = param_1;
      goto code_r0x0c427f88;
    }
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
      if (unaff_r9 != 0) goto LAB_0c42838e;
      uVar2 = 0x2c76ba41;
    }
    else {
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
      iVar10 = *(int *)(unaff_r4 + 0x18);
      if (iVar1 != 0) goto LAB_0c428308;
      if (*(int *)(iVar10 + 0x10) == 0) {
        uVar2 = 0x2c70a8b7;
      }
      else {
        iVar1 = *(int *)(iVar10 + 0x20);
        *(int *)(unaff_r7 + 4) = iVar1;
        if ((iVar1 == 0) || (iVar1 = *(int *)(iVar10 + 0x1c), iVar1 == 0)) {
          lVar14 = 0x300000000;
        }
        else {
          lVar14 = func_0x0c14dd80();
          iVar10 = 0;
          do {
            iVar11 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar10 * 4) + 0xc);
            if ((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) {
              lVar14 = func_0x0c36db60();
            }
            iVar10 = iVar10 + 1;
          } while (iVar1 != iVar10);
        }
        unaff_r8 = (int *)lVar14;
        uVar15 = func_0x0c14ea7a();
        unaff_r10 = (int *)((ulonglong)uVar15 >> 0x20);
        *(int *)(unaff_r7 + 4) = (int)uVar15;
        unaff_r9 = func_0x0c3646c8();
        func_0x0c35baf8();
        func_0x0c35baf8();
        if (unaff_r9 != 0) goto LAB_0c42838e;
        uVar2 = 0x2c76ba79;
      }
    }
  }
  goto LAB_0c42800c;
LAB_0c428308:
  iVar1 = func_0x0c434c78(*(undefined4 *)(iVar10 + 0xc),0x2c76baa7);
  if (iVar1 != 0) goto LAB_0c427fd0;
  iVar1 = func_0x0c35c486();
  lVar14 = *(longlong *)(unaff_r7 + 0x80);
  if ((iVar1 != 0) &&
     (lVar14 = *(longlong *)(unaff_r7 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
    lVar14 = func_0x0c35cfb4();
  }
  unaff_r8 = (int *)lVar14;
  unaff_r10 = (int *)func_0x0c4916d8(0x20);
  func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
  unaff_r9 = func_0x0c370404();
  func_0x0c35baf8();
  (**(code **)(*unaff_r10 + 4))(unaff_r10);
  if (unaff_r9 == 0) {
    uVar2 = 0x2c76baae;
    goto LAB_0c42800c;
  }
LAB_0c42838e:
  unaff_r8 = (int *)lVar14;
  piVar7 = *(int **)(unaff_r7 + 0x1c);
  unaff_r4 = *(int *)(unaff_r4 + 0xc);
  if (piVar7 < *(int **)(unaff_r7 + 0x20)) {
    piVar9 = piVar7 + 2;
    if (piVar7 != (int *)0x0) {
      *piVar7 = unaff_r4;
      piVar7[1] = unaff_r9;
    }
LAB_0c428036:
    *(int **)(unaff_r7 + 0x1c) = piVar9;
    goto LAB_0c427fd0;
  }
  uVar8 = (int)piVar7 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar12 = uVar8 + 1;
  if (0x1fffffff < uVar12) {
LAB_0c4280ca:
    func_0x0c064b80();
    puVar4 = extraout_r1;
LAB_0c4280ce:
    uVar12 = (int)puVar4 - (int)lVar14;
    if (uVar12 < 0x7ffffff9) {
      uVar12 = ((int)uVar12 >> 2) << 1;
      if (uVar12 < uVar8) {
        uVar12 = uVar8;
      }
    }
    else {
      uVar12 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0x24,uVar12,0);
    func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
    func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)lVar14);
    func_0x0c18755e(unaff_r7 + 0x24);
LAB_0c428062:
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
    while( true ) {
      uVar8 = (uint)((ulonglong)lVar14 >> 0x20);
      unaff_r9 = unaff_r9 + -1;
      piVar5 = *(int **)(unaff_r7 + 0x1c);
      if (unaff_r9 < 0) break;
      if (piVar5[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) goto code_r0x0c428048;
      func_0x0c35e5e0(3,0x2c76b9e1);
    }
    piVar7 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar7 <= piVar5) goto LAB_0c428130;
LAB_0c42802c:
    unaff_r8 = (int *)lVar14;
    piVar9 = piVar5 + 2;
    if (piVar5 != (int *)0x0) {
      *piVar5 = unaff_r4;
      piVar5[1] = (int)((ulonglong)lVar14 >> 0x20);
    }
    goto LAB_0c428036;
  }
  uVar3 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
  if (uVar3 < 0x7ffffff1) {
    uVar3 = ((int)uVar3 >> 3) << 1;
    if (uVar3 < uVar12) {
      uVar3 = uVar12;
    }
  }
  else {
    uVar3 = 0x1fffffff;
  }
  func_0x0c471180(unaff_r7 + 0x24,uVar3,uVar8,unaff_r7 + 0x20);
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
LAB_0c428130:
  unaff_r8 = (int *)lVar14;
  uVar8 = (int)piVar5 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar12 = uVar8 + 1;
  if (uVar12 < 0x20000000) goto code_r0x0c42813e;
  goto LAB_0c4280ca;
code_r0x0c42813e:
  uVar3 = (int)piVar7 - *(int *)(unaff_r7 + 0x18);
  if (uVar3 < 0x7ffffff1) {
    uVar3 = ((int)uVar3 >> 3) << 1;
    if (uVar3 < uVar12) {
      uVar3 = uVar12;
    }
  }
  else {
    uVar3 = 0x1fffffff;
  }
  func_0x0c471180(unaff_r7 + 0x24,uVar3,uVar8,unaff_r7 + 0x20);
  piVar7 = *(int **)(unaff_r7 + 0x2c);
  if (piVar7 != (int *)0x0) {
    *piVar7 = unaff_r4;
    piVar7[1] = (int)((ulonglong)lVar14 >> 0x20);
  }
  goto LAB_0c428164;
code_r0x0c428048:
  iVar1 = piVar5[-1];
  *(int *)(unaff_r7 + 0x14) = iVar1;
  if (iVar1 == 0) {
    func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
    lVar14 = (ulonglong)uVar8 << 0x20;
    goto LAB_0c428062;
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
  }
  *(uint *)(iVar1 + 0xc) = uVar8;
  puVar4 = *(undefined4 **)(uVar8 + 0x18);
  puVar13 = *(undefined4 **)(uVar8 + 0x10);
  lVar14 = CONCAT44(uVar8,puVar13);
  puVar6 = *(undefined4 **)(uVar8 + 0x14);
  unaff_r10 = (int *)(uVar8 + 0x10);
  if (puVar6 < puVar4) {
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
    goto LAB_0c428062;
  }
  uVar8 = ((int)puVar6 - (int)puVar13 >> 2) + 1;
  if (0x3fffffff < uVar8) goto LAB_0c4280ca;
  goto LAB_0c4280ce;
}


