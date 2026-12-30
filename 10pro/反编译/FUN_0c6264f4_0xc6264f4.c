// FUN_0c6264f4 @ 0xc6264f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6264f4(void)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar9;
  int unaff_r10;
  undefined1 unaff_r11;
  
LAB_0c6264b6:
  do {
    *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    if (9 < unaff_r4 - 0x30) {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
joined_r0x0c626650:
      iVar6 = unaff_r6 + unaff_r10;
joined_r0x0c626650:
      if (iVar6 != 0) goto LAB_0c626346;
LAB_0c626352:
      FUN_0c12b978(unaff_r4,uVar4);
      *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + unaff_r7 + 0x24) = 0;
      iVar6 = FUN_0c609874(unaff_r8,unaff_r7 + 0x24);
      if (iVar6 == 0) {
        FUN_0c609d88(unaff_r8);
        unaff_r5 = unaff_r5 + 1;
        iVar6 = FUN_0c12ba1c(unaff_r9);
joined_r0x0c62638a:
        if (iVar6 != 0) {
LAB_0c62627a:
          iVar6 = FUN_0c60bfd0(unaff_r8,0);
          return iVar6;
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
        iVar6 = FUN_0c12ba1c(unaff_r9);
        if (iVar6 != 0) goto LAB_0c62627a;
        goto LAB_0c626200;
      }
LAB_0c62622a:
      iVar6 = FUN_0c6093a8(unaff_r8,unaff_r5);
      if (iVar6 == 3) {
        iVar6 = FUN_0c60c3e8(unaff_r8,unaff_r5);
        if (iVar6 == 0) {
          iVar6 = FUN_0c12b3b4(unaff_r9);
          FUN_0c12b978(iVar6,unaff_r9);
          FUN_0c609e20(unaff_r8,0x2cb31d9c);
          iVar6 = iVar6 + 1;
          if (iVar6 != 0) {
            iVar6 = 1;
          }
        }
        else {
          iVar6 = reinterpret_cast(unaff_r8,unaff_r9,iVar6);
        }
      }
      else {
        pbVar2 = (byte *)FUN_0c60c2cc(unaff_r8,unaff_r5,0);
        bVar7 = *pbVar2;
        if (bVar7 == 0x2a) {
          bVar7 = pbVar2[1];
        }
        if (bVar7 == 0x6c) {
          iVar6 = FUN_0c625898(unaff_r8,unaff_r9,1);
        }
        else {
          if (0x6c < bVar7) break;
          if (bVar7 != 0x4c) goto code_r0x0c626254;
          iVar6 = FUN_0c625898(unaff_r8,unaff_r9,0);
        }
      }
      unaff_r5 = unaff_r5 + 1;
      if (*(int *)(unaff_r7 + 0x10) == unaff_r5) {
        iVar1 = FUN_0c12ba1c(unaff_r9);
        if (iVar1 != 0) goto LAB_0c62627a;
        if (iVar6 != 0) goto LAB_0c626200;
        goto LAB_0c62638e;
      }
      if (iVar6 == 0) {
        iVar6 = FUN_0c12ba1c(unaff_r9);
        goto joined_r0x0c62638a;
      }
      goto LAB_0c62622a;
    }
    iVar6 = *(int *)(unaff_r7 + 0x20);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar6) {
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      goto joined_r0x0c626650;
    }
    *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
    *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
    unaff_r4 = FUN_0c12b3b4();
    unaff_r10 = unaff_r10 + 1;
  } while( true );
  if (bVar7 != 0x6e) goto LAB_0c6263ac;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  puVar3 = (undefined4 *)FUN_0c1253c4();
  uVar9 = (uint)*(byte *)*puVar3;
  do {
    unaff_r4 = FUN_0c12b3b4(*(undefined4 *)(unaff_r7 + 0x18));
    *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    iVar6 = FUN_0c1242c4();
  } while (iVar6 != 0);
  uVar5 = 0;
  if ((unaff_r4 == 0x2d) || (unaff_r4 == 0x2b)) {
    iVar6 = *(int *)(unaff_r7 + 0x20);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    if (iVar6 < 200) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
      unaff_r4 = FUN_0c12b3b4();
      uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      goto LAB_0c626316;
    }
LAB_0c6263c6:
    iVar6 = 0;
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
LAB_0c626320:
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    unaff_r6 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    while (unaff_r4 - 0x30 < 10) {
      iVar1 = *(int *)(unaff_r7 + 0x20);
      if (199 < iVar1) {
        iVar6 = unaff_r6 + iVar6;
        unaff_r5 = *(int *)(unaff_r7 + 0xc);
        *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
        goto joined_r0x0c626650;
      }
      *(char *)(iVar1 + unaff_r7 + 0x24) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar1 + 1;
      unaff_r4 = FUN_0c12b3b4();
      unaff_r6 = unaff_r6 + 1;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    }
    iVar1 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    unaff_r5 = *(int *)(unaff_r7 + 0xc);
