// FUN_0c629e7c @ 0xc629e7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c629e7c(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  bool bVar18;
  undefined8 uVar19;
  char *pcStack_368;
  int iStack_35c;
  int iStack_358;
  int iStack_354;
  char *apcStack_350 [4];
  char *pcStack_340;
  byte abStack_33c [4];
  char *pcStack_338;
  int iStack_334;
  int iStack_238;
  uint uStack_234;
  uint uStack_230;
  
  pcVar3 = (char *)FUN_0c60c2cc(param_1,1,&iStack_35c);
  pcStack_368 = (char *)FUN_0c60c2cc(param_1,2,&iStack_358);
  iVar4 = FUN_0c6093a8(param_1,3);
  uVar19 = FUN_0c60c450(param_1,4,iStack_35c + 1,0);
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  cVar1 = *pcStack_368;
  if (3 < iVar4 - 3U) {
    FUN_0c60b980(param_1,3,0x2cc06378);
  }
  FUN_0c60c614(param_1,&iStack_238);
  if (cVar1 == '^') {
    pcStack_368 = pcStack_368 + 1;
    iStack_358 = iStack_358 + -1;
  }
  apcStack_350[1] = pcVar3 + iStack_35c;
  apcStack_350[2] = pcStack_368 + iStack_358;
  uVar15 = 0;
  iVar16 = 0;
  uVar13 = 0;
  pcStack_340 = (char *)0xc8;
  pcVar17 = (char *)0x0;
  apcStack_350[0] = pcVar3;
  apcStack_350[3] = (char *)param_1;
  do {
    while( true ) {
      bVar18 = uVar15 < (uint)uVar19;
      pcVar7 = pcVar3;
      if ((int)((iVar16 - iVar9) - (uint)bVar18) < 0 ==
          (SBORROW4(iVar16,iVar9) != SBORROW4(iVar16 - iVar9,(uint)bVar18))) goto LAB_0c629fd8;
      abStack_33c[0] = 0;
      pcVar7 = (char *)FUN_0c629800(apcStack_350,pcVar3,pcStack_368);
      iVar6 = iStack_334;
      pcVar14 = pcStack_338;
      pcVar2 = apcStack_350[3];
      if ((pcVar7 != (char *)0x0) && (pcVar17 != pcVar7)) break;
      pcVar7 = pcVar3;
      if (apcStack_350[1] <= pcVar3) goto LAB_0c629fd8;
      if (uStack_234 <= uStack_230) {
        FUN_0c60c4b8(&iStack_238,1);
      }
      uVar10 = uStack_230 + 1;
      pcVar7 = pcVar3 + 1;
      *(char *)(iStack_238 + uStack_230) = *pcVar3;
      pcVar3 = pcVar7;
      uStack_230 = uVar10;
      if (cVar1 == '^') goto LAB_0c629fd8;
    }
    bVar18 = 0xfffffffe < uVar15;
    uVar15 = uVar15 + 1;
    iVar16 = iVar16 + (uint)bVar18;
    if (iVar4 == 5) {
      if (abStack_33c[0] == 0) {
        iVar6 = (int)pcVar7 - (int)pcVar3;
        pcVar14 = pcVar3;
        if (iVar6 != -2) goto LAB_0c62a188;
      }
      else {
        if (iStack_334 == -1) {
          FUN_0c60b864(apcStack_350[3],0x2cc06298);
        }
        else if (iStack_334 == -2) {
          FUN_0c609dbc();
          goto LAB_0c62a0c8;
        }
LAB_0c62a188:
        FUN_0c609ddc(apcStack_350[3],pcVar14,iVar6);
      }
LAB_0c62a0c8:
      FUN_0c60a034(pcVar2,3);
      iVar6 = FUN_0c6099c8(pcVar2,0xffffffff);
      if (iVar6 != 0) goto LAB_0c629f52;
LAB_0c62a0e0:
      FUN_0c6090bc(pcVar2,0xfffffffe);
      FUN_0c60c4d8(&iStack_238,pcVar3,(int)pcVar7 - (int)pcVar3);
    }
    else if (iVar4 == 6) {
      FUN_0c609338(apcStack_350[3],3);
      uVar5 = FUN_0c629408(apcStack_350,pcVar3,pcVar7);
      FUN_0c60abb4(pcVar2,uVar5,1,0,0);
      iVar6 = FUN_0c6099c8(pcVar2,0xffffffff);
      if (iVar6 == 0) goto LAB_0c62a0e0;
LAB_0c629f52:
      iVar6 = FUN_0c609598(pcVar2,0xffffffff);
      if (iVar6 == 0) {
        uVar5 = FUN_0c6093a8(pcVar2,0xffffffff);
        uVar5 = FUN_0c609428(pcVar2,uVar5);
        uVar10 = FUN_0c60b864(pcVar2,0x2cc063bc,uVar5);
        uVar13 = uVar13 | uVar10;
      }
      else {
        FUN_0c60c5bc(&iStack_238);
        uVar13 = uVar13 | 1;
      }
    }
    else {
      iVar6 = FUN_0c609a48(apcStack_350[3],3,&iStack_354);
      pcVar17 = pcVar7 + -(int)pcVar3;
      if (pcVar17 == (char *)0xfffffffe) {
        while (iVar11 = iStack_354, iVar8 = func_0x0c4c8538(iVar6,0x25,iStack_354), iVar8 != 0) {
          FUN_0c60c4d8(&iStack_238,iVar6,iVar8 - iVar6);
          uVar10 = (uint)*(byte *)(iVar8 + 1);
          if (uVar10 == 0x25) {
            if (uStack_234 <= uStack_230) {
              FUN_0c60c4b8(&iStack_238,1);
            }
            *(undefined1 *)(iStack_238 + uStack_230) = *(undefined1 *)(iVar8 + 1);
            uStack_230 = uStack_230 + 1;
          }
          else if (uVar10 == 0x30) {
            FUN_0c60c4d8(&iStack_238,pcVar3,0xfffffffe);
          }
          else if (uVar10 - 0x30 < 10) {
            if ((int)(uVar10 - 0x31) < (int)(uint)abStack_33c[0]) {
              pcVar17 = apcStack_350[(uVar10 - 0x2e) * 2 + 1];
              pcVar14 = apcStack_350[(uVar10 - 0x2e) * 2];
              if (pcVar17 + 1 == (char *)0x0) {
                FUN_0c60b864(apcStack_350[3],0x2cc06298);
              }
              else if (pcVar17 == (char *)0xfffffffe) {
                pcVar14 = pcVar14 + (1 - (int)apcStack_350[0]);
                FUN_0c609dbc(apcStack_350[3],pcVar17 + 1,pcVar14,(int)pcVar14 >> 0x1f);
                goto LAB_0c62a05a;
              }
              FUN_0c60c4d8(&iStack_238,pcVar14,pcVar17);
            }
            else {
              if (uVar10 != 0x31) {
                FUN_0c60b864(apcStack_350[3],_FUN_0c62a314);
              }
LAB_0c62a05a:
              FUN_0c60c5bc(&iStack_238);
            }
          }
          else {
            FUN_0c60b864(pcVar2,0x2cc06390,0x25);
          }
          iStack_354 = iStack_354 - ((iVar8 + 2) - iVar6);
          iVar6 = iVar8 + 2;
        }
      }
      else {
        while (iVar11 = iStack_354, iVar8 = func_0x0c4c8538(iVar6,0x25,iStack_354), iVar8 != 0) {
          FUN_0c60c4d8(&iStack_238,iVar6,iVar8 - iVar6);
          uVar10 = (uint)*(byte *)(iVar8 + 1);
          if (uVar10 == 0x25) {
            if (uStack_234 <= uStack_230) {
              FUN_0c60c4b8(&iStack_238,1);
            }
            *(undefined1 *)(iStack_238 + uStack_230) = *(undefined1 *)(iVar8 + 1);
            uStack_230 = uStack_230 + 1;
          }
          else if (uVar10 == 0x30) {
            FUN_0c60c4d8(&iStack_238,pcVar3,pcVar17);
          }
          else if (uVar10 - 0x30 < 10) {
            if ((int)(uVar10 - 0x31) < (int)(uint)abStack_33c[0]) {
              pcVar14 = apcStack_350[(uVar10 - 0x2e) * 2 + 1];
              pcVar12 = apcStack_350[(uVar10 - 0x2e) * 2];
              if (pcVar14 == (char *)0xffffffff) {
                FUN_0c60b864(apcStack_350[3],0x2cc06298);
              }
              else if (pcVar14 == (char *)0xfffffffe) {
                FUN_0c609dbc(apcStack_350[3],apcStack_350,pcVar12 + (1 - (int)apcStack_350[0]),
                             (int)(pcVar12 + (1 - (int)apcStack_350[0])) >> 0x1f);
                FUN_0c60c5bc(&iStack_238);
                goto LAB_0c62a1ca;
              }
            }
            else {
              pcVar14 = pcVar17;
              pcVar12 = pcVar3;
              if (uVar10 != 0x31) {
                FUN_0c60b864(apcStack_350[3],_FUN_0c62a314);
              }
            }
            FUN_0c60c4d8(&iStack_238,pcVar12,pcVar14);
          }
          else {
            FUN_0c60b864(pcVar2,0x2cc06390,0x25);
          }
LAB_0c62a1ca:
          iStack_354 = iStack_354 - ((iVar8 + 2) - iVar6);
          iVar6 = iVar8 + 2;
        }
      }
      FUN_0c60c4d8(&iStack_238,iVar6,iVar11);
      uVar13 = uVar13 | 1;
    }
    pcVar17 = pcVar7;
    pcVar3 = pcVar7;
  } while (cVar1 != '^');
LAB_0c629fd8:
  if (uVar13 == 0) {
    FUN_0c609338(param_1,1);
    uVar5 = extraout_r1;
  }
  else {
    FUN_0c60c4d8(&iStack_238,pcVar7,(int)apcStack_350[1] - (int)pcVar7);
    FUN_0c60c550(&iStack_238);
    uVar5 = extraout_r1_00;
  }
  FUN_0c609dbc(param_1,uVar5,uVar15,iVar16);
  return 2;
}


