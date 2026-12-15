// FUN_0c2afdc8 @ 0xc2afdc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2afdc8(undefined4 param_1,int param_2,char *param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iStack_34;
  
  FUN_0c2bcfd8(*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (*(char *)(param_2 + 0x48) == '\x01') {
    *(undefined1 *)(param_2 + 0x48) = 1;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  piVar13 = *(int **)(param_2 + 0x2c);
  pcVar10 = *(char **)(param_2 + 0x30);
  if (pcVar10 == (char *)0x0) {
    if (piVar13 != (int *)0x0) {
LAB_0c2afeee:
      iVar12 = FUN_0c2be474(*piVar13,0x2cbea6b8,0xc);
      if ((iVar12 == 0) || (iVar12 = *piVar13, *(char *)(iVar12 + 0xc) != ':')) goto LAB_0c2affd2;
      param_3 = (char *)(iVar12 + 0xd);
      cVar8 = *(char *)(iVar12 + 0xd);
      while (cVar8 == ' ') {
        param_3 = param_3 + 1;
        cVar8 = *param_3;
      }
      pcVar10 = param_3;
      if (*(char *)(param_2 + 8) == '\x04') goto LAB_0c2aff1e;
      goto LAB_0c2b019e;
    }
LAB_0c2affda:
    cVar8 = *(char *)(param_2 + 8);
    if (param_3 == (char *)0x0) {
      if (cVar8 == '\x02') {
        iVar12 = *(int *)(param_2 + 0x34);
        if (iVar12 == 0) {
          iVar12 = *(int *)(param_2 + 0x10);
          if (iVar12 == 0) goto LAB_0c2b019e;
        }
        else {
          uVar9 = func_0x0c5975d8(iVar12);
          iVar6 = 0;
          do {
            uVar11 = *(undefined4 *)(iVar6 * 8 + 0x2cd96e9c);
            uVar5 = func_0x0c5975d8(uVar11);
            if ((uVar5 <= uVar9) &&
               (iVar1 = FUN_0c2be414((uVar9 - uVar5) + iVar12,uVar11), iVar1 != 0)) {
              param_3 = *(char **)(iVar6 * 8 + 0x2cd96ea0);
              if (param_3 != (char *)0x0) {
                cVar8 = *(char *)(param_2 + 8);
                goto joined_r0x0c2b0286;
              }
              break;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 10);
          iVar12 = *(int *)(param_2 + 0x10);
          if (iVar12 == 0) {
LAB_0c2b03bc:
            cVar8 = *(char *)(param_2 + 8);
LAB_0c2b03be:
            if (*(int *)(param_2 + 0x34) == 0) goto LAB_0c2b0358;
            if (cVar8 != '\x04') {
              FUN_0c2be474(0x2cbe6270,0x2cbeb44c,10);
              iVar6 = 0;
              param_3 = (char *)0x2cbe6270;
              piVar13 = *(int **)(param_2 + 0x2c);
              iVar12 = 0;
              goto LAB_0c2afe14;
            }
            param_3 = (char *)0x2cbe6270;
            piVar13 = *(int **)(param_2 + 0x2c);
            goto LAB_0c2aff22;
          }
        }
        uVar9 = func_0x0c5975d8(iVar12);
        iVar6 = 0;
        while( true ) {
          uVar11 = *(undefined4 *)(iVar6 * 8 + 0x2cd96e9c);
          uVar5 = func_0x0c5975d8(uVar11);
          if ((uVar5 <= uVar9) &&
             (iVar1 = FUN_0c2be414((uVar9 - uVar5) + iVar12,uVar11), iVar1 != 0)) break;
          iVar6 = iVar6 + 1;
          if (iVar6 == 10) goto LAB_0c2b03bc;
        }
        param_3 = *(char **)(iVar6 * 8 + 0x2cd96ea0);
        cVar8 = *(char *)(param_2 + 8);
        if (param_3 == (char *)0x0) goto LAB_0c2b03be;
joined_r0x0c2b0286:
        if (cVar8 != '\x04') goto LAB_0c2b0052;
LAB_0c2aff1e:
        piVar13 = *(int **)(param_2 + 0x2c);
      }
      else {
        if (cVar8 != '\x04') {
          iVar12 = *(int *)(param_2 + 0x34);
          if (iVar12 != 0) {
            uVar9 = func_0x0c5975d8(iVar12);
            iVar6 = 0;
            do {
              uVar11 = *(undefined4 *)(iVar6 * 8 + 0x2cd96e9c);
              uVar5 = func_0x0c5975d8(uVar11);
              if ((uVar5 <= uVar9) &&
                 (iVar1 = FUN_0c2be414((uVar9 - uVar5) + iVar12,uVar11), iVar1 != 0)) {
                param_3 = *(char **)(iVar6 * 8 + 0x2cd96ea0);
                if (*(char *)(param_2 + 8) == '\x04') goto LAB_0c2aff1e;
                if (param_3 == (char *)0x0) goto LAB_0c2b019e;
                goto LAB_0c2b0052;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 != 10);
            cVar8 = *(char *)(param_2 + 8);
LAB_0c2b0358:
            if (cVar8 == '\x04') {
              param_3 = (char *)0x0;
              piVar13 = *(int **)(param_2 + 0x2c);
              goto LAB_0c2aff22;
            }
          }
LAB_0c2b019e:
          iVar12 = 0;
          piVar13 = *(int **)(param_2 + 0x2c);
          param_3 = pcVar10;
          iVar6 = iVar12;
          goto LAB_0c2afe14;
        }
        param_3 = (char *)0x2cbeb3f4;
        piVar13 = *(int **)(param_2 + 0x2c);
      }
    }
    else {
      if (cVar8 != '\x04') {
LAB_0c2b0052:
        iVar12 = FUN_0c2be474(param_3,0x2cbeb44c,10);
        if (iVar12 != 0) {
          uVar9 = (uint)(byte)param_3[10];
          if (uVar9 < 0xe) {
            if ((0x2601U >> uVar9 & 1) != 0) {
LAB_0c2b0192:
              if ((param_5 == '\0') || (*(int *)(param_2 + 0x34) == 0)) goto LAB_0c2b019e;
            }
          }
          else if ((uVar9 == 0x20) || (uVar9 == 0x3b)) goto LAB_0c2b0192;
          iVar12 = 0;
        }
        piVar13 = *(int **)(param_2 + 0x2c);
        iVar6 = iVar12;
        goto LAB_0c2afe14;
      }
      piVar13 = *(int **)(param_2 + 0x2c);
    }
LAB_0c2aff22:
    iVar6 = *(int *)(param_2 + 0x20);
    if (iVar6 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar6 + 0xc;
    }
  }
  else {
    param_3 = pcVar10;
    if (*(char *)(param_2 + 8) == '\x04') goto LAB_0c2aff22;
    iVar12 = 0;
    iVar6 = 0;
  }
LAB_0c2afe14:
  if (piVar13 != (int *)0x0) {
LAB_0c2afe26:
    iVar1 = FUN_0c2be474(*piVar13,0x2cbeb458,0x13);
    if ((iVar1 == 0) || (iVar1 = *piVar13, *(char *)(iVar1 + 0x13) != ':')) goto LAB_0c2aff34;
    pcVar10 = (char *)(iVar1 + 0x14);
    cVar8 = *(char *)(iVar1 + 0x14);
    while (cVar8 == ' ') {
      pcVar10 = pcVar10 + 1;
      cVar8 = *pcVar10;
    }
    goto LAB_0c2afe50;
  }
LAB_0c2aff3e:
  if (param_4 == 0) {
    if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
LAB_0c2b01b0:
      param_4 = 0x2cbeb404;
      iVar2 = FUN_0c2be414(0x2cbeb404,0x2cbeb404);
      iVar1 = *(int *)(param_2 + 0x38);
      goto joined_r0x0c2b01c0;
    }
    if (param_3 != (char *)0x0) {
      iVar1 = FUN_0c2be474(param_3,0x2cbeb46c,10);
      if (iVar1 == 0) goto LAB_0c2b01b0;
      goto LAB_0c2afe56;
    }
LAB_0c2b0084:
    piVar13 = *(int **)(param_2 + 0x2c);
    if (piVar13 != (int *)0x0) {
LAB_0c2afe84:
      iVar12 = FUN_0c2be474(*piVar13,0x2cbeb4b4,0x19);
      if ((iVar12 == 0) || (iVar12 = *piVar13, *(char *)(iVar12 + 0x19) != ':')) goto LAB_0c2affa4;
      pcVar10 = (char *)(iVar12 + 0x1a);
      cVar8 = *(char *)(iVar12 + 0x1a);
      while (cVar8 == ' ') {
        pcVar10 = pcVar10 + 1;
        cVar8 = *pcVar10;
      }
      goto LAB_0c2afeb2;
    }
    piVar13 = *(int **)(param_2 + 0x58);
    if (piVar13 != (int *)0x0) {
LAB_0c2affb6:
      iVar12 = *piVar13;
      if (iVar12 != 0) {
LAB_0c2affbe:
        iVar12 = FUN_0c2afd28(param_2 + 0x28,0x2cbeb4d0,iVar12);
        if (iVar12 != 0) {
          return iVar12;
        }
      }
    }
LAB_0c2afeb2:
    cVar8 = *(char *)(param_2 + 8);
LAB_0c2afeb4:
    if (*(char *)(param_2 + 0x48) == '\x01') {
      *(undefined1 *)(param_2 + 0x48) = 1;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x28);
    }
    if (cVar8 != '\x04') {
      return 0;
    }
LAB_0c2b00a8:
    if (iVar6 == 0) {
      return 0;
    }
    if (param_3 != (char *)0x0) goto LAB_0c2b00b2;
  }
  else {
    iVar2 = FUN_0c2be414(param_4,0x2cbeb404);
    iVar1 = *(int *)(param_2 + 0x38);
joined_r0x0c2b01c0:
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_2 + 0x34);
        if (iVar1 == 0) goto LAB_0c2afe50;
LAB_0c2b01f4:
        iVar4 = FUN_0c2ae7f0(param_1,iVar1,param_5);
        if (iVar4 != 0) {
          uVar7 = 0x2ccef414;
          iStack_34 = 0;
          iVar2 = 0x2cbeb410;
          iVar3 = 0x2ccef414;
          iVar14 = 0x2cc04d94;
          iVar1 = iVar4;
          uVar11 = uVar7;
          goto LAB_0c2b0114;
        }
      }
      else {
LAB_0c2aff5c:
        iVar3 = FUN_0c2ae7f0(param_1,iVar1,param_5);
        if (iVar3 != 0) {
          iStack_34 = iVar3;
          if (*(int *)(param_2 + 0x34) == 0) {
            iVar4 = 0x2ccef414;
            uVar7 = 0x2cbeb420;
            iVar1 = 0;
            iVar2 = iVar4;
            uVar11 = 0x2cc04d94;
            iVar14 = iVar4;
          }
          else {
            iVar4 = FUN_0c2ae7f0(param_1,*(int *)(param_2 + 0x34),param_5);
            if (iVar4 == 0) goto LAB_0c2b0206;
            uVar7 = 0x2cbeb420;
            iVar1 = iVar4;
            iVar2 = 0x2cbeb410;
            uVar11 = 0x2cc04d94;
            iVar14 = 0x2cc04d94;
          }
          goto LAB_0c2b0114;
        }
      }
      iVar3 = 0;
LAB_0c2b0206:
      (*pcRam200d3014)(iVar3);
      (*pcRam200d3014)(0);
      return 0x1b;
    }
    if (iVar1 != 0) goto LAB_0c2aff5c;
    iVar1 = *(int *)(param_2 + 0x34);
    if (iVar1 != 0) goto LAB_0c2b01f4;
    uVar7 = 0x2ccef414;
    iVar3 = 0x2ccef414;
    uVar11 = 0x2ccef414;
    iVar4 = 0x2ccef414;
    iVar2 = 0x2ccef414;
    iVar14 = 0x2ccef414;
    iVar1 = 0;
    iStack_34 = 0;
