// FUN_0c23d0b0 @ 0xc23d0b0  (thumb)

undefined4 * FUN_0c23d0b0(void)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 in_r3;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  code *pcVar12;
  uint unaff_r6;
  undefined4 *puVar13;
  int unaff_r7;
  undefined4 *puVar14;
  int unaff_r9;
  undefined4 *unaff_r10;
  bool bVar15;
  
code_r0x0c23d0b0:
  *(undefined1 *)((int)unaff_r10 + 0x21) = in_r3;
LAB_0c23d0b4:
  pcVar3 = (char *)FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28);
  if (pcVar3 != (char *)0x0) {
    if (unaff_r6 == 0) {
code_r0x0c23d0ce:
      unaff_r6 = FUN_0c26145c(pcVar3,0,10,unaff_r10 + 6);
      pcVar3 = (char *)FUN_0c13098c(0);
      if (pcVar3 != (char *)0x0) {
        if (unaff_r6 == 0) {
code_r0x0c23d0f8:
          iVar4 = (*(code *)*unaff_r5)(pcVar3);
          unaff_r10[1] = iVar4;
          if (iVar4 != 0) goto code_r0x0c23d10c;
          iVar4 = FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28);
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 1;
            goto LAB_0c23d2dc;
          }
          uVar9 = (*(code *)*unaff_r5)(0x2cb31d9c);
          unaff_r10[2] = uVar9;
        }
        goto LAB_0c23cb1a;
      }
      if (unaff_r6 != 0) {
        unaff_r6 = 1;
      }
      iVar5 = 5;
      goto LAB_0c23d924;
    }
    goto LAB_0c23cb1a;
  }
  iVar5 = 4;
LAB_0c23d924:
  if ((unaff_r6 != 0) || (iVar5 != 7)) goto LAB_0c23cb1a;
LAB_0c23c9fa:
  uVar7 = (uint)*(byte *)(unaff_r10 + 10);
  if ((int)(uVar7 << 0x1f) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
    if ((int)(uVar7 << 0x1e) < 0) {
LAB_0c23ca12:
      pcVar3 = (char *)unaff_r10[3];
      if ((((pcVar3 == (char *)0x0) || (*pcVar3 != '/')) || (pcVar3[1] != '\0')) ||
         (*(char *)(unaff_r10 + 8) != '\0')) goto LAB_0c23cb1a;
    }
  }
  else if ((int)(uVar7 << 0x1e) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) != '\0') goto LAB_0c23ca12;
    goto LAB_0c23cb1a;
  }
  cVar1 = *(char *)(*(int *)(unaff_r7 + 0x18) + 0x110);
  if (((cVar1 == '\0') && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x111) != '\0')) &&
     (unaff_r10[6] == 0 && unaff_r10[7] == 0)) goto LAB_0c23cb1a;
  iVar4 = *(int *)(unaff_r7 + 0x18);
  *(char *)((int)unaff_r10 + 0x22) = cVar1;
  iVar5 = *(int *)(iVar4 + 0x10c) + 1;
  *(int *)(iVar4 + 0x10c) = iVar5;
  unaff_r10[9] = iVar5;
  if (unaff_r9 == 0) {
    FUN_0c23c6ac(iVar4);
  }
  iVar4 = FUN_0c23c828(unaff_r10[5]);
  puVar11 = *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4);
  if (puVar11 != (undefined4 *)0x0) {
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      uVar7 = 0;
      puVar13 = (undefined4 *)0x0;
      puVar14 = (undefined4 *)0x0;
      puVar2 = puVar11;
      goto LAB_0c23ca84;
    }
    puVar14 = (undefined4 *)0x0;
    puVar13 = (undefined4 *)0x0;
    uVar7 = 0;
    puVar2 = puVar11;
    goto LAB_0c23d666;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) goto LAB_0c23d77e;
  uVar9 = 0x2cb41574;
  uVar7 = 0;
  goto LAB_0c23d5c4;
