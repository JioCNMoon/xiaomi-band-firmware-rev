/* _Float @ 0xc6266a8 */

/* WARNING: Type propagation algorithm not settling */

int _Float(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar9;
  undefined1 unaff_r11;
  
LAB_0c6263a6:
  func_0x0c12b9cc(unaff_r4,param_1);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + unaff_r7 + 0x24) = 0;
  iVar4 = func_0x0c6098c8(unaff_r8,unaff_r7 + 0x24);
  if (iVar4 == 0) {
    func_0x0c609ddc(unaff_r8);
    unaff_r5 = unaff_r5 + 1;
    iVar4 = func_0x0c12ba70(unaff_r9);
joined_r0x0c6263de:
    if (iVar4 != 0) {
code_r0x0c6262ce:
      iVar4 = func_0x0c60c024(unaff_r8,0);
      return iVar4;
    }
code_r0x0c6263e2:
    func_0x0c609110(unaff_r8,0xfffffffe);
    func_0x0c609ddc(unaff_r8);
code_r0x0c626254:
    return unaff_r5 - *(int *)(unaff_r7 + 0x14);
  }
code_r0x0c6262b6:
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r5 == *(int *)(unaff_r7 + 0x14) + -1 + *(int *)(unaff_r7 + 8)) {
    iVar4 = func_0x0c12ba70(unaff_r9);
    if (iVar4 != 0) goto code_r0x0c6262ce;
    goto code_r0x0c626254;
  }
code_r0x0c62627e:
  iVar4 = func_0x0c6093fc(unaff_r8,unaff_r5);
  if (iVar4 == 3) {
    iVar4 = func_0x0c60c43c(unaff_r8,unaff_r5);
    if (iVar4 == 0) {
      iVar4 = func_0x0c12b408(unaff_r9);
      func_0x0c12b9cc(iVar4,unaff_r9);
      func_0x0c609e74(unaff_r8,uRam0c626550);
      iVar4 = iVar4 + 1;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = func_0x0c62586c(unaff_r8,unaff_r9,iVar4);
    }
  }
  else {
    pbVar2 = (byte *)func_0x0c60c320(unaff_r8,unaff_r5,0);
    bVar6 = *pbVar2;
    if (bVar6 == 0x2a) {
      bVar6 = pbVar2[1];
    }
    if (bVar6 == 0x6c) {
      iVar4 = func_0x0c6258ec(unaff_r8,unaff_r9,1);
    }
    else {
      if (0x6c < bVar6) goto code_r0x0c626338;
      if (bVar6 != 0x4c) goto code_r0x0c6262a8;
      iVar4 = func_0x0c6258ec(unaff_r8,unaff_r9,0);
    }
  }
  unaff_r5 = unaff_r5 + 1;
  if (*(int *)(unaff_r7 + 0x10) == unaff_r5) {
    iVar1 = func_0x0c12ba70(unaff_r9);
    if (iVar1 != 0) goto code_r0x0c6262ce;
    if (iVar4 != 0) goto code_r0x0c626254;
    goto code_r0x0c6263e2;
  }
  if (iVar4 == 0) {
    iVar4 = func_0x0c12ba70(unaff_r9);
    goto joined_r0x0c6263de;
  }
  goto code_r0x0c62627e;
code_r0x0c626338:
  if (bVar6 != 0x6e) goto code_r0x0c626400;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar3 = (undefined4 *)func_0x0c125418();
  uVar9 = (uint)*(byte *)*puVar3;
  do {
    unaff_r4 = func_0x0c12b408(*(undefined4 *)(unaff_r7 + 0x18));
    *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    iVar4 = func_0x0c124318();
  } while (iVar4 != 0);
  uVar5 = 0;
  if ((unaff_r4 == 0x2d) || (unaff_r4 == 0x2b)) {
    iVar4 = *(int *)(unaff_r7 + 0x20);
    param_1 = *(undefined4 *)(unaff_r7 + 0x18);
    if (iVar4 < 200) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(char *)(iVar4 + unaff_r7 + 0x24) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      unaff_r4 = func_0x0c12b408();
      uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      goto code_r0x0c62636a;
    }
code_r0x0c62641a:
    iVar4 = 0;
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
code_r0x0c626374:
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    iVar1 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
code_r0x0c62637e:
    if (9 < unaff_r4 - 0x30) goto code_r0x0c626440;
    iVar7 = *(int *)(unaff_r7 + 0x20);
    if (iVar7 < 200) goto code_r0x0c626422;
    iVar1 = iVar1 + iVar4;
    unaff_r5 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
joined_r0x0c626398:
    if (iVar1 != 0) goto code_r0x0c62639a;
    goto LAB_0c6263a6;
  }