LAB_0c2b0114:
    iVar2 = FUN_0c2afd28(param_2 + 0x28,0x2cbeb478,param_4,uVar7,iVar3,uVar11,iVar2,iVar4,iVar14);
    (*pcRam200d3014)(iStack_34);
    (*pcRam200d3014)(iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
LAB_0c2afe50:
    if (param_3 == (char *)0x0) goto LAB_0c2b0084;
LAB_0c2afe56:
    if (iVar12 == 0) {
      iVar1 = 0x2ccef414;
      iVar12 = iVar1;
    }
    else {
      iVar1 = 0x2cbeb42c;
    }
    iVar12 = FUN_0c2afd28(param_2 + 0x28,0x2cbeb49c,param_3,iVar1,iVar12);
    if (iVar12 != 0) {
      return iVar12;
    }
    piVar13 = *(int **)(param_2 + 0x2c);
    if (piVar13 != (int *)0x0) goto LAB_0c2afe84;
LAB_0c2affae:
    piVar13 = *(int **)(param_2 + 0x58);
    if (piVar13 != (int *)0x0) goto LAB_0c2affb6;
    cVar8 = *(char *)(param_2 + 8);
    if ((param_3 == (char *)0x0) || (param_5 != '\0')) goto LAB_0c2afeb4;
    if (cVar8 != '\x04') {
      iVar12 = 0x2cbeb438;
      goto LAB_0c2affbe;
    }
    if (*(char *)(param_2 + 0x48) == '\x01') {
      *(undefined1 *)(param_2 + 0x48) = 1;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x28);
      goto LAB_0c2b00a8;
    }
    if (iVar6 == 0) {
      return 0;
    }
