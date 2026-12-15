// FUN_0c3387bc @ 0xc3387bc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c3387bc(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  uint uStack_28;
  int iStack_24;
  
  if (param_1[0x69] != 0) {
    return 0;
  }
  iVar2 = FUN_0c331048(param_1[5],*param_1,param_1[3],param_1 + 6,param_1[0x52]);
  if (iVar2 != 0) {
    FUN_0c335dc4(param_1[1],0x2cbf8270,param_1[3]);
    return iVar2;
  }
  do {
    if (0 < (int)param_1[0x6a]) {
      if (param_1[0x6a] == 1) goto LAB_0c338a8a;
LAB_0c338806:
      uStack_28 = 0;
      iStack_24 = 0;
      iVar2 = (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],&uStack_28);
      if (iVar2 == 0) {
        param_1[0xc] = uStack_28;
        param_1[0xd] = iStack_24;
        if (iStack_24 < (int)(uint)(uStack_28 == 0)) {
          if ((((int *)param_1[6] == (int *)0x0) ||
              (pcVar8 = *(code **)(*(int *)param_1[6] + 0x28), pcVar8 == (code *)0x0)) ||
             (iVar2 = (*pcVar8)(), iVar2 < 0x20)) {
            iVar2 = 0x200;
          }
          else if (0xffff < iVar2) {
            iVar2 = 0x10000;
          }
          param_1[0x70] = iVar2;
          iVar2 = FUN_0c32ec0c();
          uVar12 = *(uint *)(iVar2 + 0x6c);
          uVar11 = uVar12 - 0x200;
          uVar10 = uVar11;
          if (0xfe00 < uVar11) {
            uVar12 = 0x1000;
            uVar10 = uVar12;
          }
          param_1[0x6f] = uVar12;
          if (uVar11 < 0xfe01) {
            uVar10 = uVar12;
          }
          param_1[0x67] = **(undefined4 **)(*(int *)param_1[2] + 4);
          pcVar6 = (char *)**(undefined4 **)(*(int *)param_1[2] + 4);
          cVar1 = *pcVar6;
          pcVar13 = pcVar6;
          goto joined_r0x0c338b6c;
        }
        if (iStack_24 < (int)(uint)(uStack_28 < 0x200)) {
          FUN_0c331134(param_1[1],0x2cbf8254);
          piVar16 = (int *)param_1[6];
          iVar2 = -0x18;
          goto joined_r0x0c338bb6;
        }
        iVar3 = FUN_0c32e510(*param_1,0x200);
        if (iVar3 == 0) goto LAB_0c338c50;
        iVar2 = (**(code **)(*(int *)param_1[6] + 8))((int *)param_1[6],iVar3,0x200,0,0,0);
        if (iVar2 != 0) {
          FUN_0c32fbc0(*param_1,iVar3);
          FUN_0c331134(param_1[1],0x2cbf82f4);
          piVar16 = (int *)param_1[6];
          goto joined_r0x0c338bb6;
        }
        iVar2 = FUN_0c32ef9c(0x2cbf7f40,iVar3,7);
        if (iVar2 == 0) {
          if (*(int *)(iVar3 + 7) == 0x12277cdb) {
            uVar10 = *(uint *)(iVar3 + 0xb);
            param_1[100] = 0;
            uVar11 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
            param_1[0x61] = ((uVar10 << 0x18) >> 0x19) + 0x7bc;
            param_1[0x60] = (uVar11 << 7) >> 0x1c;
            param_1[0x5c] = (uVar10 >> 0x18 & 0x1f) << 1;
            param_1[0x5d] = (uVar11 << 0x15) >> 0x1a;
            param_1[0x5e] = (uVar11 << 0x10) >> 0x1b;
            param_1[0x5f] = (uVar10 << 0x13) >> 0x1b;
            uVar10 = *(uint *)(iVar3 + 0xf);
            uVar11 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
            param_1[0x70] = uVar11;
            uVar10 = *(uint *)(iVar3 + 0x13);
            uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
            param_1[0x6f] = uVar10;
            if (((0x1ff < (int)uVar10) && (0x1f < (int)uVar11)) &&
               (((int)uVar10 < 0x10001 && (((int)uVar11 < 0x10001 && ((uVar11 - 1 & uVar11) == 0))))
               )) {
              uVar10 = (*(ushort *)(iVar3 + 0x17) & 0xff) << 8 |
                       (uint)(*(ushort *)(iVar3 + 0x17) >> 8);
              if (0x1e6 < uVar10) {
                uVar10 = 0x1e7;
              }
              iVar2 = FUN_0c32e510(*param_1,uVar10);
              if (iVar2 == 0) {
                iVar2 = -1;
                FUN_0c32fbc0(*param_1,iVar3);
                uVar9 = 0x2cbf8230;
                uVar17 = param_1[1];
                goto LAB_0c338bea;
              }
              FUN_0c32f060(iVar3 + 0x19,iVar2,uVar10);
              param_1[0x67] = iVar2;
              param_1[0x68] = uVar10;
              FUN_0c32fbc0(*param_1,iVar3);
              iVar2 = iStack_24;
              uVar10 = uStack_28;
              uVar18 = FUN_0ca9dcb8(uStack_28,iStack_24,param_1[0x6f],(int)param_1[0x6f] >> 0x1f);
              if (uVar18 == 0) {
                uVar18 = (ulonglong)((int)(uint)(uVar10 == 0) <= iVar2);
              }
              *(ulonglong *)(param_1 + 8) = uVar18;
              iVar2 = FUN_0c331f80(param_1[0x67],param_1[0x68]);
              if (iVar2 == 0) {
                FUN_0c335dc4(param_1[1],0x2cbf831c,param_1 + 0x67);
                piVar16 = (int *)param_1[6];
                iVar2 = -0x11;
                goto joined_r0x0c338bb6;
              }
              iVar2 = FUN_0c335f28(param_1,iVar2);
              if (iVar2 != 0) goto LAB_0c338a9a;
              uVar10 = param_1[0x6f];
              goto LAB_0c338990;
            }
          }
          FUN_0c32fbc0(*param_1,iVar3);
          iVar2 = -0x18;
          uVar9 = 0x2cbf8254;
          uVar17 = param_1[1];
        }
        else {
          FUN_0c32fbc0(*param_1,iVar3);
          iVar2 = -0x18;
          uVar9 = 0x2cbf8254;
          uVar17 = param_1[1];
        }
LAB_0c338bea:
        FUN_0c331134(uVar17,uVar9);
        piVar16 = (int *)param_1[6];
        goto joined_r0x0c338bb6;
      }
LAB_0c338a9a:
      piVar16 = (int *)param_1[6];
      goto joined_r0x0c338bb6;
    }
    iVar2 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],1);
    if (iVar2 == 0) {
      param_1[0x6a] = 1;
LAB_0c338a8a:
      iVar2 = FUN_0c336320(param_1,1);
      if (iVar2 == 0) goto LAB_0c338806;
      goto LAB_0c338a9a;
    }
    if (iVar2 != -0xe) {
      FUN_0c331134(param_1[1],0x2cbf7e38);
      return iVar2;
    }
    FUN_0c331134(param_1[1],0x2cbf7e60);
  } while (((code *)param_1[0x56] != (code *)0x0) &&
          (iVar2 = (*(code *)param_1[0x56])(param_1[0x57]), iVar2 != 0));
  FUN_0c331134(param_1[1],0x2cbf82a4);
  piVar16 = (int *)param_1[6];
  iVar2 = -0xe;
