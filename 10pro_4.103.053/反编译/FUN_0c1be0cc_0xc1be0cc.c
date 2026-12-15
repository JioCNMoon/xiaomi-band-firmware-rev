// FUN_0c1be0cc @ 0xc1be0cc  (thumb)

undefined4 FUN_0c1be0cc(undefined4 param_1)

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
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  bool bVar17;
  undefined8 uVar18;
  char *pcStack_364;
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
  
  pcVar3 = (char *)FUN_0c1a0230(param_1,1,&iStack_35c);
  pcStack_364 = (char *)FUN_0c1a0230(param_1,2,&iStack_358);
  iVar4 = FUN_0c19d6c0(param_1,3);
  uVar18 = FUN_0c1a03b4(param_1,4,iStack_35c + 1,0);
  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
  cVar1 = *pcStack_364;
  if (3 < iVar4 - 3U) {
    FUN_0c19fcc8(param_1,3,0x2cbbe834);
  }
  FUN_0c1a085c(param_1,&iStack_238);
  if (cVar1 == '^') {
    pcStack_364 = pcStack_364 + 1;
    iStack_358 = iStack_358 + -1;
  }
  apcStack_350[1] = pcVar3 + iStack_35c;
  apcStack_350[2] = pcStack_364 + iStack_358;
  uVar14 = 0;
  iVar15 = 0;
  uVar13 = 0;
  pcStack_340 = (char *)0xc8;
  pcVar16 = (char *)0x0;
  apcStack_350[0] = pcVar3;
  apcStack_350[3] = (char *)param_1;
  do {
    while( true ) {
      bVar17 = uVar14 < (uint)uVar18;
      pcVar7 = pcVar3;
      if ((int)((iVar15 - iVar9) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar15,iVar9) != SBORROW4(iVar15 - iVar9,(uint)bVar17))) goto LAB_0c1be222;
      abStack_33c[0] = 0;
      pcVar7 = (char *)FUN_0c1bda58(apcStack_350,pcVar3,pcStack_364);
      iVar6 = iStack_334;
      pcVar11 = pcStack_338;
      pcVar2 = apcStack_350[3];
      if ((pcVar7 != (char *)0x0) && (pcVar16 != pcVar7)) break;
      pcVar7 = pcVar3;
      if (apcStack_350[1] <= pcVar3) goto LAB_0c1be222;
      if (uStack_234 <= uStack_230) {
        FUN_0c1a041c(&iStack_238,1);
      }
      uVar10 = uStack_230 + 1;
      pcVar7 = pcVar3 + 1;
      *(char *)(iStack_238 + uStack_230) = *pcVar3;
      pcVar3 = pcVar7;
      uStack_230 = uVar10;
      if (cVar1 == '^') goto LAB_0c1be222;
    }
    bVar17 = 0xfffffffe < uVar14;
    uVar14 = uVar14 + 1;
    iVar15 = iVar15 + (uint)bVar17;
    if (iVar4 == 5) {
      if (abStack_33c[0] == 0) {
        iVar6 = (int)pcVar7 - (int)pcVar3;
        pcVar11 = pcVar3;
        if (iVar6 != -2) goto LAB_0c1be3ba;
      }
      else {
        if (iStack_334 + 1 == 0) {
          FUN_0c19fbac(apcStack_350[3],0x2cbbe754);
        }
        else if (iStack_334 == -2) {
          FUN_0c19e0f0(apcStack_350[3],iStack_334 + 1,pcStack_338 + (1 - (int)apcStack_350[0]),
                       (int)(pcStack_338 + (1 - (int)apcStack_350[0])) >> 0x1f);
          goto LAB_0c1be306;
        }
LAB_0c1be3ba:
        FUN_0c19e110(apcStack_350[3],pcVar11,iVar6);
      }
LAB_0c1be306:
      FUN_0c19e36c(pcVar2,3);
      iVar6 = FUN_0c19dce0(pcVar2,0xffffffff);
      if (iVar6 != 0) goto LAB_0c1be19e;
LAB_0c1be31e:
      FUN_0c19d3c4(pcVar2,0xfffffffe);
      FUN_0c1a0440(&iStack_238,pcVar3,(int)pcVar7 - (int)pcVar3);
    }
    else if (iVar4 == 6) {
      FUN_0c19d650(apcStack_350[3],3);
      uVar5 = FUN_0c1bd640(apcStack_350,pcVar3,pcVar7);
      FUN_0c19eef0(pcVar2,uVar5,1,0,0);
      iVar6 = FUN_0c19dce0(pcVar2,0xffffffff);
      if (iVar6 == 0) goto LAB_0c1be31e;
LAB_0c1be19e:
      iVar6 = FUN_0c19d8b0(pcVar2,0xffffffff);
      if (iVar6 == 0) {
        uVar5 = FUN_0c19d6c0(pcVar2,0xffffffff);
        uVar5 = FUN_0c19d740(pcVar2,uVar5);
        uVar10 = FUN_0c19fbac(pcVar2,0x2cbbe878,uVar5);
        uVar13 = uVar13 | uVar10;
      }
      else {
        FUN_0c1a0534(&iStack_238);
        uVar13 = uVar13 | 1;
      }
    }
    else {
      iVar6 = FUN_0c19dd60(apcStack_350[3],3,&iStack_354);
      pcVar16 = pcVar7 + -(int)pcVar3;
      if (pcVar16 == (char *)0xfffffffe) {
        while (iVar8 = func_0x0c596668(iVar6,0x25,iStack_354), iVar8 != 0) {
          FUN_0c1a0440(&iStack_238,iVar6,iVar8 - iVar6);
          uVar10 = (uint)*(byte *)(iVar8 + 1);
          if (uVar10 == 0x25) {
            if (uStack_234 <= uStack_230) {
              FUN_0c1a041c(&iStack_238,1);
            }
            *(undefined1 *)(iStack_238 + uStack_230) = *(undefined1 *)(iVar8 + 1);
            uStack_230 = uStack_230 + 1;
          }
          else if (uVar10 == 0x30) {
            FUN_0c1a0440(&iStack_238,pcVar3,0xfffffffe);
          }
          else if (uVar10 - 0x30 < 10) {
            if ((int)(uVar10 - 0x31) < (int)(uint)abStack_33c[0]) {
              pcVar16 = apcStack_350[(uVar10 - 0x2e) * 2 + 1];
              pcVar11 = apcStack_350[(uVar10 - 0x2e) * 2];
              if (pcVar16 == (char *)0xffffffff) {
                FUN_0c19fbac(apcStack_350[3],0x2cbbe754);
              }
              else if (pcVar16 == (char *)0xfffffffe) {
                pcVar11 = pcVar11 + (1 - (int)apcStack_350[0]);
                FUN_0c19e0f0(apcStack_350[3],0,pcVar11,(int)pcVar11 >> 0x1f);
                goto LAB_0c1be29a;
              }
              FUN_0c1a0440(&iStack_238,pcVar11,pcVar16);
            }
            else {
              if (uVar10 != 0x31) {
                FUN_0c19fbac(apcStack_350[3],0x2cbbe768);
              }
LAB_0c1be29a:
              FUN_0c1a0534(&iStack_238);
            }
          }
          else {
            FUN_0c19fbac(pcVar2,0x2cbbe84c,0x25);
          }
          iStack_354 = iStack_354 - ((iVar8 + 2) - iVar6);
          iVar6 = iVar8 + 2;
        }
      }
      else {
        while (iVar8 = func_0x0c596668(iVar6,0x25,iStack_354), iVar8 != 0) {
          FUN_0c1a0440(&iStack_238,iVar6,iVar8 - iVar6);
          uVar10 = (uint)*(byte *)(iVar8 + 1);
          if (uVar10 == 0x25) {
            if (uStack_234 <= uStack_230) {
              FUN_0c1a041c(&iStack_238,1);
            }
            *(undefined1 *)(iStack_238 + uStack_230) = *(undefined1 *)(iVar8 + 1);
            uStack_230 = uStack_230 + 1;
          }
          else if (uVar10 == 0x30) {
            FUN_0c1a0440(&iStack_238,pcVar3,pcVar16);
          }
          else if (uVar10 - 0x30 < 10) {
            if ((int)(uVar10 - 0x31) < (int)(uint)abStack_33c[0]) {
              pcVar11 = apcStack_350[(uVar10 - 0x2e) * 2 + 1];
              pcVar12 = apcStack_350[(uVar10 - 0x2e) * 2];
              if (pcVar11 == (char *)0xffffffff) {
                FUN_0c19fbac(apcStack_350[3],0x2cbbe754);
              }
              else if (pcVar11 == (char *)0xfffffffe) {
                FUN_0c19e0f0(apcStack_350[3],0,pcVar12 + (1 - (int)apcStack_350[0]),
                             (int)(pcVar12 + (1 - (int)apcStack_350[0])) >> 0x1f);
                FUN_0c1a0534(&iStack_238);
                goto LAB_0c1be3fe;
              }
            }
            else {
              pcVar11 = pcVar16;
              pcVar12 = pcVar3;
              if (uVar10 != 0x31) {
                FUN_0c19fbac(apcStack_350[3],0x2cbbe768);
              }
            }
            FUN_0c1a0440(&iStack_238,pcVar12,pcVar11);
          }
          else {
            FUN_0c19fbac(pcVar2,0x2cbbe84c,0x25);
          }
LAB_0c1be3fe:
          iStack_354 = iStack_354 - ((iVar8 + 2) - iVar6);
          iVar6 = iVar8 + 2;
        }
      }
      FUN_0c1a0440(&iStack_238,iVar6,iStack_354);
      uVar13 = uVar13 | 1;
    }
    pcVar16 = pcVar7;
    pcVar3 = pcVar7;
  } while (cVar1 != '^');
LAB_0c1be222:
  if (uVar13 == 0) {
    FUN_0c19d650(param_1,1);
    uVar5 = extraout_r1;
  }
  else {
    FUN_0c1a0440(&iStack_238,pcVar7,(int)apcStack_350[1] - (int)pcVar7);
    FUN_0c1a04b8(&iStack_238);
    uVar5 = extraout_r1_00;
  }
  FUN_0c19e0f0(param_1,uVar5,uVar14,iVar15);
  return 2;
}


