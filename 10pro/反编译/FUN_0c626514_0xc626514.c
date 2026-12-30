// FUN_0c626514 @ 0xc626514  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c626514(void)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar11;
  undefined1 unaff_r11;
  
code_r0x0c626514:
  uVar4 = FUN_0c12b3b4();
  *(uint *)(unaff_r7 + 0x1c) = uVar4;
  if ((uVar4 == 0x2d) || (uVar4 == 0x2b)) {
    iVar10 = *(int *)(unaff_r7 + 0x20);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar10) goto LAB_0c62641e;
    *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
    *(char *)(iVar10 + unaff_r7 + 0x24) = (char)uVar4;
    uVar4 = FUN_0c12b3b4();
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
  }
  while (uVar4 - 0x30 < 10) {
    iVar10 = *(int *)(unaff_r7 + 0x20);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar10) goto LAB_0c62641e;
    *(char *)(iVar10 + unaff_r7 + 0x24) = (char)uVar4;
    *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
    uVar4 = FUN_0c12b3b4();
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c626352:
  FUN_0c12b978(uVar4,uVar5);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + unaff_r7 + 0x24) = 0;
  iVar10 = FUN_0c609874(unaff_r8,unaff_r7 + 0x24);
  if (iVar10 == 0) {
    FUN_0c609d88(unaff_r8);
    unaff_r5 = unaff_r5 + 1;
    iVar10 = FUN_0c12ba1c(unaff_r9);
joined_r0x0c62638a:
    if (iVar10 != 0) {
LAB_0c62627a:
      iVar10 = FUN_0c60bfd0(unaff_r8,0);
      return iVar10;
    }
LAB_0c62638e:
    FUN_0c6090bc(unaff_r8,0xfffffffe);
    FUN_0c609d88(unaff_r8);
LAB_0c626200:
    return unaff_r5 - *(int *)(unaff_r7 + 0x14);
  }
LAB_0c626262:
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r5 == *(int *)(unaff_r7 + 0x14) + -1 + *(int *)(unaff_r7 + 8)) {
    iVar10 = FUN_0c12ba1c(unaff_r9);
    if (iVar10 != 0) goto LAB_0c62627a;
    goto LAB_0c626200;
  }
LAB_0c62622a:
  iVar10 = FUN_0c6093a8(unaff_r8,unaff_r5);
  if (iVar10 == 3) {
    iVar10 = FUN_0c60c3e8(unaff_r8,unaff_r5);
    if (iVar10 == 0) {
      iVar10 = FUN_0c12b3b4(unaff_r9);
      FUN_0c12b978(iVar10,unaff_r9);
      FUN_0c609e20(unaff_r8,0x2cb31d9c);
      iVar10 = iVar10 + 1;
      if (iVar10 != 0) {
        iVar10 = 1;
      }
    }
    else {
      iVar10 = reinterpret_cast(unaff_r8,unaff_r9,iVar10);
    }
  }
  else {
    pbVar2 = (byte *)FUN_0c60c2cc(unaff_r8,unaff_r5,0);
    bVar7 = *pbVar2;
    if (bVar7 == 0x2a) {
      bVar7 = pbVar2[1];
    }
    if (bVar7 == 0x6c) {
      iVar10 = FUN_0c625898(unaff_r8,unaff_r9,1);
    }
    else {
      if (0x6c < bVar7) goto LAB_0c6262e4;
      if (bVar7 != 0x4c) goto code_r0x0c626254;
      iVar10 = FUN_0c625898(unaff_r8,unaff_r9,0);
    }
  }
  unaff_r5 = unaff_r5 + 1;
  if (*(int *)(unaff_r7 + 0x10) == unaff_r5) {
    iVar1 = FUN_0c12ba1c(unaff_r9);
    if (iVar1 != 0) goto LAB_0c62627a;
    if (iVar10 != 0) goto LAB_0c626200;
    goto LAB_0c62638e;
  }
  if (iVar10 == 0) {
    iVar10 = FUN_0c12ba1c(unaff_r9);
    goto joined_r0x0c62638a;
  }
  goto LAB_0c62622a;
LAB_0c6262e4:
  if (bVar7 != 0x6e) goto LAB_0c6263ac;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar3 = (undefined4 *)FUN_0c1253c4();
  uVar11 = (uint)*(byte *)*puVar3;
  do {
    uVar4 = FUN_0c12b3b4(*(undefined4 *)(unaff_r7 + 0x18));
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    iVar10 = FUN_0c1242c4();
  } while (iVar10 != 0);
  uVar6 = 0;
  if ((uVar4 == 0x2d) || (uVar4 == 0x2b)) {
    iVar10 = *(int *)(unaff_r7 + 0x20);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    if (iVar10 < 200) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(char *)(iVar10 + unaff_r7 + 0x24) = (char)uVar4;
      *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
      uVar4 = FUN_0c12b3b4();
      uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4;
      goto LAB_0c626316;
    }
LAB_0c6263c6:
    iVar10 = 0;
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
LAB_0c626320:
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    iVar1 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
LAB_0c62632a:
    if (9 < uVar4 - 0x30) goto LAB_0c6263ec;
    iVar8 = *(int *)(unaff_r7 + 0x20);
    if (iVar8 < 200) goto LAB_0c6263ce;
    iVar1 = iVar1 + iVar10;
    unaff_r5 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
joined_r0x0c626344:
    if (iVar1 != 0) goto LAB_0c626346;
    goto LAB_0c626352;
  }
