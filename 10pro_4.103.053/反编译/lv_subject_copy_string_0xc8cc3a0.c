// lv_subject_copy_string @ 0xc8cc3a0  (thumb)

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
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  byte *unaff_r5;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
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
  
  if (param_2 == (byte *)0x0) {
    return (int *)0x0;
  }
  uVar13 = (uint)*param_2;
  if (uVar13 == 0) {
LAB_0c8cc444:
    FUN_0ca4ef40(3,0,0x2cccad14,0x2cc66bd0,0x2cdff0f8,param_2);
    return (int *)0x0;
  }
  pbVar17 = param_2;
  if (param_2[1] == 0x3a) {
    uVar13 = (uint)param_2[2];
    pbVar17 = unaff_r5;
  }
  if (param_2[1] == 0x3a) {
    pbVar17 = param_2 + 2;
  }
  if (9 < uVar13 - 0x30) goto LAB_0c8cc444;
  iVar19 = 0;
  do {
    pbVar10 = pbVar17;
    iVar19 = uVar13 + iVar19 * 10;
    pbVar17 = pbVar10 + 1;
    uVar13 = (uint)*pbVar17;
    iVar19 = iVar19 + -0x30;
  } while (uVar13 - 0x30 < 10);
  if (uVar13 == 0x2f) {
    pbVar17 = pbVar10 + 2;
  }
  if ((iVar19 == 0) || (bVar14 = *pbVar17, bVar14 == 0)) goto LAB_0c8cc444;
  bVar1 = true;
  pbVar10 = pbVar17;
  iVar3 = 0;
  do {
    if (bVar14 == 0x2f) {
      iVar18 = iVar3;
      if (!bVar1) {
        bVar1 = true;
        if (iVar3 + 1U < 0x100) goto LAB_0c8cc412;
        goto LAB_0c8cc430;
      }
    }
    else {
      bVar1 = false;
      if (0xff < iVar3 + 1U) goto LAB_0c8cc430;
LAB_0c8cc412:
      iVar18 = iVar3 + 1;
      abStack_228[iVar3] = bVar14;
    }
    pbVar10 = pbVar10 + 1;
    bVar14 = *pbVar10;
    iVar3 = iVar18;
  } while (bVar14 != 0);
  abStack_228[iVar18] = 0;
  if (abStack_228[0] == 0) {
LAB_0c8cc430:
    FUN_0ca4ef40(3,0,0x2cccad38,0x2cc66bd0,0x2cdff0f8,param_2);
    return (int *)0x0;
  }
  if (iVar19 == iRam20117278) {
    iStack_254 = 0;
  }
  else if (iVar19 == iRam20117310) {
    iStack_254 = 1;
  }
  else if (iVar19 == iRam201173a8) {
    iStack_254 = 2;
  }
  else if (iVar19 == iRam20117440) {
    iStack_254 = 3;
  }
  else if (iVar19 == iRam201174d8) {
    iStack_254 = 4;
  }
  else {
    if (iVar19 != iRam20117570) goto LAB_0c8cc4aa;
    iStack_254 = 5;
  }
  iVar3 = iStack_254 * 0x98;
  if (*(int *)(iVar3 + 0x2011727c) == 0) {
LAB_0c8cc4aa:
    FUN_0ca4ef40(3,0,0x2cccad64,0x2cc66bd0,0x2cdff0f8,iVar19);
    return (int *)0x0;
  }
  iVar19 = FUN_0c8cbebc();
  if (iVar19 < 0) {
    return (int *)0x0;
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x2011727c);
  pbStack_238 = abStack_228;
  uStack_234 = 0;
  iStack_230 = 0;
  iStack_22c = 0;
  uStack_23c = uVar2;
  if (*(char *)(iVar3 + 0x2011728c) != '\0') goto LAB_0c8cc5f2;
  if (*(int *)(iVar3 + 0x20117284) != 0) {
    func_0x0c596b38(*(int *)(iVar3 + 0x20117284));
    uVar2 = *(undefined4 *)(iVar3 + 0x2011727c);
    *(undefined4 *)(iVar3 + 0x20117284) = 0;
  }
  iVar18 = iStack_254 * 0x98;
  *(undefined4 *)(iVar18 + 0x20117288) = 0;
  *(undefined1 *)(iVar18 + 0x2011728c) = 0;
  iVar3 = FUN_0c8cbebc(uVar2);
  if (-1 < iVar3) {
    iStack_24c = 0;
    aiStack_128[0] = 0;
    iVar4 = FUN_0ca28b64(iVar3,&iStack_24c,4,iVar3,0);
    if (((iVar4 == 4) && (iStack_24c == 0x1234a55a)) &&
       (iVar7 = FUN_0ca28b64(iVar3,aiStack_128,4,0x1234a55a,4), iVar4 = aiStack_128[0], iVar7 == 4))
    {
      if (((*(char *)(iVar18 + 0x2011728d) != '\0') &&
          (iVar7 = func_0x0c595ee0(aiStack_128,0xa0,0x2cccac60,iVar18 + 0x2011728d),
          iVar7 - 1U < 0x9f)) && (iVar7 = FUN_0ca284b8(aiStack_128,0x401), -1 < iVar7)) {
        uVar13 = 0;
        do {
          iVar8 = FUN_0ca28e80(iVar7,(int)&iStack_24c + uVar13,0x10 - uVar13);
          uVar13 = uVar13 + iVar8;
          if (iVar8 < 1) goto LAB_0c8cc824;
        } while (uVar13 < 0x10);
        if (((iStack_24c == 0x58494657) && (iStack_248 == 1)) &&
           ((iVar4 == iStack_244 && ((uStack_240 != 0 && (uStack_240 < 0x30d41)))))) {
          uVar13 = uStack_240 * 0x10;
          iVar8 = func_0x0c596660(uVar13);
          if (iVar8 != 0) {
            uVar15 = 0;
            do {
              iVar9 = FUN_0ca28e80(iVar7,iVar8 + uVar15,uVar13 - uVar15);
              uVar15 = uVar15 + iVar9;
              if (iVar9 < 1) {
                func_0x0c596b38(iVar8);
                goto LAB_0c8cc824;
              }
            } while (uVar15 < uVar13);
            iVar3 = iStack_254 * 0x98;
            *(int *)(iVar3 + 0x20117284) = iVar8;
            *(uint *)(iVar3 + 0x20117288) = uStack_240;
            FUN_0ca2661c(iVar7);
            *(undefined1 *)(iVar3 + 0x2011728c) = 1;
            goto LAB_0c8cc5f2;
          }
        }
LAB_0c8cc824:
        FUN_0ca2661c(iVar7);
      }
      iVar7 = iStack_254 * 0x98;
      iVar3 = FUN_0c8cc08c(*(undefined4 *)(iVar7 + 0x2011727c),iVar3,iVar18 + 0x20117284,
                           iVar18 + 0x20117288);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar7 + 0x2011728c) = 1;
        if (*(int *)(iVar7 + 0x20117288) != 0) {
          FUN_0c8cc198(iVar18 + 0x20117278,iVar4);
        }
        goto LAB_0c8cc5f2;
      }
    }
    else {
      iVar3 = FUN_0c8cc08c(*(undefined4 *)(iStack_254 * 0x98 + 0x2011727c),iVar3,iVar18 + 0x20117284
                           ,iVar18 + 0x20117288);
      if (iVar3 != 0) {
        *(undefined1 *)(iStack_254 * 0x98 + 0x2011728c) = 1;
LAB_0c8cc5f2:
        uVar13 = func_0x0c5975d8(abStack_228);
        if (uVar13 == 0) {
          uVar15 = 0x811c9dc5;
        }
        else {
          uVar15 = 0x811c9dc5;
          pbVar10 = abStack_228;
          do {
            pbVar12 = pbVar10 + 1;
            uVar15 = (*pbVar10 ^ uVar15) * 0x1000193;
            pbVar10 = pbVar12;
          } while (abStack_228 + uVar13 != pbVar12);
        }
        uVar16 = 0;
        iVar3 = *(int *)(iStack_254 * 0x98 + 0x20117284);
        uVar6 = *(uint *)(iStack_254 * 0x98 + 0x20117288);
        uVar11 = uVar6;
        while( true ) {
          uVar20 = uVar11;
          uVar11 = uVar16 + (uVar20 - uVar16 >> 1);
          if (uVar20 <= uVar16) break;
          if (*(uint *)(iVar3 + uVar11 * 0x10) < uVar15) {
            uVar16 = uVar11 + 1;
            uVar11 = uVar20;
          }
        }
        if (uVar16 < uVar6) {
          while (iVar18 = iVar3 + uVar16 * 0x10, *(uint *)(iVar3 + uVar16 * 0x10) == uVar15) {
            if (uVar13 == *(byte *)(iVar18 + 0xc)) {
              uVar11 = FUN_0ca28b64(iVar19,aiStack_128,uVar13,0xffffffeb < *(uint *)(iVar18 + 4),
                                    *(uint *)(iVar18 + 4) + 0x14);
              if (uVar11 == uVar13) {
                iVar3 = FUN_0ca4ed90(aiStack_128,abStack_228,uVar13);
                if (iVar3 == 0) {
                  iStack_230 = *(int *)(iVar18 + 4) + 0x14 + (uint)*(byte *)(iVar18 + 0xc);
                  iStack_22c = *(int *)(iVar18 + 8);
                  uStack_234 = CONCAT31(uStack_234._1_3_,1);
                  goto LAB_0c8cc5ca;
                }
                uVar6 = *(uint *)(iStack_254 * 0x98 + 0x20117288);
              }
              else {
                uVar6 = *(uint *)(iStack_254 * 0x98 + 0x20117288);
              }
            }
            uVar16 = uVar16 + 1;
            if (uVar6 <= uVar16) break;
            iVar3 = *(int *)(iStack_254 * 0x98 + 0x20117284);
          }
        }
        uStack_234 = uStack_234 & 0xffffff00;
        goto LAB_0c8cc706;
      }
    }
  }
  iVar3 = FUN_0c8cb964(uStack_23c);
  if (iVar3 == 0) {
    uVar13 = 1;
  }
  else {
    uVar13 = (uint)*(byte *)(iVar3 + 0x96);
    FUN_0c8cb9a0();
    if (uVar13 == 0) {
      uVar13 = 1;
    }
  }
  uVar15 = 0;
  do {
    if ((uStack_234 & 0xff) != 0) goto LAB_0c8cc5ca;
    uVar11 = uVar15 & 0xff;
    uVar15 = uVar15 + 1;
    FUN_0c8cbe34(uStack_23c,uVar11,0xc8cc265,5,&uStack_23c);
  } while (uVar15 != uVar13);
  if ((uStack_234 & 0xff) != 0) {
LAB_0c8cc5ca:
    piVar5 = (int *)func_0x0c596660(0x10);
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar19;
      piVar5[1] = iStack_230;
      piVar5[2] = iStack_22c;
      piVar5[3] = 0;
      return piVar5;
    }
    return (int *)0x0;
  }
LAB_0c8cc706:
  FUN_0ca4ef40(3,0,0x2cccad94,0x2cc66bd0,0x2cdff0f8,pbVar17);
  return (int *)0x0;
}