code_r0x0c23d10c:
  iVar4 = FUN_0c261220(0x2cb415dc,iVar4,9);
  if (iVar4 == 0) {
    iVar4 = FUN_0c261220(0x2cb415e8,unaff_r10[1],7);
    if (iVar4 != 0) {
      *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 2;
    }
  }
  else {
    *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 1;
  }
  pcVar3 = (char *)FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28);
  puVar11 = unaff_r5;
  if (pcVar3 != (char *)0x0) {
code_r0x0c23d13a:
    iVar4 = (*(code *)*puVar11)(pcVar3);
    unaff_r10[2] = iVar4;
    iVar5 = FUN_0c13098c(0);
    if (iVar5 != 0) {
      if ((iVar4 != 0) && (iVar4 = FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28), iVar4 != 0)) {
        iVar4 = 8;
        do {
          pcVar3 = (char *)FUN_0c13098c(0);
          iVar4 = iVar4 + 1;
          if (pcVar3 == (char *)0x0) break;
          switch(iVar4) {
          case 0:
            if (*pcVar3 == '.') {
              pcVar3 = pcVar3 + 1;
            }
            iVar4 = (*(code *)*unaff_r5)(pcVar3);
            unaff_r10[5] = iVar4;
            pcVar3 = (char *)FUN_0c13098c(0);
            if (pcVar3 == (char *)0x0) {
              iVar5 = 1;
              unaff_r6 = (uint)(iVar4 == 0);
              goto LAB_0c23d924;
            }
            if (iVar4 == 0) goto LAB_0c23cb1a;
          case 1:
            iVar4 = FUN_0c2611c0(pcVar3);
            if (iVar4 != 0) {
              iVar4 = 1;
            }
            *(char *)(unaff_r10 + 8) = (char)iVar4;
            pcVar3 = (char *)FUN_0c13098c();
            if (pcVar3 == (char *)0x0) goto LAB_0c23cb1a;
code_r0x0c23d04c:
            iVar4 = func_0x0c4c9518();
            pcVar12 = (code *)*unaff_r5;
            if ((iVar4 == 0) || (iVar4 = func_0x0c4c9518(0x2cb4168c,pcVar3), iVar4 == 0)) {
              iVar4 = (*pcVar12)(0x2cb47aa8);
              pcVar12 = (code *)*unaff_r5;
              unaff_r10[3] = iVar4;
              iVar5 = (*pcVar12)(0x2cb47aa8);
              unaff_r10[4] = iVar5;
              if (iVar5 == 0) {
                unaff_r6 = *(uint *)(unaff_r7 + 0x10);
              }
              else {
                unaff_r6 = (uint)(iVar4 == 0);
              }
            }
            else {
              iVar4 = (*pcVar12)(pcVar3);
              unaff_r10[3] = iVar4;
              if (iVar4 == 0) {
                FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28);
                goto LAB_0c23cb1a;
              }
              iVar4 = FUN_0c23c8a4();
              unaff_r10[4] = iVar4;
              pcVar3 = (char *)FUN_0c13098c(0,0x2cb2e888,unaff_r7 + 0x28);
              if (pcVar3 == (char *)0x0) {
                iVar5 = 3;
                unaff_r6 = (uint)(iVar4 == 0);
                goto LAB_0c23d924;
              }
              if (iVar4 == 0) goto LAB_0c23cb1a;
code_r0x0c23d09c:
              unaff_r6 = 0;
            }
            *(undefined1 *)((int)unaff_r10 + 0x21) = 0;
            iVar4 = FUN_0c2611c0(pcVar3);
            if (iVar4 == 0) goto LAB_0c23d0b4;
            in_r3 = 1;
            goto code_r0x0c23d0b0;
          case 2:
            goto code_r0x0c23d04c;
          case 3:
            goto code_r0x0c23d09c;
          case 4:
            goto code_r0x0c23d0ce;
          case 5:
            goto code_r0x0c23d0f8;
          case 6:
            goto code_r0x0c23d774;
          }
        } while( true );
      }
      goto LAB_0c23cb1a;
    }
    iVar5 = 7;
    unaff_r6 = (uint)(iVar4 == 0);
    goto LAB_0c23d924;
  }