LAB_0c6263f6:
    unaff_r6 = unaff_r6 + iVar6;
    if (uVar9 == unaff_r4) {
LAB_0c626400:
      iVar6 = *(int *)(unaff_r7 + 0x20);
      if (iVar6 < 200) {
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        *(int *)(unaff_r7 + 0xc) = iVar1;
        *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
        *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
        unaff_r4 = FUN_0c12b3b4();
        iVar6 = *(int *)(unaff_r7 + 4);
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          unaff_r10 = 0;
          goto LAB_0c6264b6;
        }
        while( true ) {
          *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
          iVar1 = FUN_0c124300(unaff_r4);
          if (iVar1 == 0) {
            unaff_r6 = unaff_r6 + iVar6;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
            goto joined_r0x0c626646;
          }
          iVar1 = *(int *)(unaff_r7 + 0x20);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
          if (199 < iVar1) break;
          *(char *)(iVar1 + unaff_r7 + 0x24) = (char)unaff_r4;
          *(int *)(unaff_r7 + 0x20) = iVar1 + 1;
          unaff_r4 = FUN_0c12b3b4();
          iVar6 = iVar6 + 1;
        }
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        if (unaff_r6 + iVar6 != 0) goto LAB_0c6265ac;
        goto LAB_0c626352;
      }
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
    }
    else {
LAB_0c6263fc:
      if (unaff_r4 == 0x2e) goto LAB_0c626400;
    }
    if (unaff_r6 == 0) goto LAB_0c626352;
    if (iVar1 != 0) goto LAB_0c6265ac;
LAB_0c626346:
    uVar9 = 0x45;
    uVar8 = 0x65;
  }
  else {
LAB_0c626316:
    if (unaff_r4 != 0x30) {
      iVar6 = 0;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      goto LAB_0c626320;
    }
    iVar6 = *(int *)(unaff_r7 + 0x20);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar6) goto LAB_0c6263c6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
    *(undefined1 *)(iVar6 + unaff_r7 + 0x24) = 0x30;
    *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
    unaff_r4 = FUN_0c12b3b4();
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
    if ((unaff_r4 & 0xffffffdf) != 0x58) {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c626458:
      iVar6 = 1;
      goto LAB_0c626320;
    }
    iVar6 = *(int *)(unaff_r7 + 0x20);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    if (199 < iVar6) {
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c626458;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    iVar1 = iVar6 + unaff_r7 + 0xf0;
    *(char *)(iVar1 + -0xcc) = (char)unaff_r4;
    *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
    unaff_r4 = FUN_0c12b3b4();
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
    unaff_r6 = 0;
    while( true ) {
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      iVar6 = FUN_0c124300(unaff_r4);
      if (iVar6 == 0) {
        iVar1 = 1;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
        iVar6 = 0;
        goto LAB_0c6263f6;
      }
      iVar6 = *(int *)(unaff_r7 + 0x20);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
      if (199 < iVar6) break;
      iVar1 = iVar6 + 0xd8;
      *(char *)(iVar1 + unaff_r7 + -0xb4) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
      unaff_r4 = FUN_0c12b3b4();
      unaff_r6 = unaff_r6 + 1;
    }
    if (uVar9 != unaff_r4) {
      iVar1 = 1;
    }
    *(undefined1 *)(unaff_r7 + 0x24) = unaff_r11;
    unaff_r9 = *(undefined4 *)(unaff_r7 + 0xc);
    if (uVar9 != unaff_r4) goto LAB_0c6263fc;
joined_r0x0c626646:
    if (unaff_r6 == 0) goto LAB_0c626352;
LAB_0c6265ac:
    uVar9 = 0x50;
    uVar8 = 0x70;
  }
  if ((uVar8 == unaff_r4) || (uVar9 == unaff_r4)) {
    iVar6 = *(int *)(unaff_r7 + 0x20);
    if (iVar6 < 200) {
      *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
      *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
      unaff_r4 = FUN_0c12b3b4();
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      if ((unaff_r4 == 0x2d) || (unaff_r4 == 0x2b)) {
        iVar6 = *(int *)(unaff_r7 + 0x20);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar6) goto LAB_0c62641e;
        *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
        *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
        unaff_r4 = FUN_0c12b3b4();
        *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      }
      while (unaff_r4 - 0x30 < 10) {
        iVar6 = *(int *)(unaff_r7 + 0x20);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        if (199 < iVar6) goto LAB_0c62641e;
        *(char *)(iVar6 + unaff_r7 + 0x24) = (char)unaff_r4;
        *(int *)(unaff_r7 + 0x20) = iVar6 + 1;
        unaff_r4 = FUN_0c12b3b4();
        *(uint *)(unaff_r7 + 0x1c) = unaff_r4;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
LAB_0c62641e:
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
    }
  }
  goto LAB_0c626352;
code_r0x0c626254:
  if (bVar7 != 0x61) {
LAB_0c6263ac:
    iVar6 = FUN_0c60b8d8(unaff_r8,unaff_r5,0x2cc05ca0);
    return iVar6;
  }
  static_cast(unaff_r8,unaff_r9);
  goto LAB_0c626262;
}


