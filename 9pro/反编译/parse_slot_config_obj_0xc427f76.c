// parse_slot_config_obj @ 0xc427f76  (thumb)

undefined4 parse_slot_config_obj(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int unaff_r4;
  int unaff_r7;
  undefined4 *puVar14;
  int unaff_r9;
  int *unaff_r10;
  longlong lVar15;
  undefined8 uVar16;
  
code_r0x0c427f76:
  piVar1 = (int *)func_0x0c4916d8(param_1);
  func_0x0c469544(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
  iVar2 = func_0x0c370240();
  lVar15 = CONCAT44(iVar2,piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  if (iVar2 != 0) {
    piVar6 = *(int **)(unaff_r7 + 0x1c);
    piVar8 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar6 < piVar8) goto LAB_0c42802c;
    goto LAB_0c428130;
  }
  uVar3 = 0x2c76ba0a;
LAB_0c42800c:
  func_0x0c35e5e0(3,uVar3);
LAB_0c427fd0:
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
       (iVar2 = *(int *)(*(int *)(unaff_r4 + 0x18) + 0xc), iVar2 != 0)) break;
    func_0x0c35e5e0(3,0x2c76b94d);
  }
  iVar2 = func_0x0c434c78(iVar2,0x2c76b946);
  if (iVar2 == 0) {
    uVar3 = func_0x0c4916d8(0x20);
    func_0x0c469544(uVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
    iVar2 = func_0x0c373ae8();
    lVar15 = CONCAT44(iVar2,piVar1);
    if (iVar2 != 0) {
      unaff_r9 = *(int *)(unaff_r4 + 0x10);
      goto LAB_0c42801a;
    }
    uVar3 = 0x2c76b977;
  }
  else {
    iVar2 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba03);
    if (iVar2 == 0) {
      param_1 = 0x20;
      goto code_r0x0c427f76;
    }
    iVar2 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba3a);
    if (iVar2 == 0) {
      iVar2 = func_0x0c35c486();
      if ((iVar2 == 0) || (*(int *)(*(int *)(unaff_r4 + 0x18) + 0x18) < 0)) {
        lVar15 = 0x300000000;
      }
      else {
        lVar15 = func_0x0c35cfb4();
      }
      piVar1 = (int *)lVar15;
      unaff_r10 = (int *)func_0x0c4916d8(0x20);
      func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
      unaff_r9 = func_0x0c36b9a0();
      func_0x0c35baf8();
      (**(code **)(*unaff_r10 + 4))(unaff_r10);
      if (unaff_r9 != 0) goto LAB_0c42838e;
      uVar3 = 0x2c76ba41;
    }
    else {
      iVar2 = func_0x0c434c78(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0xc),0x2c76ba72);
      iVar11 = *(int *)(unaff_r4 + 0x18);
      if (iVar2 != 0) goto LAB_0c428308;
      if (*(int *)(iVar11 + 0x10) == 0) {
        uVar3 = 0x2c70a8b7;
      }
      else {
        iVar2 = *(int *)(iVar11 + 0x20);
        *(int *)(unaff_r7 + 4) = iVar2;
        if ((iVar2 == 0) || (iVar2 = *(int *)(iVar11 + 0x1c), iVar2 == 0)) {
          lVar15 = 0x300000000;
        }
        else {
          lVar15 = func_0x0c14dd80();
          iVar11 = 0;
          do {
            iVar12 = *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + iVar11 * 4) + 0xc);
            if ((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) {
              lVar15 = func_0x0c36db60();
            }
            iVar11 = iVar11 + 1;
          } while (iVar2 != iVar11);
        }
        piVar1 = (int *)lVar15;
        uVar16 = func_0x0c14ea7a();
        unaff_r10 = (int *)((ulonglong)uVar16 >> 0x20);
        *(int *)(unaff_r7 + 4) = (int)uVar16;
        unaff_r9 = func_0x0c3646c8();
        func_0x0c35baf8();
        func_0x0c35baf8();
        if (unaff_r9 != 0) goto LAB_0c42838e;
        uVar3 = 0x2c76ba79;
      }
    }
  }
  goto LAB_0c42800c;
LAB_0c428308:
  iVar2 = func_0x0c434c78(*(undefined4 *)(iVar11 + 0xc),0x2c76baa7);
  if (iVar2 != 0) goto LAB_0c427fd0;
  iVar2 = func_0x0c35c486();
  lVar15 = *(longlong *)(unaff_r7 + 0x80);
  if ((iVar2 != 0) &&
     (lVar15 = *(longlong *)(unaff_r7 + 0x80), -1 < *(int *)(*(int *)(unaff_r4 + 0x18) + 0x18))) {
    lVar15 = func_0x0c35cfb4();
  }
  piVar1 = (int *)lVar15;
  unaff_r10 = (int *)func_0x0c4916d8(0x20);
  func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x20),
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + 0x1c));
  unaff_r9 = func_0x0c370404();
  func_0x0c35baf8();
  (**(code **)(*unaff_r10 + 4))(unaff_r10);
  if (unaff_r9 == 0) {
    uVar3 = 0x2c76baae;
    goto LAB_0c42800c;
  }