LAB_0c626316:
  if (uVar4 != 0x30) {
    iVar10 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c626320;
  }
  iVar10 = *(int *)(unaff_r7 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
  if (199 < iVar10) goto LAB_0c6263c6;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
  *(undefined1 *)(iVar10 + unaff_r7 + 0x24) = 0x30;
  *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
  uVar4 = FUN_0c12b3b4();
  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
  *(uint *)(unaff_r7 + 0x1c) = uVar4;
  if ((uVar4 & 0xffffffdf) != 0x58) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c626458:
    iVar10 = 1;
    goto LAB_0c626320;
  }
  iVar10 = *(int *)(unaff_r7 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
  if (199 < iVar10) {
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    goto LAB_0c626458;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar6;
  iVar8 = iVar10 + unaff_r7 + 0xf0;
  *(char *)(iVar8 + -0xcc) = (char)uVar4;
  *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
  uVar4 = FUN_0c12b3b4();
  uVar6 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
  iVar1 = 0;
  while( true ) {
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    iVar10 = FUN_0c124300(uVar4);
    if (iVar10 == 0) {
      iVar8 = 1;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
      iVar10 = 0;
      goto LAB_0c6263f6;
    }
    iVar10 = *(int *)(unaff_r7 + 0x20);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar10) break;
    iVar8 = iVar10 + 0xd8;
    *(char *)(iVar8 + unaff_r7 + -0xb4) = (char)uVar4;
    *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
    uVar4 = FUN_0c12b3b4();
    iVar1 = iVar1 + 1;
  }
  if (uVar11 != uVar4) {
    iVar8 = 1;
  }
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
  unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
  if (uVar11 != uVar4) goto LAB_0c6263fc;
joined_r0x0c626646:
  if (iVar1 == 0) goto LAB_0c626352;
LAB_0c6265ac:
  uVar11 = 0x50;
  uVar9 = 0x70;
LAB_0c62634a:
  if ((uVar9 != uVar4) && (uVar11 != uVar4)) goto LAB_0c626352;
  iVar10 = *(int *)(unaff_r7 + 0x20);
  if (199 < iVar10) {
LAB_0c62641e:
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    goto LAB_0c626352;
  }
  *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
  *(char *)(iVar10 + unaff_r7 + 0x24) = (char)uVar4;
  goto code_r0x0c626514;
LAB_0c6263ec:
  iVar8 = 0;
  uVar6 = *(undefined4 *)(unaff_r7 + 4);
  unaff_r5 = *(int *)(unaff_r7 + 0xc);
LAB_0c6263f6:
  iVar1 = iVar1 + iVar10;
  if (uVar11 == uVar4) {
LAB_0c626400:
    iVar10 = *(int *)(unaff_r7 + 0x20);
    if (iVar10 < 200) {
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(char *)(iVar10 + unaff_r7 + 0x24) = (char)uVar4;
      *(int *)(unaff_r7 + 0x20) = iVar10 + 1;
      uVar4 = FUN_0c12b3b4();
      iVar10 = *(int *)(unaff_r7 + 4);
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        iVar10 = 0;
        do {
          *(uint *)(unaff_r7 + 0x1c) = uVar4;
          if (9 < uVar4 - 0x30) {
            uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
joined_r0x0c6264d4:
            iVar1 = iVar1 + iVar10;
            goto joined_r0x0c626344;
          }
          iVar8 = *(int *)(unaff_r7 + 0x20);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
          if (199 < iVar8) {
            *(undefined1 *)(unaff_r7 + 0x24) = 0;
            goto joined_r0x0c6264d4;
          }
          *(char *)(iVar8 + unaff_r7 + 0x24) = (char)uVar4;
          *(int *)(unaff_r7 + 0x20) = iVar8 + 1;
          uVar4 = FUN_0c12b3b4();
          iVar10 = iVar10 + 1;
        } while( true );
      }
      while( true ) {
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
        iVar8 = FUN_0c124300(uVar4);
        if (iVar8 == 0) {
          iVar1 = iVar1 + iVar10;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
          goto joined_r0x0c626646;
        }
        iVar8 = *(int *)(unaff_r7 + 0x20);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar8) break;
        *(char *)(iVar8 + unaff_r7 + 0x24) = (char)uVar4;
        *(int *)(unaff_r7 + 0x20) = iVar8 + 1;
        uVar4 = FUN_0c12b3b4();
        iVar10 = iVar10 + 1;
      }
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      if (iVar1 + iVar10 != 0) goto LAB_0c6265ac;
      goto LAB_0c626352;
    }
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
  }
  else {
LAB_0c6263fc:
    if (uVar4 == 0x2e) goto LAB_0c626400;
  }
  if (iVar1 == 0) goto LAB_0c626352;
  if (iVar8 != 0) goto LAB_0c6265ac;
LAB_0c626346:
  uVar11 = 0x45;
  uVar9 = 0x65;
  goto LAB_0c62634a;
LAB_0c6263ce:
  *(char *)(iVar8 + unaff_r7 + 0x24) = (char)uVar4;
  *(int *)(unaff_r7 + 0x20) = iVar8 + 1;
  uVar4 = FUN_0c12b3b4();
  iVar1 = iVar1 + 1;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x1c) = uVar4;
  goto LAB_0c62632a;
code_r0x0c626254:
  if (bVar7 != 0x61) {
LAB_0c6263ac:
    iVar10 = FUN_0c60b8d8(unaff_r8,unaff_r5,0x2cc05ca0);
    return iVar10;
  }
  static_cast(unaff_r8,unaff_r9);
  goto LAB_0c626262;
}


