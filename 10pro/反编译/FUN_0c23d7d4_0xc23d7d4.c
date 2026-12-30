// FUN_0c23d7d4 @ 0xc23d7d4  (thumb)

undefined4 * FUN_0c23d7d4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_r7;
  undefined4 *puVar14;
  int unaff_r9;
  undefined4 *unaff_r10;
  bool bVar15;
  
  iVar12 = (param_1 - param_4) + 1;
  iVar4 = (*(code *)*param_3)((param_1 - param_4) + 2);
  unaff_r10[3] = iVar4;
  if (iVar4 == 0) goto LAB_0c23cb1a;
  func_0x0c4c8db0(iVar4,*(undefined4 *)(unaff_r7 + 0xd8),iVar12);
  *(undefined1 *)(unaff_r10[3] + iVar12) = 0;
  iVar4 = FUN_0c23c8a4(unaff_r10[3]);
  unaff_r10[4] = iVar4;
  if ((iVar4 == 0) || (unaff_r10[1] == 0)) goto LAB_0c23cb1a;
  *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) =
       *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) + '\x01';
  uVar6 = (uint)*(byte *)(unaff_r10 + 10);
  if ((int)(uVar6 << 0x1f) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
    if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c23ca12;
  }
  else if ((int)(uVar6 << 0x1e) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
LAB_0c23ca12:
    pcVar7 = (char *)unaff_r10[3];
    if ((((pcVar7 == (char *)0x0) || (*pcVar7 != '/')) || (pcVar7[1] != '\0')) ||
       (*(char *)(unaff_r10 + 8) != '\0')) goto LAB_0c23cb1a;
  }
  cVar1 = *(char *)(*(int *)(unaff_r7 + 0x18) + 0x110);
  if (((cVar1 == '\0') && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x111) != '\0')) &&
     (unaff_r10[6] == 0 && unaff_r10[7] == 0)) {
LAB_0c23cb1a:
    FUN_0c23c658();
    return (undefined4 *)0x0;
  }
  iVar4 = *(int *)(unaff_r7 + 0x18);
  *(char *)((int)unaff_r10 + 0x22) = cVar1;
  iVar12 = *(int *)(iVar4 + 0x10c) + 1;
  *(int *)(iVar4 + 0x10c) = iVar12;
  unaff_r10[9] = iVar12;
  if (unaff_r9 == 0) {
    FUN_0c23c6ac(iVar4);
  }
  iVar4 = FUN_0c23c828(unaff_r10[5]);
  puVar11 = *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4);
  if (puVar11 != (undefined4 *)0x0) {
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      uVar6 = 0;
      puVar13 = (undefined4 *)0x0;
      puVar14 = (undefined4 *)0x0;
      puVar3 = puVar11;
LAB_0c23ca84:
      puVar11 = puVar3;
      iVar12 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
      if (iVar12 != 0) {
        if (puVar11[5] == 0) {
          if (unaff_r10[5] == 0) goto LAB_0c23cab0;
        }
        else if ((unaff_r10[5] != 0) && (iVar12 = FUN_0c2611c0(), iVar12 != 0)) {
LAB_0c23cab0:
          iVar12 = puVar11[4];
          if ((iVar12 != 0) &&
             (((iVar8 = unaff_r10[4], *(int *)(unaff_r7 + 0x24) = iVar8, iVar8 != 0 &&
               (*(char *)((int)puVar11 + 0x21) != '\0')) &&
              (*(char *)((int)unaff_r10 + 0x21) == '\0')))) {
            iVar8 = FUN_0c130bb0(iVar12 + 1,0x2f);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
            if (iVar8 == 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
              iVar8 = func_0x0c4c85b0(iVar12);
              uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
            }
            else {
              iVar8 = iVar8 - iVar12;
            }
            iVar12 = FUN_0c261220(iVar12,uVar9,iVar8);
            if (iVar12 != 0) {
              if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41694,unaff_r10[1],unaff_r10[5]);
              }
              goto LAB_0c23cb1a;
            }
          }
        }
      }
      if ((puVar13 == (undefined4 *)0x0) &&
         (iVar12 = FUN_0c2611c0(puVar11[1],unaff_r10[1]), iVar12 != 0)) {
        if (puVar11[5] == 0) {
          if (unaff_r10[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
          iVar12 = puVar11[4];
          iVar8 = unaff_r10[4];
          if (iVar12 != 0) {
            if ((iVar8 == 0) || (iVar12 = FUN_0c2611c0(), iVar12 == 0)) goto LAB_0c23d4a8;
            iVar12 = puVar11[4];
            iVar8 = unaff_r10[4];
          }
          if ((iVar8 == 0) == (iVar12 == 0)) {
            uVar6 = (uint)*(byte *)((int)unaff_r10 + 0x22);
            puVar13 = unaff_r10;
            puVar14 = puVar11;
            if (uVar6 == 0) {
              if (*(char *)((int)puVar11 + 0x22) == '\0') {
                uVar6 = 1;
                goto LAB_0c23d3c8;
              }
              goto LAB_0c23cb1a;
            }
            goto LAB_0c23d3c8;
          }
        }
        else {
          if (((unaff_r10[5] != 0) && (iVar12 = FUN_0c2611c0(), iVar12 != 0)) &&
             (*(char *)(unaff_r10 + 8) == *(char *)(puVar11 + 8))) goto LAB_0c23d4b0;
LAB_0c23d4a6:
          if (uVar6 != 0) goto LAB_0c23d4b0;
        }
LAB_0c23d4a8:
        uVar6 = 0;
      }
LAB_0c23d3c8:
      puVar3 = (undefined4 *)*puVar11;
      if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0c23d546;
      goto LAB_0c23ca84;
    }
    puVar14 = (undefined4 *)0x0;
    puVar13 = (undefined4 *)0x0;
    uVar6 = 0;
    puVar3 = puVar11;
LAB_0c23d666:
    puVar11 = puVar3;
    iVar12 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
    if (((iVar12 != 0) && (puVar11[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    if (puVar13 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar11;
      if ((undefined4 *)*puVar11 != (undefined4 *)0x0) goto LAB_0c23d68c;
      goto LAB_0c23d54c;
    }
    iVar12 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
    if (iVar12 != 0) {
      if (puVar11[5] == 0) {
        if (unaff_r10[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
        iVar12 = puVar11[4];
        iVar8 = unaff_r10[4];
        if (iVar12 != 0) {
          if ((iVar8 == 0) || (iVar12 = FUN_0c2611c0(), iVar12 == 0)) goto LAB_0c23d6e4;
          iVar12 = puVar11[4];
          iVar8 = unaff_r10[4];
        }
        if ((iVar12 == 0) == (iVar8 == 0)) {
          uVar6 = (uint)*(byte *)((int)unaff_r10 + 0x22);
          puVar13 = unaff_r10;
          puVar14 = puVar11;
          if (uVar6 == 0) {
            if (*(char *)((int)puVar11 + 0x22) == '\0') {
              uVar6 = *(uint *)(unaff_r7 + 0x10);
              goto LAB_0c23d6ba;
            }
            goto LAB_0c23cb1a;
          }
          goto LAB_0c23d6ba;
        }
      }
      else {
        if (((unaff_r10[5] != 0) && (iVar12 = FUN_0c2611c0(), iVar12 != 0)) &&
           (*(char *)(puVar11 + 8) == *(char *)(unaff_r10 + 8))) goto LAB_0c23d6ec;
LAB_0c23d6e2:
        if (uVar6 != 0) goto LAB_0c23d6ec;
      }
LAB_0c23d6e4:
      uVar6 = 0;
    }
LAB_0c23d6ba:
    puVar3 = (undefined4 *)*puVar11;
    if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0c23d546;
    goto LAB_0c23d666;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) != '\0') &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0)) {
    uVar9 = 0x2cb41574;
    uVar6 = 0;
    goto LAB_0c23d5c4;
  }
LAB_0c23d77e:
  *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4) = unaff_r10;
  goto LAB_0c23d64e;
LAB_0c23d68c:
  do {
    puVar11 = puVar3;
    iVar12 = FUN_0c2611c0(puVar11[1],unaff_r10[1]);
    if (((iVar12 != 0) && (puVar11[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    puVar3 = (undefined4 *)*puVar11;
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
    uVar5 = puVar13[2];
    uVar10 = puVar13[3];
    *puVar14 = *puVar13;
    puVar14[1] = uVar9;
    puVar14[2] = uVar5;
    puVar14[3] = uVar10;
    uVar9 = puVar13[5];
    uVar5 = puVar13[6];
    uVar10 = puVar13[7];
    puVar14[4] = puVar13[4];
    puVar14[5] = uVar9;
    puVar14[6] = uVar5;
    puVar14[7] = uVar10;
    pcVar2 = pcRam200c9aec;
    uVar9 = puVar13[9];
    uVar5 = puVar13[10];
    uVar10 = puVar13[0xb];
    puVar14[8] = puVar13[8];
    puVar14[9] = uVar9;
    puVar14[10] = uVar5;
    puVar14[0xb] = uVar10;
    (*pcVar2)(puVar13);
    unaff_r10 = puVar14;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (uVar6 != 0) goto LAB_0c23d5f2;
  }
  else {
    uVar9 = 0x2cb41574;
    if (uVar6 != 0) {
      uVar9 = 0x2cb41568;
    }
LAB_0c23d5c4:
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar9,unaff_r10[1]);
    if (uVar6 != 0) goto LAB_0c23d5f2;
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c23d77e;
  }
  *puVar11 = unaff_r10;
LAB_0c23d64e:
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar6 = unaff_r10[6];
  iVar4 = unaff_r10[7];
  if (uVar6 == 0 && iVar4 == 0) {
    return unaff_r10;
  }
  iVar8 = *(int *)(unaff_r7 + 0x18);
  iVar12 = *(int *)(iVar8 + 0x104);
  bVar15 = uVar6 < *(uint *)(iVar8 + 0x100);
  if ((int)((iVar4 - iVar12) - (uint)bVar15) < 0 ==
      (SBORROW4(iVar4,iVar12) != SBORROW4(iVar4 - iVar12,(uint)bVar15))) {
    return unaff_r10;
  }
  *(uint *)(iVar8 + 0x100) = uVar6;
  *(int *)(iVar8 + 0x104) = iVar4;
  return unaff_r10;
}