joined_r0x0c338bb6:
  if (piVar16 != (int *)0x0) {
    uVar17 = *param_1;
    (**(code **)(*piVar16 + 4))(piVar16);
    FUN_0c32fbc0(uVar17,piVar16);
  }
LAB_0c338a70:
  param_1[6] = 0;
  return iVar2;
joined_r0x0c338b6c:
  if (cVar1 == '\0') goto LAB_0c338b88;
  if (pcVar13[1] == '\0') {
    pcVar13 = pcVar13 + 1;
    goto LAB_0c338b88;
  }
  if (pcVar13[2] == '\0') {
    pcVar13 = pcVar13 + 2;
    goto LAB_0c338b88;
  }
  if (pcVar13[3] == '\0') {
    pcVar13 = pcVar13 + 3;
    goto LAB_0c338b88;
  }
  pcVar13 = pcVar13 + 4;
  cVar1 = *pcVar13;
  goto joined_r0x0c338b6c;
LAB_0c338b88:
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x68] = (int)pcVar13 - (int)pcVar6;
LAB_0c338990:
  puVar4 = (undefined1 *)FUN_0c32e510(*param_1,uVar10);
  param_1[0x71] = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
LAB_0c338c50:
    FUN_0c331134(param_1[1],0x2cbf7e94);
    piVar16 = (int *)param_1[6];
    iVar2 = -1;
  }
  else {
    iVar2 = param_1[0x6f];
    puVar5 = puVar4 + iVar2;
    if ((((puVar4 < puVar5) && (*puVar4 = 0, puVar4 + 1 < puVar5)) &&
        (puVar4[1] = 0, puVar4 + 2 < puVar5)) && (puVar4[2] = 0, puVar4 + 3 < puVar5)) {
      puVar5 = puVar4 + (iVar2 - 1U & 0xfffffffc);
      puVar14 = puVar4 + (iVar2 - 3U & 0xfffffffc);
      puVar7 = puVar4 + (iVar2 - 2U & 0xfffffffc);
      puVar15 = puVar4 + (iVar2 - 4U & 0xfffffffc) + 4;
      do {
        puVar4[3] = 0;
        if (((puVar4 == puVar5) || (puVar4[4] = 0, puVar4 == puVar7)) ||
           (puVar4[5] = 0, puVar4 == puVar14)) break;
        puVar4[6] = 0;
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar15);
    }
    if ((param_1[8] != 0 || param_1[9] != 0) && ((int)(param_1[0x52] << 0x17) < 0)) {
      FUN_0c331134(param_1[1],0x2cbf8344);
      param_1[0x52] = param_1[0x52] & 0xfffffeff;
    }
    param_1[0x69] = 1;
    pcVar8 = *(code **)(*(int *)(*(int *)param_1[2] + 4) + 0x1c);
    if (pcVar8 == (code *)0x0) {
      return 0;
    }
    iVar2 = (*pcVar8)((int *)param_1[2],pcVar8,param_1[8],param_1[9]);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c335dc4(param_1[1],0x2cbf8384,param_1 + 0x67);
    if (param_1[0x6a] == 0) {
      piVar16 = (int *)param_1[6];
    }
    else {
      piVar16 = (int *)param_1[6];
      if (piVar16 == (int *)0x0) {
        param_1[0x69] = 0;
        goto LAB_0c338a70;
      }
      (**(code **)(*piVar16 + 0x20))(piVar16,0);
      piVar16 = (int *)param_1[6];
      param_1[0x6a] = 0;
    }
    param_1[0x69] = 0;
  }
  goto joined_r0x0c338bb6;
}