LAB_0c23d2dc:
  iVar4 = (*(code *)*unaff_r5)(0x2cb31d9c);
  unaff_r10[2] = iVar4;
  if ((iVar4 == 0) || (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c23cb1a;
  goto LAB_0c23c9fa;
code_r0x0c23d774:
  puVar11 = (undefined4 *)0x200c9ae4;
  goto code_r0x0c23d13a;
LAB_0c23d666:
  puVar11 = puVar2;
  iVar5 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
  if (((iVar5 != 0) && (puVar11[5] != 0)) && (unaff_r10[5] != 0)) {
    FUN_0c2611c0();
  }
  if (puVar13 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar11;
    if ((undefined4 *)*puVar11 != (undefined4 *)0x0) goto LAB_0c23d68c;
    goto LAB_0c23d54c;
  }
  iVar5 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
  if (iVar5 != 0) {
    if (puVar11[5] == 0) {
      if (unaff_r10[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
      iVar5 = puVar11[4];
      iVar8 = unaff_r10[4];
      if (iVar5 != 0) {
        if ((iVar8 == 0) || (iVar5 = FUN_0c2611c0(), iVar5 == 0)) goto LAB_0c23d6e4;
        iVar5 = puVar11[4];
        iVar8 = unaff_r10[4];
      }
      if ((iVar5 == 0) == (iVar8 == 0)) {
        uVar7 = (uint)*(byte *)((int)unaff_r10 + 0x22);
        puVar13 = unaff_r10;
        puVar14 = puVar11;
        if (uVar7 == 0) {
          if (*(char *)((int)puVar11 + 0x22) == '\0') {
            uVar7 = *(uint *)(unaff_r7 + 0x10);
            goto LAB_0c23d6ba;
          }
          goto LAB_0c23cb1a;
        }
        goto LAB_0c23d6ba;
      }
    }
    else {
      if (((unaff_r10[5] != 0) && (iVar5 = FUN_0c2611c0(), iVar5 != 0)) &&
         (*(char *)(puVar11 + 8) == *(char *)(unaff_r10 + 8))) goto LAB_0c23d6ec;
LAB_0c23d6e2:
      if (uVar7 != 0) goto LAB_0c23d6ec;
    }
LAB_0c23d6e4:
    uVar7 = 0;
  }
LAB_0c23d6ba:
  puVar2 = (undefined4 *)*puVar11;
  if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0c23d546;
  goto LAB_0c23d666;
LAB_0c23ca84:
  puVar11 = puVar2;
  iVar5 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
  if (iVar5 != 0) {
    if (puVar11[5] == 0) {
      if (unaff_r10[5] == 0) goto LAB_0c23cab0;
    }
    else if ((unaff_r10[5] != 0) && (iVar5 = FUN_0c2611c0(), iVar5 != 0)) {
LAB_0c23cab0:
      iVar5 = puVar11[4];
      if ((iVar5 != 0) &&
         (((iVar8 = unaff_r10[4], *(int *)(unaff_r7 + 0x24) = iVar8, iVar8 != 0 &&
           (*(char *)((int)puVar11 + 0x21) != '\0')) && (*(char *)((int)unaff_r10 + 0x21) == '\0')))
         ) {
        iVar8 = FUN_0c130bb0(iVar5 + 1,0x2f);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        if (iVar8 == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
          iVar8 = func_0x0c4c85b0(iVar5);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        }
        else {
          iVar8 = iVar8 - iVar5;
        }
        iVar5 = FUN_0c261220(iVar5,uVar9,iVar8);
        if (iVar5 != 0) {
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41694,unaff_r10[1],unaff_r10[5]);
          }
LAB_0c23cb1a:
          FUN_0c23c658();
          return (undefined4 *)0x0;
        }
      }
    }
  }
  if ((puVar13 == (undefined4 *)0x0) && (iVar5 = FUN_0c2611c0(puVar11[1],unaff_r10[1]), iVar5 != 0))
  {
    if (puVar11[5] == 0) {
      if (unaff_r10[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
      iVar5 = puVar11[4];
      iVar8 = unaff_r10[4];
      if (iVar5 != 0) {
        if ((iVar8 == 0) || (iVar5 = FUN_0c2611c0(), iVar5 == 0)) goto LAB_0c23d4a8;
        iVar5 = puVar11[4];
        iVar8 = unaff_r10[4];
      }
      if ((iVar8 == 0) == (iVar5 == 0)) {
        uVar7 = (uint)*(byte *)((int)unaff_r10 + 0x22);
        puVar13 = unaff_r10;
        puVar14 = puVar11;
        if (uVar7 == 0) {
          if (*(char *)((int)puVar11 + 0x22) == '\0') {
            uVar7 = 1;
            goto LAB_0c23d3c8;
          }
          goto LAB_0c23cb1a;
        }
        goto LAB_0c23d3c8;
      }
    }
    else {
      if (((unaff_r10[5] != 0) && (iVar5 = FUN_0c2611c0(), iVar5 != 0)) &&
         (*(char *)(unaff_r10 + 8) == *(char *)(puVar11 + 8))) goto LAB_0c23d4b0;
LAB_0c23d4a6:
      if (uVar7 != 0) goto LAB_0c23d4b0;
    }
LAB_0c23d4a8:
    uVar7 = 0;
  }
LAB_0c23d3c8:
  puVar2 = (undefined4 *)*puVar11;
  if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0c23d546;
  goto LAB_0c23ca84;
LAB_0c23d68c:
  do {
    puVar11 = puVar2;
    iVar5 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
    if (((iVar5 != 0) && (puVar11[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    puVar2 = (undefined4 *)*puVar11;
  } while ((undefined4 *)*puVar11 != (undefined4 *)0x0);
LAB_0c23d546:
  if (puVar13 != (undefined4 *)0x0) {
LAB_0c23d54c:
    *puVar13 = *puVar14;
    puVar13[9] = puVar14[9];
    (*pcRam200c9aec)(puVar14[1]);
    (*pcRam200c9aec)(puVar14[2]);
    (*pcRam200c9aec)(puVar14[5]);
    (*pcRam200c9aec)(puVar14[3]);
    (*pcRam200c9aec)(puVar14[4]);
    uVar9 = puVar13[1];
    uVar6 = puVar13[2];
    uVar10 = puVar13[3];
    *puVar14 = *puVar13;
    puVar14[1] = uVar9;
    puVar14[2] = uVar6;
    puVar14[3] = uVar10;
    uVar9 = puVar13[5];
    uVar6 = puVar13[6];
    uVar10 = puVar13[7];
    puVar14[4] = puVar13[4];
    puVar14[5] = uVar9;
    puVar14[6] = uVar6;
    puVar14[7] = uVar10;
    pcVar12 = pcRam200c9aec;
    uVar9 = puVar13[9];
    uVar6 = puVar13[10];
    uVar10 = puVar13[0xb];
    puVar14[8] = puVar13[8];
    puVar14[9] = uVar9;
    puVar14[10] = uVar6;
    puVar14[0xb] = uVar10;
    (*pcVar12)(puVar13);
    unaff_r10 = puVar14;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (uVar7 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *puVar11 = unaff_r10;
  }
  else {
    uVar9 = 0x2cb41574;
    if (uVar7 != 0) {
      uVar9 = 0x2cb41568;
    }
LAB_0c23d5c4:
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar9,unaff_r10[1]);
    if (uVar7 != 0) goto LAB_0c23d5f2;
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c23d64a;
LAB_0c23d77e:
    *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4) = unaff_r10;
  }
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar7 = unaff_r10[6];
  iVar4 = unaff_r10[7];
  if (uVar7 != 0 || iVar4 != 0) {
    iVar8 = *(int *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(iVar8 + 0x104);
    bVar15 = uVar7 < *(uint *)(iVar8 + 0x100);
    if ((int)((iVar4 - iVar5) - (uint)bVar15) < 0 !=
        (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar15))) {
      *(uint *)(iVar8 + 0x100) = uVar7;
      *(int *)(iVar8 + 0x104) = iVar4;
    }
  }
  return unaff_r10;
}


