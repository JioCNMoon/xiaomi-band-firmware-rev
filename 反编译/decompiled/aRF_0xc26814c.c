/* aRF @ 0xc26814c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 aRF(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int unaff_r4;
  uint unaff_r5;
  uint uVar10;
  byte *pbVar11;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  byte *pbVar12;
  int unaff_r9;
  uint uVar13;
  int unaff_r10;
  int iVar14;
  
  iVar6 = func_0x0c261274();
  uVar5 = _DAT_0c268190;
  if ((iVar6 == 0) && (iVar6 = func_0x0c261274(), uVar5 = uRam0c26819c, iVar6 == 0)) {
    uVar5 = uRam0c268198;
  }
  iVar6 = (*(code *)*puRam0c2680dc)(uVar5);
  *unaff_r8 = iVar6;
  if (iVar6 == 0) goto code_r0x0c267bf2;
  pbVar12 = (byte *)(unaff_r9 + unaff_r10);
  uVar13 = unaff_r6 - ((int)pbVar12 - unaff_r4);
  iVar6 = func_0x0c130c04(pbVar12,0x23);
  uVar5 = uRam0c267e28;
  if (iVar6 == 0) {
    iVar3 = func_0x0c4c858c(pbVar12,0x3f,uVar13);
    if (iVar3 != 0) {
      uVar10 = iVar3 - (int)pbVar12;
      uVar7 = uVar13 - uVar10;
      goto code_r0x0c267d6e;
    }
code_r0x0c267e3e:
    if (uVar13 == 0) goto code_r0x0c267df0;
    if (-1 < (int)(unaff_r5 << 0x18)) goto code_r0x0c267e46;
code_r0x0c267daa:
    iVar3 = unaff_r7 + 0x1c;
    func_0x0c240c90(iVar3,uRam0c267e28);
    iVar6 = func_0x0c267594(iVar3,pbVar12,uVar13,1);
    if (iVar6 != 0) goto code_r0x0c267bf2;
    uVar13 = sfJfI(iVar3);
    pbVar12 = (byte *)func_0x0c240ebc(iVar3);
    unaff_r8[7] = (int)pbVar12;
    if (uVar13 < 2) goto code_r0x0c267df0;
    if (pbVar12 == (byte *)0x0) goto code_r0x0c267e52;
    pbVar12[uVar13] = 0;
  }
  else {
    uVar10 = iVar6 - (int)pbVar12;
    uVar13 = uVar13 - uVar10;
    if (1 < uVar13) {
      if ((int)(unaff_r5 << 0x18) < 0) {
        iVar14 = unaff_r7 + 0x1c;
        *(int *)(unaff_r7 + 4) = iVar6 + 1;
        func_0x0c240c90(iVar14,uVar5);
        iVar3 = func_0x0c267594(iVar14,*(undefined4 *)(unaff_r7 + 4),uVar13,1);
        if (iVar3 != 0) goto code_r0x0c267bf2;
        iVar3 = func_0x0c240ebc(iVar14);
        unaff_r8[9] = iVar3;
      }
      else {
        iVar3 = func_0x0c261398(iVar6 + 1,uVar13);
        unaff_r8[9] = iVar3;
        if (iVar3 == 0) goto code_r0x0c267bf2;
      }
    }
    iVar3 = func_0x0c4c858c(pbVar12,0x3f,uVar10);
    uVar13 = uVar10;
    if (iVar3 == 0) goto code_r0x0c267e3e;
    uVar7 = iVar6 - iVar3;
    uVar10 = uVar10 - uVar7;
code_r0x0c267d6e:
    uVar13 = uVar10;
    if (uVar7 < 2) {
      iVar6 = (*(code *)*puRam0c2680dc)(uRam0c2680e0);
      unaff_r8[8] = iVar6;
      if (iVar6 == 0) goto code_r0x0c267bf2;
      goto code_r0x0c267e3e;
    }
    if ((unaff_r5 & 0x80) != 0) {
      iVar14 = unaff_r7 + 0x1c;
      func_0x0c240c90(iVar14,uRam0c267e28);
      iVar6 = func_0x0c267594(iVar14,iVar3 + 1,uVar7 - 1);
      if (iVar6 != 0) goto code_r0x0c267bf2;
      iVar6 = func_0x0c240ebc(iVar14);
      unaff_r8[8] = iVar6;
      if (uVar10 == 0) goto code_r0x0c267df0;
      goto code_r0x0c267daa;
    }
    iVar6 = func_0x0c261398(iVar3 + 1,uVar7);
    unaff_r8[8] = iVar6;
    if (iVar6 == 0) goto code_r0x0c267bf2;
    *(undefined1 *)(iVar6 + uVar7 + -1) = 0;
    if (uVar10 == 0) goto code_r0x0c267df0;
code_r0x0c267e46:
    if (uVar13 == 1) goto code_r0x0c267df0;
    if (unaff_r8[7] == 0) {
code_r0x0c267e52:
      iVar6 = func_0x0c261398(pbVar12,uVar13 + 1);
      unaff_r8[7] = iVar6;
      if (iVar6 == 0) goto code_r0x0c267bf2;
      *(undefined1 *)(iVar6 + uVar13) = 0;
      pbVar12 = (byte *)unaff_r8[7];
    }
  }
  if (((unaff_r5 & 0x10) != 0) || (iVar6 = func_0x0c4c858c(pbVar12,0x2e,uVar13), iVar6 == 0))
  goto code_r0x0c267df0;
  pbVar4 = (byte *)(*(code *)*puRam0c2680e8)(uVar13 + 1);
  uVar5 = uRam0c2680ec;
  if (pbVar4 == (byte *)0x0) {
code_r0x0c267bf2:
    func_0x0c240ca8(unaff_r7 + 0xc);
    func_0x0c267364();
    return 7;
  }
  pbVar11 = pbVar12 + uVar13;
  *pbVar4 = 0;
  pbVar9 = pbVar4;
  do {
    pbVar8 = pbVar9;
    pbVar2 = pbVar12;
    if (*pbVar12 == 0x2e) {
      bVar1 = pbVar12[1];
      if (bVar1 == 0x2f) {
code_r0x0c267fb6:
        pbVar12 = pbVar12 + 2;
      }
      else {
        if ((bVar1 != 0x2e) || (pbVar12[2] != 0x2f)) {
          if (((((*pbVar12 != 0x2e) || (bVar1 != 0)) && ((pbVar12[1] != 0x2e || (pbVar12[2] != 0))))
              && ((*pbVar12 != 0x2e || (bVar1 != 0x3f)))) &&
             ((pbVar12[1] != 0x2e || (pbVar12[2] != 0x3f)))) goto code_r0x0c267f80;
          *pbVar4 = 0;
          break;
        }
        pbVar12 = pbVar12 + 3;
      }
    }
    else {
      if (*pbVar12 == 0x2f) {
        bVar1 = pbVar12[1];
        if ((bVar1 == 0x2e) && (pbVar12[2] == 0x2f)) goto code_r0x0c267fb6;
        if ((*pbVar12 == 0x2f) &&
           (((bVar1 == 0x2e && (pbVar12[2] == 0)) || ((bVar1 == 0x2e && (pbVar12[2] == 0x3f))))))
        goto code_r0x0c268022;
        iVar6 = func_0x0c130c9c(uVar5,pbVar12,4);
        if (iVar6 == 0) {
          pbVar12 = pbVar12 + 3;
          do {
            if (pbVar9 <= pbVar4) break;
            pbVar9 = pbVar9 + -1;
          } while (*pbVar9 != 0x2f);
          *pbVar9 = 0;
          goto code_r0x0c267f9a;
        }
        iVar6 = func_0x0c4c956c(uRam0c2680f4,pbVar12);
        if ((iVar6 == 0) || (iVar6 = func_0x0c130c9c(uRam0c2680f8,pbVar12,4), iVar6 == 0))
        goto code_r0x0c26801e;
      }
code_r0x0c267f80:
      do {
        pbVar12 = pbVar2 + 1;
        pbVar9 = pbVar8 + 1;
        *pbVar8 = *pbVar2;
        if (*pbVar12 == 0) break;
        pbVar8 = pbVar9;
        pbVar2 = pbVar12;
      } while ((*pbVar12 & 0xef) != 0x2f);
      *pbVar9 = 0;
    }
code_r0x0c267f9a:
  } while (pbVar12 < pbVar11);
  goto code_r0x0c267f9e;
  while (pbVar9 = pbVar9 + -1, *pbVar9 != 0x2f) {
code_r0x0c26801e:
    if (pbVar9 <= pbVar4) break;
  }
code_r0x0c268022:
  pbVar9[0] = 0x2f;
  pbVar9[1] = 0;
code_r0x0c267f9e:
  (*(code *)*puRam0c2680f0)(unaff_r8[7]);
  unaff_r8[7] = (int)pbVar4;
code_r0x0c267df0:
  iVar6 = func_0x0c240ebc(unaff_r7 + 0xc);
  unaff_r8[4] = iVar6;
  return 0;
}