code_r0x0c62636a:
  if (unaff_r4 != 0x30) {
    iVar4 = 0;
    param_1 = *(undefined4 *)(unaff_r7 + 0x18);
    goto code_r0x0c626374;
  }
  iVar4 = *(int *)(unaff_r7 + 0x20);
  param_1 = *(undefined4 *)(unaff_r7 + 0x18);
  if (199 < iVar4) goto code_r0x0c62641a;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  *(undefined1 *)(iVar4 + unaff_r7 + 0x24) = 0x30;
  *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
  unaff_r4 = func_0x0c12b408();
  uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
  *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
  if ((unaff_r4 & 0xffffffdf) != 0x58) {
    param_1 = *(undefined4 *)(unaff_r7 + 0x18);
code_r0x0c6264ac:
    iVar4 = 1;
    goto code_r0x0c626374;
  }
  iVar4 = *(int *)(unaff_r7 + 0x20);
  param_1 = *(undefined4 *)(unaff_r7 + 0x18);
  if (199 < iVar4) {
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    goto code_r0x0c6264ac;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar5;
  iVar7 = iVar4 + unaff_r7 + 0xf0;
  *(char *)(iVar7 + -0xcc) = (char)unaff_r4;
  *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
  unaff_r4 = func_0x0c12b408();
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
  iVar1 = 0;
  while( true ) {
    *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    iVar4 = func_0x0c124354(unaff_r4);
    if (iVar4 == 0) {
      iVar7 = 1;
      param_1 = *(undefined4 *)(unaff_r7 + 0x18);
      unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
      iVar4 = 0;
      goto code_r0x0c62644a;
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    param_1 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar4) break;
    iVar7 = iVar4 + 0xd8;
    *(char *)(iVar7 + unaff_r7 + -0xb4) = (char)unaff_r4;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    unaff_r4 = func_0x0c12b408();
    iVar1 = iVar1 + 1;
  }
  if (uVar9 != unaff_r4) {
    iVar7 = 1;
  }
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
  unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
  if (uVar9 != unaff_r4) goto code_r0x0c626450;
joined_r0x0c62669a:
  if (iVar1 == 0) goto LAB_0c6263a6;
code_r0x0c626600:
  uVar9 = 0x50;
  uVar8 = 0x70;
code_r0x0c62639e:
  if ((uVar8 == unaff_r4) || (uVar9 == unaff_r4)) {
    iVar4 = *(int *)(unaff_r7 + 0x20);
    if (iVar4 < 200) {
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      *(char *)(iVar4 + unaff_r7 + 0x24) = (char)unaff_r4;
      unaff_r4 = func_0x0c12b408();
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      if ((unaff_r4 == 0x2d) || (unaff_r4 == 0x2b)) {
        iVar4 = *(int *)(unaff_r7 + 0x20);
        param_1 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar4) goto code_r0x0c626472;
        *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
        *(char *)(iVar4 + unaff_r7 + 0x24) = (char)unaff_r4;
        unaff_r4 = func_0x0c12b408();
        *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      }
      while (unaff_r4 - 0x30 < 10) {
        iVar4 = *(int *)(unaff_r7 + 0x20);
        param_1 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar4) goto code_r0x0c626472;
        *(char *)(iVar4 + unaff_r7 + 0x24) = (char)unaff_r4;
        *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
        unaff_r4 = func_0x0c12b408();
        *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      }
      param_1 = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
code_r0x0c626472:
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
    }
  }
  goto LAB_0c6263a6;
code_r0x0c626440:
  iVar7 = 0;
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  unaff_r5 = *(int *)(unaff_r7 + 0xc);
code_r0x0c62644a:
  iVar1 = iVar1 + iVar4;
  if (uVar9 == unaff_r4) {
code_r0x0c626454:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    if (iVar4 < 200) {
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      *(char *)(iVar4 + unaff_r7 + 0x24) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      unaff_r4 = func_0x0c12b408();
      iVar4 = *(int *)(unaff_r7 + 4);
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        iVar4 = 0;
        do {
          *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
          if (9 < unaff_r4 - 0x30) {
            param_1 = *(undefined4 *)(unaff_r7 + 0x18);
joined_r0x0c626528:
            iVar1 = iVar1 + iVar4;
            goto joined_r0x0c626398;
          }
          iVar7 = *(int *)(unaff_r7 + 0x20);
          param_1 = *(undefined4 *)(unaff_r7 + 0x18);
          if (199 < iVar7) {
            *(undefined1 *)(unaff_r7 + 0x24) = 0;
            goto joined_r0x0c626528;
          }
          *(char *)(iVar7 + unaff_r7 + 0x24) = (char)unaff_r4;
          *(int *)(unaff_r7 + 0x20) = iVar7 + 1;
          unaff_r4 = func_0x0c12b408();
          iVar4 = iVar4 + 1;
        } while( true );
      }
      while( true ) {
        *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
        iVar7 = func_0x0c124354(unaff_r4);
        if (iVar7 == 0) {
          iVar1 = iVar1 + iVar4;
          param_1 = *(undefined4 *)(unaff_r7 + 0x18);
          goto joined_r0x0c62669a;
        }
        iVar7 = *(int *)(unaff_r7 + 0x20);
        param_1 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar7) break;
        *(char *)(iVar7 + unaff_r7 + 0x24) = (char)unaff_r4;
        *(int *)(unaff_r7 + 0x20) = iVar7 + 1;
        unaff_r4 = func_0x0c12b408();
        iVar4 = iVar4 + 1;
      }
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      if (iVar1 + iVar4 != 0) goto code_r0x0c626600;
      goto LAB_0c6263a6;
    }
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
  }
  else {
code_r0x0c626450:
    if (unaff_r4 == 0x2e) goto code_r0x0c626454;
  }
  if (iVar1 == 0) goto LAB_0c6263a6;
  if (iVar7 != 0) goto code_r0x0c626600;
code_r0x0c62639a:
  uVar9 = 0x45;
  uVar8 = 0x65;
  goto code_r0x0c62639e;
code_r0x0c626422:
  *(char *)(iVar7 + unaff_r7 + 0x24) = (char)unaff_r4;
  *(int *)(unaff_r7 + 0x20) = iVar7 + 1;
  unaff_r4 = func_0x0c12b408();
  iVar1 = iVar1 + 1;
  param_1 = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
  goto code_r0x0c62637e;
code_r0x0c6262a8:
  if (bVar6 != 0x61) {
code_r0x0c626400:
    iVar4 = func_0x0c60b92c(unaff_r8,unaff_r5,uRam0c626554);
    return iVar4;
  }
  func_0x0c6258ac(unaff_r8,unaff_r9);
  goto code_r0x0c6262b6;
}

