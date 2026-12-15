// lv_subject_copy_string @ 0xc8cc3a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * lv_subject_copy_string(undefined4 param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte *unaff_r5;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_254;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  byte *pbStack_238;
  uint uStack_234;
  int iStack_230;
  int iStack_22c;
  byte abStack_228 [256];
  int aiStack_128 [65];
  
  iVar4 = _DAT_0c8cc748;
  if (param_2 == (byte *)0x0) {
    return (int *)0x0;
  }
  uVar12 = (uint)*param_2;
  if (uVar12 == 0) {
LAB_0c8cc444:
    func_0x0ca4ef40(3,0,_DAT_0c8cc744,_DAT_0c8cc73c,_DAT_0c8cc738,param_2);
    return (int *)0x0;
  }
  if (param_2[1] == 0x3a) {
    uVar12 = (uint)param_2[2];
  }
  else {
    unaff_r5 = param_2;
  }
  if (param_2[1] == 0x3a) {
    unaff_r5 = param_2 + 2;
  }
  if (9 < uVar12 - 0x30) goto LAB_0c8cc444;
  iVar20 = 0;
  do {
    pbVar9 = unaff_r5;
    iVar20 = uVar12 + iVar20 * 10;
    unaff_r5 = pbVar9 + 1;
    uVar12 = (uint)*unaff_r5;
    iVar20 = iVar20 + -0x30;
  } while (uVar12 - 0x30 < 10);
  if (uVar12 == 0x2f) {
    unaff_r5 = pbVar9 + 2;
  }
  if ((iVar20 == 0) || (bVar14 = *unaff_r5, bVar14 == 0)) goto LAB_0c8cc444;
  bVar1 = true;
  pbVar9 = unaff_r5;
  iVar17 = 0;
  do {
    if (bVar14 == 0x2f) {
      iVar18 = iVar17;
      if (!bVar1) {
        bVar1 = true;
        if (iVar17 + 1U < 0x100) goto LAB_0c8cc412;
        goto LAB_0c8cc430;
      }
    }
    else {
      bVar1 = false;
      if (0xff < iVar17 + 1U) goto LAB_0c8cc430;
LAB_0c8cc412:
      iVar18 = iVar17 + 1;
      abStack_228[iVar17] = bVar14;
    }
    pbVar9 = pbVar9 + 1;
    bVar14 = *pbVar9;
    iVar17 = iVar18;
  } while (bVar14 != 0);
  abStack_228[iVar18] = 0;
  if (abStack_228[0] == 0) {
LAB_0c8cc430:
    func_0x0ca4ef40(3,0,_DAT_0c8cc740,_DAT_0c8cc73c,_DAT_0c8cc738,param_2);
    return (int *)0x0;
  }
  if (iVar20 == *(int *)(_DAT_0c8cc748 + 0x34)) {
    iStack_254 = 0;
  }
  else if (iVar20 == *(int *)(_DAT_0c8cc748 + 0xcc)) {
    iStack_254 = 1;
  }
  else if (iVar20 == *(int *)(_DAT_0c8cc748 + 0x164)) {
    iStack_254 = 2;
  }
  else if (iVar20 == *(int *)(_DAT_0c8cc748 + 0x1fc)) {
    iStack_254 = 3;
  }
  else if (iVar20 == *(int *)(_DAT_0c8cc748 + 0x294)) {
    iStack_254 = 4;
  }
  else {
    if (iVar20 != *(int *)(_DAT_0c8cc748 + 0x32c)) goto LAB_0c8cc4aa;
    iStack_254 = 5;
  }
  iVar17 = iStack_254 * 0x98 + _DAT_0c8cc748;
  if (*(int *)(iVar17 + 0x38) == 0) {
LAB_0c8cc4aa:
    func_0x0ca4ef40(3,0,_DAT_0c8cc74c,_DAT_0c8cc73c,_DAT_0c8cc738,iVar20);
    return (int *)0x0;
  }
  iVar20 = func_0x0c8cbebc();
  if (iVar20 < 0) {
    return (int *)0x0;
  }
  uVar2 = *(undefined4 *)(iVar17 + 0x38);
  pbStack_238 = abStack_228;
  uStack_234 = 0;
  iStack_230 = 0;
  iStack_22c = 0;
  uStack_23c = uVar2;
  if (*(char *)(iVar17 + 0x48) != '\0') goto LAB_0c8cc5f2;
  if (*(int *)(iVar17 + 0x40) != 0) {
    func_0x0c596b38(*(int *)(iVar17 + 0x40));
    uVar2 = *(undefined4 *)(iVar17 + 0x38);
    *(undefined4 *)(iVar17 + 0x40) = 0;
  }
  iVar18 = iStack_254 * 0x98;
  iVar19 = iVar4 + iVar18;
  *(undefined4 *)(iVar19 + 0x44) = 0;
  *(undefined1 *)(iVar19 + 0x48) = 0;
  iVar17 = func_0x0c8cbebc(uVar2);
  if (-1 < iVar17) {
    iStack_24c = 0;
    aiStack_128[0] = 0;
    iVar3 = func_0x0ca28b64(iVar17,&iStack_24c,4,iVar17,uRam0c8cc730);
    if (((iVar3 == 4) && (iStack_24c == _DAT_0c8cc750)) &&
       (iVar7 = func_0x0ca28b64(iVar17,aiStack_128,4,_DAT_0c8cc750,uRam0c8cc8a8),
       iVar3 = aiStack_128[0], iVar7 == 4)) {
      if (((*(char *)(iVar19 + 0x49) != '\0') &&
          (iVar19 = func_0x0c595ee0(aiStack_128,0xa0,_DAT_0c8cc8b0,iVar18 + 0x49 + iVar4),
          iVar19 - 1U < 0x9f)) && (iVar19 = func_0x0ca284b8(aiStack_128,0x401), -1 < iVar19)) {
        uVar12 = 0;
        do {
          iVar7 = func_0x0ca28e80(iVar19,abStack_228 + (uVar12 - 0x24),0x10 - uVar12);
          uVar12 = uVar12 + iVar7;
          if (iVar7 < 1) goto LAB_0c8cc824;
        } while (uVar12 < 0x10);
        if (((iStack_24c == _DAT_0c8cc8b4) && (iStack_248 == 1)) &&
           ((iVar3 == iStack_244 && ((uStack_240 != 0 && (uStack_240 <= _DAT_0c8cc8b8)))))) {
          uVar12 = uStack_240 * 0x10;
          iVar7 = func_0x0c596660(uVar12);
          if (iVar7 != 0) {
            uVar15 = 0;
            do {
              iVar8 = func_0x0ca28e80(iVar19,iVar7 + uVar15,uVar12 - uVar15);
              uVar15 = uVar15 + iVar8;
              if (iVar8 < 1) {
                func_0x0c596b38(iVar7);
                goto LAB_0c8cc824;
              }
            } while (uVar15 < uVar12);
            iVar17 = iStack_254 * 0x98 + iVar4;
            *(int *)(iVar17 + 0x40) = iVar7;
            *(uint *)(iVar17 + 0x44) = uStack_240;
            func_0x0ca2661c(iVar19);
            *(undefined1 *)(iVar17 + 0x48) = 1;
            goto LAB_0c8cc5f2;
          }
        }
LAB_0c8cc824:
        func_0x0ca2661c(iVar19);
      }
      iVar19 = iStack_254 * 0x98 + iVar4;
      iVar17 = func_0x0c8cc08c(*(undefined4 *)(iVar19 + 0x38),iVar17,iVar18 + 0x40 + iVar4,
                               iVar18 + 0x44 + iVar4);
      if (iVar17 != 0) {
        *(undefined1 *)(iVar19 + 0x48) = 1;
        if (*(int *)(iVar19 + 0x44) != 0) {
          func_0x0c8cc198(iVar18 + 0x34 + iVar4,iVar3);
        }
        goto LAB_0c8cc5f2;
      }
    }
    else {
      iVar19 = iStack_254 * 0x98 + iVar4;
      iVar17 = func_0x0c8cc08c(*(undefined4 *)(iVar19 + 0x38),iVar17,iVar18 + 0x40 + iVar4,
                               iVar18 + 0x44 + iVar4);
      if (iVar17 != 0) {
        *(undefined1 *)(iVar19 + 0x48) = 1;
LAB_0c8cc5f2:
        uVar12 = func_0x0c5975d8(abStack_228);
        if (uVar12 == 0) {
          uVar15 = _DAT_0c8cc8bc;
        }
        else {
          pbVar9 = abStack_228;
          uVar15 = _DAT_0c8cc760;
          do {
            pbVar11 = pbVar9 + 1;
            uVar15 = _DAT_0c8cc754 * (*pbVar9 ^ uVar15);
            pbVar9 = pbVar11;
          } while (abStack_228 + uVar12 != pbVar11);
        }
        uVar16 = 0;
        iVar18 = iStack_254 * 0x98 + iVar4;
        iVar17 = *(int *)(iVar18 + 0x40);
        uVar6 = *(uint *)(iVar18 + 0x44);
        uVar10 = uVar6;
        while( true ) {
          uVar13 = uVar16 + (uVar10 - uVar16 >> 1);
          if (uVar10 <= uVar16) break;
          if (*(uint *)(iVar17 + uVar13 * 0x10) < uVar15) {
            uVar16 = uVar13 + 1;
          }
          else {
            uVar10 = uVar13;
          }
        }
        if (uVar16 < uVar6) {
          iVar18 = iStack_254 * 0x98 + iVar4;
          while (iVar19 = iVar17 + uVar16 * 0x10, *(uint *)(iVar17 + uVar16 * 0x10) == uVar15) {
            if (uVar12 == *(byte *)(iVar19 + 0xc)) {
              uVar10 = func_0x0ca28b64(iVar20,aiStack_128,uVar12,0xffffffeb < *(uint *)(iVar19 + 4),
                                       *(uint *)(iVar19 + 4) + 0x14);
              if (uVar10 == uVar12) {
                iVar17 = func_0x0ca4ed90(aiStack_128,abStack_228,uVar12);
                if (iVar17 == 0) {
                  iStack_230 = *(int *)(iVar19 + 4) + 0x14 + (uint)*(byte *)(iVar19 + 0xc);
                  iStack_22c = *(int *)(iVar19 + 8);
                  uStack_234 = CONCAT31(uStack_234._1_3_,1);
                  goto LAB_0c8cc5ca;
                }
                uVar6 = *(uint *)(iStack_254 * 0x98 + iVar4 + 0x44);
              }
              else {
                uVar6 = *(uint *)(iVar18 + 0x44);
              }
            }
            uVar16 = uVar16 + 1;
            if (uVar6 <= uVar16) break;
            iVar17 = *(int *)(iVar18 + 0x40);
          }
        }
        uStack_234 = uStack_234 & 0xffffff00;
        goto LAB_0c8cc706;
      }
    }
  }
  iVar4 = func_0x0c8cb964(uStack_23c);
  if (iVar4 == 0) {
    uVar12 = 1;
  }
  else {
    uVar12 = (uint)*(byte *)(iVar4 + 0x96);
    func_0x0c8cb9a0();
    if (uVar12 == 0) {
      uVar12 = 1;
    }
  }
  uVar2 = _DAT_0c8cc75c;
  uVar15 = 0;
  do {
    if ((uStack_234 & 0xff) != 0) goto LAB_0c8cc5ca;
    uVar10 = uVar15 & 0xff;
    uVar15 = uVar15 + 1;
    func_0x0c8cbe34(uStack_23c,uVar10,uVar2,5,&uStack_23c);
  } while (uVar15 != uVar12);
  if ((uStack_234 & 0xff) != 0) {
LAB_0c8cc5ca:
    piVar5 = (int *)func_0x0c596660(0x10);
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    *piVar5 = iVar20;
    piVar5[1] = iStack_230;
    piVar5[2] = iStack_22c;
    piVar5[3] = 0;
    return piVar5;
  }
LAB_0c8cc706:
  func_0x0ca4ef40(3,0,_DAT_0c8cc758,_DAT_0c8cc73c,_DAT_0c8cc738,unaff_r5);
  return (int *)0x0;
}


