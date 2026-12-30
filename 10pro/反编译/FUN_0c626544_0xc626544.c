// FUN_0c626544 @ 0xc626544  (thumb)

int FUN_0c626544(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar11;
  undefined1 unaff_r11;
  
code_r0x0c626544:
  *(int *)(unaff_r7 + 0x20) = param_3;
  uVar5 = FUN_0c12b3b4();
  *(uint *)(unaff_r7 + 0x1c) = uVar5;
  if (uVar5 - 0x30 < 10) goto LAB_0c62652c;
LAB_0c626556:
  uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c626352:
  FUN_0c12b978(uVar5,uVar6);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + unaff_r7 + 0x24) = 0;
  iVar4 = FUN_0c609874(unaff_r8,unaff_r7 + 0x24);
  if (iVar4 == 0) {
    FUN_0c609d88(unaff_r8);
    unaff_r5 = unaff_r5 + 1;
    iVar4 = FUN_0c12ba1c(unaff_r9);
    if (iVar4 == 0) {
LAB_0c62638e:
      FUN_0c6090bc(unaff_r8,0xfffffffe);
      FUN_0c609d88(unaff_r8);
LAB_0c626200:
      return unaff_r5 - *(int *)(unaff_r7 + 0x14);
    }
LAB_0c62627a:
    iVar4 = FUN_0c60bfd0(unaff_r8,0);
    return iVar4;
  }
LAB_0c626262:
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r5 == *(int *)(unaff_r7 + 0x14) + -1 + *(int *)(unaff_r7 + 8)) {
    iVar4 = FUN_0c12ba1c(unaff_r9);
    if (iVar4 == 0) goto LAB_0c626200;
    goto LAB_0c62627a;
  }
LAB_0c62622a:
  iVar4 = FUN_0c6093a8(unaff_r8,unaff_r5);
  if (iVar4 == 3) {
    iVar4 = FUN_0c60c3e8(unaff_r8,unaff_r5);
    if (iVar4 == 0) {
      iVar4 = FUN_0c12b3b4(unaff_r9);
      FUN_0c12b978(iVar4,unaff_r9);
      FUN_0c609e20(unaff_r8,0x2cb31d9c);
      iVar4 = iVar4 + 1;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = reinterpret_cast(unaff_r8,unaff_r9,iVar4);
    }
  }
  else {
    pbVar2 = (byte *)FUN_0c60c2cc(unaff_r8,unaff_r5,0);
    bVar8 = *pbVar2;
    if (bVar8 == 0x2a) {
      bVar8 = pbVar2[1];
    }
    if (bVar8 == 0x6c) {
      iVar4 = FUN_0c625898(unaff_r8,unaff_r9,1);
    }
    else {
      if (0x6c < bVar8) goto LAB_0c6262e4;
      if (bVar8 != 0x4c) goto code_r0x0c626254;
      iVar4 = FUN_0c625898(unaff_r8,unaff_r9,0);
    }
  }
  unaff_r5 = unaff_r5 + 1;
  if (*(int *)(unaff_r7 + 0x10) == unaff_r5) {
    iVar1 = FUN_0c12ba1c(unaff_r9);
    if (iVar1 != 0) goto LAB_0c62627a;
    if (iVar4 == 0) goto LAB_0c62638e;
    goto LAB_0c626200;
  }
  if (iVar4 == 0) {
    iVar4 = FUN_0c12ba1c(unaff_r9);
    if (iVar4 != 0) goto LAB_0c62627a;
    goto LAB_0c62638e;
  }
  goto LAB_0c62622a;