LAB_0c42838e:
  piVar1 = (int *)lVar15;
  piVar8 = *(int **)(unaff_r7 + 0x1c);
  unaff_r4 = *(int *)(unaff_r4 + 0xc);
  if (piVar8 < *(int **)(unaff_r7 + 0x20)) {
    piVar10 = piVar8 + 2;
    if (piVar8 != (int *)0x0) {
      *piVar8 = unaff_r4;
      piVar8[1] = unaff_r9;
    }
LAB_0c428036:
    *(int **)(unaff_r7 + 0x1c) = piVar10;
    goto LAB_0c427fd0;
  }
  uVar9 = (int)piVar8 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar13 = uVar9 + 1;
  if (0x1fffffff < uVar13) {
LAB_0c4280ca:
    func_0x0c064b80();
    puVar5 = extraout_r1;
LAB_0c4280ce:
    uVar13 = (int)puVar5 - (int)lVar15;
    if (uVar13 < 0x7ffffff9) {
      uVar13 = ((int)uVar13 >> 2) << 1;
      if (uVar13 < uVar9) {
        uVar13 = uVar9;
      }
    }
    else {
      uVar13 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0x24,uVar13,0);
    func_0x0c36d6dc(unaff_r7 + 0x24,unaff_r7 + 0x14);
    func_0x0c3640aa(unaff_r10,unaff_r7 + 0x24,(int)lVar15);
    func_0x0c18755e(unaff_r7 + 0x24);
LAB_0c428062:
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -8;
LAB_0c42801a:
    while( true ) {
      uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
      unaff_r9 = unaff_r9 + -1;
      piVar6 = *(int **)(unaff_r7 + 0x1c);
      if (unaff_r9 < 0) break;
      if (piVar6[-2] == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) goto code_r0x0c428048;
      func_0x0c35e5e0(3,0x2c76b9e1);
    }
    piVar8 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = *(int *)(unaff_r4 + 0xc);
    if (piVar8 <= piVar6) goto LAB_0c428130;
LAB_0c42802c:
    piVar1 = (int *)lVar15;
    piVar10 = piVar6 + 2;
    if (piVar6 != (int *)0x0) {
      *piVar6 = unaff_r4;
      piVar6[1] = (int)((ulonglong)lVar15 >> 0x20);
    }
    goto LAB_0c428036;
  }
  uVar4 = (int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
  if (uVar4 < 0x7ffffff1) {
    uVar4 = ((int)uVar4 >> 3) << 1;
    if (uVar4 < uVar13) {
      uVar4 = uVar13;
    }
  }
  else {
    uVar4 = 0x1fffffff;
  }
  func_0x0c471180(unaff_r7 + 0x24,uVar4,uVar9,unaff_r7 + 0x20);
  piVar8 = *(int **)(unaff_r7 + 0x2c);
  if (piVar8 != (int *)0x0) {
    *piVar8 = unaff_r4;
    piVar8[1] = unaff_r9;
  }
LAB_0c428164:
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 8;
  func_0x0c187582(unaff_r7 + 0x18,unaff_r7 + 0x24);
  func_0x0c469b2e(unaff_r7 + 0x24);
  goto LAB_0c427fd0;
LAB_0c428130:
  piVar1 = (int *)lVar15;
  uVar9 = (int)piVar6 - *(int *)(unaff_r7 + 0x18) >> 3;
  uVar13 = uVar9 + 1;
  if (uVar13 < 0x20000000) goto code_r0x0c42813e;
  goto LAB_0c4280ca;
code_r0x0c42813e:
  uVar4 = (int)piVar8 - *(int *)(unaff_r7 + 0x18);
  if (uVar4 < 0x7ffffff1) {
    uVar4 = ((int)uVar4 >> 3) << 1;
    if (uVar4 < uVar13) {
      uVar4 = uVar13;
    }
  }
  else {
    uVar4 = 0x1fffffff;
  }
  func_0x0c471180(unaff_r7 + 0x24,uVar4,uVar9,unaff_r7 + 0x20);
  piVar8 = *(int **)(unaff_r7 + 0x2c);
  if (piVar8 != (int *)0x0) {
    *piVar8 = unaff_r4;
    piVar8[1] = (int)((ulonglong)lVar15 >> 0x20);
  }
  goto LAB_0c428164;
code_r0x0c428048:
  iVar2 = piVar6[-1];
  *(int *)(unaff_r7 + 0x14) = iVar2;
  if (iVar2 == 0) {
    func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
    lVar15 = (ulonglong)uVar9 << 0x20;
    goto LAB_0c428062;
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    func_0x0c3751ba(*(int *)(iVar2 + 0xc),iVar2);
  }
  *(uint *)(iVar2 + 0xc) = uVar9;
  puVar5 = *(undefined4 **)(uVar9 + 0x18);
  puVar14 = *(undefined4 **)(uVar9 + 0x10);
  lVar15 = CONCAT44(uVar9,puVar14);
  puVar7 = *(undefined4 **)(uVar9 + 0x14);
  unaff_r10 = (int *)(uVar9 + 0x10);
  if (puVar7 < puVar5) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
    if (puVar14 == puVar7) {
      if (puVar14 != (undefined4 *)0x0) {
        *puVar14 = *(undefined4 *)(unaff_r7 + 4);
      }
      *(undefined4 **)(uVar9 + 0x14) = puVar14 + 1;
    }
    else {
      func_0x0c364064(unaff_r10,puVar14);
      *puVar14 = *(undefined4 *)(unaff_r7 + 4);
    }
    goto LAB_0c428062;
  }
  uVar9 = ((int)puVar7 - (int)puVar14 >> 2) + 1;
  if (0x3fffffff < uVar9) goto LAB_0c4280ca;
  goto LAB_0c4280ce;
}


