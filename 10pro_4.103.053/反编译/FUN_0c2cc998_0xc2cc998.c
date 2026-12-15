// FUN_0c2cc998 @ 0xc2cc998  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2cc998(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *unaff_r6;
  bool bVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbStack_550;
  byte *pbStack_544;
  byte *pbStack_540;
  byte *pbStack_53c;
  byte *pbStack_538;
  int iStack_534;
  byte *pbStack_530;
  byte *pbStack_528;
  int iStack_524;
  byte *pbStack_518;
  byte *pbStack_514;
  undefined1 auStack_510 [128];
  undefined1 auStack_490 [128];
  byte abStack_410 [1004];
  
  pbVar11 = (byte *)*param_3;
  pbStack_518 = pbVar11;
  func_0x0c596e18(auStack_510,0,0x80);
  func_0x0c596e18(auStack_490,0,0x80);
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  *param_8 = 0;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  bVar18 = false;
  while( true ) {
    if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
    bVar18 = true;
    pbVar11 = pbVar11 + 1;
  }
  if (bVar18) {
    pbStack_518 = pbVar11;
  }
  pbVar2 = (byte *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
  *param_4 = pbVar2;
  pbVar20 = pbStack_514;
  if ((pbVar2 == pbVar11) && (pbVar11 < pbStack_514)) {
    bVar18 = false;
    pbVar2 = pbStack_514;
    do {
      pbVar20 = pbVar2 + -1;
      pbVar2 = pbVar2 + -1;
      if ((*pbVar20 != 0x20) && (4 < *pbVar20 - 9)) {
        pbVar20 = pbStack_514;
        if (bVar18) {
          pbVar20 = unaff_r6;
        }
        break;
      }
      bVar18 = true;
      unaff_r6 = pbVar2;
      pbVar20 = pbVar11;
    } while (pbVar11 != pbVar2);
  }
  pbStack_514 = pbVar20;
  uVar9 = (uint)*pbStack_518;
  *pbStack_514 = 0;
  if (uVar9 == 0x3b) {
    pbVar2 = (byte *)0x0;
    pbVar20 = (byte *)0x0;
    pbStack_528 = (byte *)0x0;
    iStack_524 = 0;
    pbVar11 = (byte *)0x0;
joined_r0x0c2cca54:
    while (pbVar12 = pbStack_518, pbVar12 != (byte *)0x0) {
      pbVar16 = pbVar12 + 1;
      bVar10 = pbVar12[1];
      pbStack_518 = pbVar16;
      if (0xd < bVar10) goto LAB_0c2ccaea;
      if (bVar10 < 9) goto joined_r0x0c2ccaf8;
    }
    pbStack_518 = (byte *)0x1;
    pbVar16 = pbStack_518;
    goto joined_r0x0c2ccaf8;
  }
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 == (undefined4 *)0x0) {
    iStack_524 = 0;
    goto LAB_0c2cce20;
  }
  pbStack_528 = (byte *)0x0;
  iStack_524 = 0;
LAB_0c2cce18:
  *param_7 = pbStack_528;
LAB_0c2cce20:
  *param_8 = iStack_524;
  *param_3 = pbStack_518;
  return uVar9;
LAB_0c2ccaea:
  if (bVar10 == 0x20) goto joined_r0x0c2cca54;