LAB_0c6262e4:
  if (bVar8 != 0x6e) goto LAB_0c6263ac;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar3 = (undefined4 *)FUN_0c1253c4();
  uVar11 = (uint)*(byte *)*puVar3;
  do {
    uVar5 = FUN_0c12b3b4(*(undefined4 *)(unaff_r7 + 0x18));
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
    iVar4 = FUN_0c1242c4();
  } while (iVar4 != 0);
  uVar7 = 0;
  if ((uVar5 != 0x2d) && (uVar5 != 0x2b)) {
LAB_0c626316:
    if (uVar5 != 0x30) {
      iVar4 = 0;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      goto LAB_0c626320;
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar4) goto LAB_0c6263c6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    *(undefined1 *)(iVar4 + unaff_r7 + 0x24) = 0x30;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    uVar5 = FUN_0c12b3b4();
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
    if ((uVar5 & 0xffffffdf) != 0x58) {
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c626458:
      iVar4 = 1;
      goto LAB_0c626320;
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar4) {
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c626458;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    iVar9 = iVar4 + unaff_r7 + 0xf0;
    *(char *)(iVar9 + -0xcc) = (char)uVar5;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    uVar5 = FUN_0c12b3b4();
    uVar7 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
    iVar1 = 0;
    while( true ) {
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      iVar4 = FUN_0c124300(uVar5);
      if (iVar4 == 0) {
        iVar9 = 1;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
        unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
        iVar4 = 0;
        goto LAB_0c6263f6;
      }
      iVar4 = *(int *)(unaff_r7 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      if (199 < iVar4) break;
      iVar9 = iVar4 + 0xd8;
      *(char *)(iVar9 + unaff_r7 + -0xb4) = (char)uVar5;
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      uVar5 = FUN_0c12b3b4();
      iVar1 = iVar1 + 1;
    }
    if (uVar11 != uVar5) {
      iVar9 = 1;
    }
    *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
    unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
    if (uVar11 != uVar5) goto LAB_0c6263fc;
joined_r0x0c6265a8:
    if (iVar1 == 0) goto LAB_0c626352;
LAB_0c6265ac:
    uVar11 = 0x50;
    uVar10 = 0x70;
    goto LAB_0c62634a;
  }
  iVar4 = *(int *)(unaff_r7 + 0x20);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
  if (iVar4 < 200) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(char *)(iVar4 + unaff_r7 + 0x24) = (char)uVar5;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    uVar5 = FUN_0c12b3b4();
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
    goto LAB_0c626316;
  }
LAB_0c6263c6:
  iVar4 = 0;
  *(undefined1 *)(unaff_r7 + 0x24) = 0;
LAB_0c626320:
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  iVar1 = 0;
  *(undefined4 *)(unaff_r7 + 4) = uVar7;
  while (uVar5 - 0x30 < 10) {
    iVar9 = *(int *)(unaff_r7 + 0x20);
    if (199 < iVar9) {
      iVar1 = iVar1 + iVar4;
      unaff_r5 = *(int *)(unaff_r7 + 0xc);
      *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
      goto joined_r0x0c626344;
    }
    *(char *)(iVar9 + unaff_r7 + 0x24) = (char)uVar5;
    *(int *)(unaff_r7 + 0x20) = iVar9 + 1;
    uVar5 = FUN_0c12b3b4();
    iVar1 = iVar1 + 1;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
  }
  iVar9 = 0;
  uVar7 = *(undefined4 *)(unaff_r7 + 4);
  unaff_r5 = *(int *)(unaff_r7 + 0xc);
LAB_0c6263f6:
  iVar1 = iVar1 + iVar4;
  if (uVar11 == uVar5) {
LAB_0c626400:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    if (199 < iVar4) {
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c62640c;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar7;
    *(int *)(unaff_r7 + 0xc) = iVar9;
    *(char *)(iVar4 + unaff_r7 + 0x24) = (char)uVar5;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    uVar5 = FUN_0c12b3b4();
    iVar4 = *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      while( true ) {
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        iVar9 = FUN_0c124300(uVar5);
        if (iVar9 == 0) {
          iVar1 = iVar1 + iVar4;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
          goto joined_r0x0c6265a8;
        }
        iVar9 = *(int *)(unaff_r7 + 0x20);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar9) break;
        *(char *)(iVar9 + unaff_r7 + 0x24) = (char)uVar5;
        *(int *)(unaff_r7 + 0x20) = iVar9 + 1;
        uVar5 = FUN_0c12b3b4();
        iVar4 = iVar4 + 1;
      }
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      if (iVar1 + iVar4 != 0) goto LAB_0c6265ac;
      goto LAB_0c626352;
    }
    iVar4 = 0;
    while( true ) {
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      if (9 < uVar5 - 0x30) {
        iVar1 = iVar1 + iVar4;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
        goto joined_r0x0c626344;
      }
      iVar9 = *(int *)(unaff_r7 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      if (199 < iVar9) break;
      *(char *)(iVar9 + unaff_r7 + 0x24) = (char)uVar5;
      *(int *)(unaff_r7 + 0x20) = iVar9 + 1;
      uVar5 = FUN_0c12b3b4();
      iVar4 = iVar4 + 1;
    }
    iVar1 = iVar1 + iVar4;
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
joined_r0x0c626344:
    if (iVar1 == 0) goto LAB_0c626352;
  }
  else {
LAB_0c6263fc:
    if (uVar5 == 0x2e) goto LAB_0c626400;
LAB_0c62640c:
    if (iVar1 == 0) goto LAB_0c626352;
    if (iVar9 != 0) goto LAB_0c6265ac;
  }
  uVar11 = 0x45;
  uVar10 = 0x65;
LAB_0c62634a:
  if ((uVar10 != uVar5) && (uVar11 != uVar5)) goto LAB_0c626352;
  iVar4 = *(int *)(unaff_r7 + 0x20);
  if (iVar4 < 200) {
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    *(char *)(iVar4 + unaff_r7 + 0x24) = (char)uVar5;
    uVar5 = FUN_0c12b3b4();
    *(uint *)(unaff_r7 + 0x1c) = uVar5;
    if ((uVar5 == 0x2d) || (uVar5 == 0x2b)) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      if (199 < iVar4) goto LAB_0c62641e;
      *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
      *(char *)(iVar4 + unaff_r7 + 0x24) = (char)uVar5;
      uVar5 = FUN_0c12b3b4();
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
    }
    if (9 < uVar5 - 0x30) goto LAB_0c626556;
LAB_0c62652c:
    iVar4 = *(int *)(unaff_r7 + 0x20);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
    if (iVar4 < 200) {
      param_3 = iVar4 + 1;
      *(char *)(iVar4 + unaff_r7 + 0x24) = (char)uVar5;
      goto code_r0x0c626544;
    }
  }
LAB_0c62641e:
  *(undefined1 *)(unaff_r7 + 0x24) = 0;
  goto LAB_0c626352;
code_r0x0c626254:
  if (bVar8 != 0x61) {
LAB_0c6263ac:
    iVar4 = FUN_0c60b8d8(unaff_r8,unaff_r5,0x2cc05ca0);
    return iVar4;
  }
  static_cast(unaff_r8,unaff_r9);
  goto LAB_0c626262;
}