LAB_0c2b00b2:
    iVar12 = FUN_0c2be474(param_3,0x2cbea6a4,0x13);
    if (iVar12 != 0) {
      uVar9 = (uint)(byte)param_3[0x13];
      if (uVar9 < 0xe) {
        if ((int)((0x2601U >> uVar9) << 0x1f) < 0) {
LAB_0c2b02a8:
          uVar11 = 0x2cbeb440;
          goto LAB_0c2b00c4;
        }
      }
      else if ((uVar9 == 0x20) || (uVar9 == 0x3b)) goto LAB_0c2b02a8;
    }
  }
  uVar11 = 0;
LAB_0c2b00c4:
  iVar12 = *(int *)(iVar6 + 4);
  while( true ) {
    if (iVar12 == 0) {
      return 0;
    }
    iVar6 = FUN_0c2afdc8(param_1,iVar12,0,uVar11,param_5);
    if (iVar6 != 0) break;
    iVar12 = *(int *)(iVar12 + 4);
  }
  return iVar6;
LAB_0c2affd2:
  piVar13 = (int *)piVar13[1];
  if (piVar13 == (int *)0x0) goto LAB_0c2affda;
  goto LAB_0c2afeee;
LAB_0c2aff34:
  piVar13 = (int *)piVar13[1];
  if (piVar13 == (int *)0x0) goto LAB_0c2aff3e;
  goto LAB_0c2afe26;
LAB_0c2affa4:
  piVar13 = (int *)piVar13[1];
  if (piVar13 == (int *)0x0) goto LAB_0c2affae;
  goto LAB_0c2afe84;
}