joined_r0x0c2ccaf8:
  pbStack_518 = pbVar16;
  iVar4 = iStack_524;
  if (pbVar11 == (byte *)0x0) {
    iVar3 = FUN_0c2be474(pbVar16,0x2cbefbbc,5);
    if (iVar3 == 0) {
      iVar3 = FUN_0c2be474(pbVar16,0x2cbef578,9);
      if (iVar3 != 0) goto LAB_0c2ccd1a;
      iVar3 = FUN_0c2be474(pbVar16,0x2cbefd14,8);
      if (iVar3 != 0) goto LAB_0c2ccb24;
      iVar3 = FUN_0c2be474(pbVar16,0x2cbefd20,8);
      if (iVar3 == 0) {
        pcVar6 = (char *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        if (*pcVar6 != '\0') {
          FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefcac,pcVar6);
        }
        goto LAB_0c2ccb7a;
      }
LAB_0c2ccaa4:
      bVar18 = false;
      pbVar11 = pbVar12 + 9;
      while( true ) {
        if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
        bVar18 = true;
        pbVar11 = pbVar11 + 1;
      }
      pbStack_518 = pbVar12 + 9;
      if (bVar18) {
        pbStack_518 = pbVar11;
      }
      pbStack_528 = (byte *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
      pbVar12 = pbStack_514;
      if ((pbStack_528 == pbVar11) && (pbVar11 < pbStack_514)) {
        bVar18 = false;
        pbVar16 = pbStack_550;
        pbStack_550 = pbStack_514;
        do {
          pbVar12 = pbStack_550 + -1;
          pbStack_550 = pbStack_550 + -1;
          if ((*pbVar12 != 0x20) && (4 < *pbVar12 - 9)) {
            pbVar12 = pbStack_514;
            if (bVar18) {
              pbVar12 = pbVar16;
            }
            break;
          }
          bVar18 = true;
          pbVar16 = pbStack_550;
          pbVar12 = pbStack_550;
        } while (pbStack_550 != pbVar11);
      }
LAB_0c2ccade:
      pbStack_514 = pbVar12;
      uVar9 = (uint)*pbStack_518;
      *pbStack_514 = 0;
LAB_0c2ccb7a:
      iStack_524 = iVar4;
      if (uVar9 != 0x3b) goto LAB_0c2ccdf8;
      pbVar11 = (byte *)0x0;
      goto joined_r0x0c2cca54;
    }
    bVar18 = false;
    pbVar20 = pbVar12 + 6;
    while( true ) {
      if ((*pbVar20 != 0x20) && (4 < *pbVar20 - 9)) break;
      bVar18 = true;
      pbVar20 = pbVar20 + 1;
    }
    pbStack_518 = pbVar12 + 6;
    if (bVar18) {
      pbStack_518 = pbVar20;
    }
    iVar4 = FUN_0ca46c20(pbVar20,0x2cbefbc4,auStack_510,auStack_490);
    if (iVar4 != 2) {
      FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefbdc);
      FUN_0c2bcfd8(iStack_524);
      return 0xffffffff;
    }
    iVar4 = func_0x0c5975d8(auStack_510);
    iVar3 = func_0x0c5975d8(auStack_490);
    iVar4 = iVar4 + iVar3 + 1;
    uVar9 = (uint)pbVar20[iVar4];
    pbVar16 = pbVar20 + iVar4;
    pbStack_518 = pbVar16;
    if (uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      bVar18 = false;
      pbVar11 = pbVar16;
      pbVar12 = pbVar16;
      while( true ) {
        pbVar12 = pbVar12 + 1;
        if (uVar9 == 0x3b) goto LAB_0c2ccf98;
        if (param_2 == uVar9) break;
        if (uVar9 < 0xe) {
          if (uVar9 < 9) {
            pbVar11 = pbVar12;
          }
          bVar10 = *pbVar12;
        }
        else {
          if (uVar9 != 0x20) {
            pbVar11 = pbVar12;
          }
          bVar10 = *pbVar12;
        }
        uVar9 = (uint)bVar10;
        bVar18 = true;
        pbStack_540 = pbVar12;
        if (uVar9 == 0) {
          param_2 = 0;
          pbStack_544 = pbVar12;
          goto joined_r0x0c2ccf92;
        }
      }
      pbStack_544 = pbVar16;
      if (bVar18) {
        pbStack_544 = pbStack_540;
      }
joined_r0x0c2ccf92:
      pbVar16 = pbVar11;
      uVar9 = param_2;
      pbVar12 = pbStack_544;
joined_r0x0c2ccdf2:
      pbStack_518 = pbVar12;
      if (pbVar16 == (byte *)0x0) goto LAB_0c2ccdf8;
    }
  }
  else {
    iVar3 = FUN_0c2be474(pbVar16,0x2cbef578,9);
    if (iVar3 != 0) {
      *pbVar11 = 0;
LAB_0c2ccd1a:
      bVar18 = false;
      pbVar11 = pbVar12 + 10;
      while( true ) {
        if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
        bVar18 = true;
        pbVar11 = pbVar11 + 1;
      }
      pbStack_518 = pbVar12 + 10;
      if (bVar18) {
        pbStack_518 = pbVar11;
      }
      pbVar2 = (byte *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
      pbVar12 = pbStack_514;
      if ((pbVar11 == pbVar2) && (pbVar2 < pbStack_514)) {
        bVar18 = false;
        pbVar11 = pbStack_530;
        pbStack_530 = pbStack_514;
        do {
          pbVar12 = pbStack_530 + -1;
          pbStack_530 = pbStack_530 + -1;
          if ((*pbVar12 != 0x20) && (4 < *pbVar12 - 9)) {
            pbVar12 = pbStack_514;
            if (bVar18) {
              pbVar12 = pbVar11;
            }
            break;
          }
          bVar18 = true;
          pbVar11 = pbStack_530;
          pbVar12 = pbVar2;
        } while (pbVar2 != pbStack_530);
      }
      goto LAB_0c2ccade;
    }
    iVar3 = FUN_0c2be474(pbVar16,0x2cbefd14,8);
    if (iVar3 != 0) {
      *pbVar11 = 0;
LAB_0c2ccb24:
      uVar9 = (uint)pbVar12[9];
      pbVar12 = pbVar12 + 9;
      if ((uVar9 == 0x40) || (uVar9 == 0x3c)) {
        do {
          while( true ) {
            pbVar12 = pbVar12 + 1;
            bVar10 = *pbVar12;
            if (0xd < bVar10) break;
            if (bVar10 < 9) goto LAB_0c2ccb9a;
          }
        } while (bVar10 == 0x20);
LAB_0c2ccb9a:
        pbStack_518 = pbVar12;
        pbVar16 = (byte *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
        pbVar11 = pbStack_514;
        if ((pbVar12 == pbVar16) && (pbVar16 < pbStack_514)) {
          bVar18 = false;
          pbVar12 = pbStack_53c;
          pbStack_53c = pbStack_514;
          do {
            pbVar11 = pbStack_53c + -1;
            pbStack_53c = pbStack_53c + -1;
            if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) {
              pbVar11 = pbStack_514;
              if (bVar18) {
                pbVar11 = pbVar12;
              }
              break;
            }
            bVar18 = true;
            pbVar12 = pbStack_53c;
            pbVar11 = pbVar16;
          } while (pbStack_53c != pbVar16);
        }
        pbStack_514 = pbVar11;
        bVar18 = false;
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        iVar3 = FUN_0ca46f2c(pbVar16,0x2cc4f8ec);
        if (iVar3 == 0) {
          uVar15 = *(undefined4 *)(param_1 + 0x2c0);
          puVar7 = (undefined4 *)FUN_0ca40254();
          uVar8 = FUN_0ca4e8c0(*puVar7);
          FUN_0c2d1c04(uVar15,0x2cbefc04,pbVar16,uVar8);
        }
        else {
          func_0x0c596e18(abStack_410,0,999);
          uVar13 = 0;
          iStack_534 = 1;
          iVar4 = 0;
LAB_0c2ccbea:
          iVar5 = FUN_0ca47568(iVar3);
          iVar19 = iVar4;
          while (iVar5 != -1) {
            iVar4 = iVar19;
            if (iVar19 == 0) {
              if ((iVar5 != 0x20) && (iVar5 != 9)) {
                if (3 < iVar5 - 10U) break;
                if (iVar5 == 0xd) goto LAB_0c2ccbea;
                if (iVar5 == 10) goto LAB_0c2ccc12;
              }
LAB_0c2ccc9a:
              iVar4 = iVar19 + 1;
              if (bVar18) goto LAB_0c2ccbea;
              if (uVar13 != 0x3e6) {
                if (uVar13 < 999) goto LAB_0c2cccae;
                goto LAB_0c2ccbea;
              }
              FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefc5c,pbVar16,iStack_534);
              bVar10 = 0x20;
              goto LAB_0c2cccb2;
            }
            if (iVar5 != 10) {
              if (iVar5 != 0xd) goto LAB_0c2ccc9a;
              goto LAB_0c2ccbea;
            }
LAB_0c2ccc12:
            iStack_534 = iStack_534 + 1;
            iVar5 = FUN_0ca47568(iVar3);
            bVar18 = false;
            iVar19 = 0;
          }
          pbVar11 = abStack_410 + uVar13;
          do {
            while( true ) {
              uVar14 = uVar13;
              iVar4 = iStack_524;
              if (uVar14 == 0) goto LAB_0c2ccc64;
              pbVar11 = pbVar11 + -1;
              bVar10 = *pbVar11;
              uVar13 = uVar14 - 1;
              if (0xd < bVar10) break;
              if (bVar10 < 9) goto LAB_0c2ccc48;
            }
          } while (bVar10 == 0x20);
LAB_0c2ccc48:
          abStack_410[uVar14] = 0;
          iVar4 = FUN_0c2bcf8c(iStack_524,abStack_410);
          if (iVar4 == 0) {
            FUN_0c2d1c7c(*(undefined4 *)(param_1 + 0x2c0),0x2cbefc1c);
            FUN_0ca47014(iVar3);
            goto LAB_0c2cd148;
          }
LAB_0c2ccc64:
          iStack_524 = iVar4;
          if (0xd < iVar5) {
            if ((iVar5 != 0x23) || (iVar19 != 0)) goto LAB_0c2cd002;
            bVar18 = true;
            uVar13 = 0;
            iVar4 = 1;
            goto LAB_0c2ccbea;
          }
          if (iVar5 != -1) {
LAB_0c2cd002:
            if (bVar18) {
              uVar13 = 0;
              iVar4 = iVar19 + 1;
            }
            else {
              uVar13 = 0;
LAB_0c2cccae:
              bVar10 = (byte)iVar5;
LAB_0c2cccb2:
              bVar18 = false;
              abStack_410[uVar13] = bVar10;
              uVar13 = uVar13 + 1;
              iVar4 = iVar19 + 1;
            }
            goto LAB_0c2ccbea;
          }
          iVar4 = FUN_0ca47c1c(iVar3);
          if (iVar4 != 0) {
            uVar15 = *(undefined4 *)(param_1 + 0x2c0);
            puVar7 = (undefined4 *)FUN_0ca40254();
            uVar8 = FUN_0ca4e8c0(*puVar7);
            FUN_0c2d1c7c(uVar15,0x2cbefc3c,pbVar16,uVar8);
            FUN_0ca47014(iVar3);
LAB_0c2cd148:
            FUN_0c2bcfd8(iStack_524);
            return 0xffffffff;
          }
          FUN_0ca47014(iVar3);
          iVar4 = iStack_524;
        }
      }
      else {
        bVar18 = false;
        pbVar11 = pbVar12;
        while ((uVar9 == 0x20 || (uVar9 - 9 < 5))) {
          bVar18 = true;
          pbVar11 = pbVar11 + 1;
          uVar9 = (uint)*pbVar11;
        }
        pbStack_518 = pbVar12;
        if (bVar18) {
          pbStack_518 = pbVar11;
        }
        pbVar16 = (byte *)FUN_0c2cc760(param_1,&pbStack_518,&pbStack_514,param_2);
        pbVar12 = pbStack_514;
        if ((pbVar16 == pbVar11) && (pbVar11 < pbStack_514)) {
          bVar18 = false;
          pbVar17 = pbStack_538;
          do {
            pbVar1 = pbVar12 + -1;
            pbVar12 = pbVar12 + -1;
            pbStack_538 = pbVar12;
            if ((*pbVar1 != 0x20) && (4 < *pbVar1 - 9)) {
              pbVar12 = pbStack_514;
              if (bVar18) {
                pbVar12 = pbVar17;
              }
              break;
            }
            bVar18 = true;
            pbVar17 = pbVar12;
          } while (pbVar12 != pbVar11);
        }
        pbStack_514 = pbVar12;
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        iVar4 = FUN_0c2bcf8c(iStack_524,pbVar16);
        if (iVar4 == 0) {
          FUN_0c2d1c7c(*(undefined4 *)(param_1 + 0x2c0),0x2cbefc8c);
          FUN_0c2bcfd8(iStack_524);
          return 0xffffffff;
        }
      }
      goto LAB_0c2ccb7a;
    }
    iVar3 = FUN_0c2be474(pbVar16,0x2cbefd20,8);
    if (iVar3 != 0) {
      *pbVar11 = 0;
      goto LAB_0c2ccaa4;
    }
    uVar13 = (uint)pbVar12[1];
    uVar9 = 0;
    if (uVar13 != 0) {
      bVar18 = false;
      pbVar12 = pbVar16;
      while (pbVar12 = pbVar12 + 1, pbVar11 = pbVar16, uVar13 != 0x3b) {
        if (uVar13 == param_2) {
          uVar9 = param_2;
          pbVar12 = pbStack_518;
          if (bVar18) goto joined_r0x0c2ccf92;
          goto joined_r0x0c2ccdf2;
        }
        if (uVar13 < 0xe) {
          if (uVar13 < 9) {
            pbVar16 = pbVar12;
          }
          bVar10 = *pbVar12;
        }
        else {
          if (uVar13 != 0x20) {
            pbVar16 = pbVar12;
          }
          bVar10 = *pbVar12;
        }
        uVar13 = (uint)bVar10;
        bVar18 = true;
        pbStack_544 = pbVar12;
        if (uVar13 == 0) goto joined_r0x0c2ccdf2;
      }
      if (bVar18) {
        pbStack_518 = pbStack_544;
      }
      goto joined_r0x0c2cca54;
    }
  }
  *pbVar16 = 0;
LAB_0c2ccdf8:
  *param_5 = pbVar20;
  if (param_6 == (undefined4 *)0x0) {
    if (pbVar2 != (byte *)0x0) {
      FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefcc8,pbVar2);
    }
  }
  else {
    *param_6 = pbVar2;
  }
  pbVar11 = pbStack_518;
  if (param_7 == (undefined4 *)0x0) {
    pbStack_518 = pbVar11;
    if (pbStack_528 != (byte *)0x0) {
      FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefcf0,pbStack_528);
      pbStack_518 = pbVar11;
    }
    goto LAB_0c2cce20;
  }
  goto LAB_0c2cce18;
LAB_0c2ccf98:
  if (bVar18) {
    pbStack_518 = pbStack_540;
  }
  goto joined_r0x0c2cca54;
}


