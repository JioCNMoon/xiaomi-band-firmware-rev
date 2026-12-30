// FUN_0c26f6a8 @ 0xc26f6a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c26f6a8(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int *param_8)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  byte *unaff_r8;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbStack_550;
  byte *pbStack_544;
  byte *pbStack_540;
  byte *pbStack_53c;
  byte *pbStack_538;
  int iStack_534;
  byte *pbStack_530;
  byte *pbStack_528;
  int iStack_524;
  byte *pbStack_51c;
  byte *pbStack_518;
  byte *pbStack_514;
  undefined1 auStack_510 [128];
  undefined1 auStack_490 [128];
  byte abStack_410 [1004];
  
  pbVar13 = (byte *)*param_3;
  pbStack_518 = pbVar13;
  func_0x0c4c8980(auStack_510,0,0x80);
  func_0x0c4c8980(auStack_490,0,0x80);
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  *param_8 = 0;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  bVar1 = false;
  while( true ) {
    if ((*pbVar13 != 0x20) && (4 < *pbVar13 - 9)) break;
    bVar1 = true;
    pbVar13 = pbVar13 + 1;
  }
  if (bVar1) {
    pbStack_518 = pbVar13;
  }
  pbVar2 = (byte *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
  *param_4 = pbVar2;
  pbVar14 = pbStack_514;
  if ((pbVar2 == pbVar13) && (pbVar13 < pbStack_514)) {
    bVar1 = false;
    do {
      pbVar2 = pbVar14 + -1;
      pbVar14 = pbVar14 + -1;
      if ((*pbVar2 != 0x20) && (4 < *pbVar2 - 9)) {
        pbVar14 = pbStack_514;
        if (bVar1) {
          pbVar14 = unaff_r8;
        }
        break;
      }
      bVar1 = true;
      unaff_r8 = pbVar14;
    } while (pbVar14 != pbVar13);
  }
  pbStack_514 = pbVar14;
  uVar9 = (uint)*pbStack_518;
  *pbStack_514 = 0;
  if (uVar9 == 0x3b) {
    pbVar14 = (byte *)0x0;
    iStack_524 = 0;
    pbStack_528 = (byte *)0x0;
    pbStack_51c = (byte *)0x0;
    pbVar13 = (byte *)0x0;
joined_r0x0c26f762:
    while (pbVar2 = pbStack_518, pbVar2 != (byte *)0x0) {
      pbVar18 = pbVar2 + 1;
      bVar11 = pbVar2[1];
      pbStack_518 = pbVar18;
      if (0xd < bVar11) goto LAB_0c26f7f8;
      if (bVar11 < 9) goto joined_r0x0c26f806;
    }
    pbStack_518 = (byte *)0x1;
    pbVar18 = pbStack_518;
    goto joined_r0x0c26f806;
  }
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 == (undefined4 *)0x0) {
    iStack_524 = 0;
    goto LAB_0c26fb36;
  }
  pbStack_528 = (byte *)0x0;
  iStack_524 = 0;
LAB_0c26fb2e:
  *param_7 = pbStack_528;
LAB_0c26fb36:
  *param_8 = iStack_524;
  *param_3 = pbStack_518;
  return uVar9;
LAB_0c26f7f8:
  if (bVar11 == 0x20) goto joined_r0x0c26f762;
joined_r0x0c26f806:
  pbStack_518 = pbVar18;
  iVar4 = iStack_524;
  if (pbVar13 == (byte *)0x0) {
    iVar3 = FUN_0c261220(pbVar18,0x2cb48490,5);
    if (iVar3 == 0) {
      iVar3 = FUN_0c261220(pbVar18,0x2cb47e6c,9);
      if (iVar3 != 0) goto LAB_0c26fa26;
      iVar3 = FUN_0c261220(pbVar18,0x2cb485e8,8);
      if (iVar3 != 0) goto LAB_0c26f832;
      iVar3 = FUN_0c261220(pbVar18,0x2cb485f4,8);
      if (iVar3 == 0) {
        pcVar6 = (char *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        if (*pcVar6 != '\0') {
          FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb48580,pcVar6);
        }
        goto LAB_0c26f888;
      }
LAB_0c26f7b2:
      bVar1 = false;
      pbVar13 = pbVar2 + 9;
      while( true ) {
        if ((*pbVar13 != 0x20) && (4 < *pbVar13 - 9)) break;
        bVar1 = true;
        pbVar13 = pbVar13 + 1;
      }
      pbStack_518 = pbVar2 + 9;
      if (bVar1) {
        pbStack_518 = pbVar13;
      }
      pbStack_528 = (byte *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
      pbVar2 = pbStack_514;
      if ((pbStack_528 == pbVar13) && (pbVar13 < pbStack_514)) {
        bVar1 = false;
        pbVar18 = pbStack_550;
        pbStack_550 = pbStack_514;
        do {
          pbVar10 = pbStack_550 + -1;
          pbStack_550 = pbStack_550 + -1;
          if ((*pbVar10 != 0x20) && (4 < *pbVar10 - 9)) {
            if (bVar1) {
              pbVar2 = pbVar18;
            }
            goto LAB_0c26f7ec;
          }
          bVar1 = true;
          pbVar18 = pbStack_550;
        } while (pbVar13 != pbStack_550);
LAB_0c26fa90:
        pbVar2 = pbVar13;
      }
LAB_0c26f7ec:
      pbStack_514 = pbVar2;
      uVar9 = (uint)*pbStack_518;
      *pbStack_514 = 0;
LAB_0c26f888:
      iStack_524 = iVar4;
      if (uVar9 != 0x3b) goto LAB_0c26fb0e;
      pbVar13 = (byte *)0x0;
      goto joined_r0x0c26f762;
    }
    pbVar13 = pbVar2 + 6;
    do {
      do {
        pbStack_51c = pbVar13;
        pbVar13 = pbStack_51c + 1;
      } while (*pbStack_51c == 0x20);
    } while (*pbStack_51c - 9 < 5);
    iVar4 = xcE(pbStack_51c,0x2cb48498,auStack_510,auStack_490);
    if (iVar4 != 2) {
      FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb484b0);
      FUN_0c25fd7c(iStack_524);
      return 0xffffffff;
    }
    iVar4 = func_0x0c4c85b0(auStack_510);
    iVar3 = func_0x0c4c85b0(auStack_490);
    iVar4 = iVar4 + iVar3 + 1;
    uVar9 = (uint)pbStack_51c[iVar4];
    pbVar18 = pbStack_51c + iVar4;
    pbStack_518 = pbVar18;
    if (uVar9 == 0) goto LAB_0c26fde0;
    bVar1 = false;
    pbVar13 = pbVar18;
    pbVar2 = pbVar18;
    while( true ) {
      pbVar2 = pbVar2 + 1;
      if (uVar9 == 0x3b) goto LAB_0c26fca6;
      if (param_2 == uVar9) break;
      if (uVar9 < 0xe) {
        if (uVar9 < 9) {
          pbVar13 = pbVar2;
        }
        bVar11 = *pbVar2;
      }
      else {
        if (uVar9 != 0x20) {
          pbVar13 = pbVar2;
        }
        bVar11 = *pbVar2;
      }
      uVar9 = (uint)bVar11;
      bVar1 = true;
      pbStack_540 = pbVar2;
      if (uVar9 == 0) {
        param_2 = 0;
        goto joined_r0x0c26fcc0;
      }
    }
    pbVar2 = pbVar18;
    if (bVar1) {
      pbVar2 = pbStack_540;
    }
joined_r0x0c26fcc0:
    uVar9 = param_2;
    pbVar18 = pbVar13;
    pbStack_518 = pbVar2;
joined_r0x0c26fb06:
    if (pbVar18 == (byte *)0x0) goto LAB_0c26fb0e;
  }
  else {
    iVar3 = FUN_0c261220(pbVar18,0x2cb47e6c,9);
    if (iVar3 != 0) {
      *pbVar13 = 0;
LAB_0c26fa26:
      bVar1 = false;
      pbVar13 = pbVar2 + 10;
      while( true ) {
        if ((*pbVar13 != 0x20) && (4 < *pbVar13 - 9)) break;
        bVar1 = true;
        pbVar13 = pbVar13 + 1;
      }
      pbStack_518 = pbVar2 + 10;
      if (bVar1) {
        pbStack_518 = pbVar13;
      }
      pbVar14 = (byte *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
      pbVar2 = pbStack_514;
      if ((pbVar13 == pbVar14) && (pbVar14 < pbStack_514)) {
        bVar1 = false;
        pbVar13 = pbStack_530;
        pbStack_530 = pbStack_514;
        do {
          pbVar2 = pbStack_530 + -1;
          pbStack_530 = pbStack_530 + -1;
          if ((*pbVar2 != 0x20) && (4 < *pbVar2 - 9)) {
            pbVar2 = pbStack_514;
            if (bVar1) goto LAB_0c26fa90;
            break;
          }
          bVar1 = true;
          pbVar13 = pbStack_530;
          pbVar2 = pbVar14;
        } while (pbStack_530 != pbVar14);
      }
      goto LAB_0c26f7ec;
    }
    iVar3 = FUN_0c261220(pbVar18,0x2cb485e8,8);
    if (iVar3 != 0) {
      *pbVar13 = 0;
LAB_0c26f832:
      uVar9 = (uint)pbVar2[9];
      pbVar2 = pbVar2 + 9;
      if ((uVar9 == 0x40) || (uVar9 == 0x3c)) {
        do {
          while( true ) {
            pbVar2 = pbVar2 + 1;
            bVar11 = *pbVar2;
            if (0xd < bVar11) break;
            if (bVar11 < 9) goto LAB_0c26f8a8;
          }
        } while (bVar11 == 0x20);
LAB_0c26f8a8:
        pbStack_518 = pbVar2;
        pbVar18 = (byte *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
        pbVar13 = pbStack_514;
        if ((pbVar2 == pbVar18) && (pbVar18 < pbStack_514)) {
          bVar1 = false;
          pbVar2 = pbStack_53c;
          pbStack_53c = pbStack_514;
          do {
            pbVar13 = pbStack_53c + -1;
            pbStack_53c = pbStack_53c + -1;
            if ((*pbVar13 != 0x20) && (4 < *pbVar13 - 9)) {
              pbVar13 = pbStack_514;
              if (bVar1) {
                pbVar13 = pbVar2;
              }
              break;
            }
            bVar1 = true;
            pbVar2 = pbStack_53c;
            pbVar13 = pbVar18;
          } while (pbVar18 != pbStack_53c);
        }
        pbStack_514 = pbVar13;
        uVar16 = 0;
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        iVar3 = aKz(pbVar18,0x2cc97100);
        if (iVar3 == 0) {
          uVar15 = *(undefined4 *)(param_1 + 0x2c0);
          puVar7 = (undefined4 *)FUN_0c1245bc();
          uVar8 = FUN_0c1306fc(*puVar7);
          FUN_0c2747fc(uVar15,0x2cb484d8,pbVar18,uVar8);
        }
        else {
          func_0x0c4c8980(abStack_410,0,999);
          iStack_534 = 1;
          bVar1 = false;
          iVar4 = 0;
LAB_0c26f8f4:
          iVar5 = FUN_0c12b3b4(iVar3);
          iVar12 = iVar4;
          while (iVar5 != -1) {
            iVar4 = iVar12;
            if (iVar12 == 0) {
              if ((iVar5 != 0x20) && (iVar5 != 9)) {
                if (3 < iVar5 - 10U) break;
                if (iVar5 == 0xd) goto LAB_0c26f8f4;
                if (iVar5 == 10) goto LAB_0c26f91e;
              }
LAB_0c26f9a6:
              iVar4 = iVar12 + 1;
              if (bVar1) goto LAB_0c26f8f4;
              if (uVar16 != 0x3e6) {
                if (uVar16 < 999) goto LAB_0c26f9bc;
                goto LAB_0c26f8f4;
              }
              FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb48530,pbVar18,iStack_534);
              bVar11 = 0x20;
              goto LAB_0c26f9c0;
            }
            if (iVar5 != 10) {
              if (iVar5 != 0xd) goto LAB_0c26f9a6;
              goto LAB_0c26f8f4;
            }
LAB_0c26f91e:
            iStack_534 = iStack_534 + 1;
            iVar12 = 0;
            bVar1 = false;
            iVar5 = FUN_0c12b3b4(iVar3);
          }
          pbVar13 = abStack_410 + uVar16;
          do {
            while( true ) {
              uVar17 = uVar16;
              iVar4 = iStack_524;
              if (uVar17 == 0) goto LAB_0c26f970;
              pbVar13 = pbVar13 + -1;
              bVar11 = *pbVar13;
              uVar16 = uVar17 - 1;
              if (0xd < bVar11) break;
              if (bVar11 < 9) goto LAB_0c26f954;
            }
          } while (bVar11 == 0x20);
LAB_0c26f954:
          abStack_410[uVar17] = 0;
          iVar4 = FUN_0c25fd30(iStack_524,abStack_410);
          if (iVar4 == 0) {
            FUN_0c274878(*(undefined4 *)(param_1 + 0x2c0),0x2cb484f0);
            FUN_0c12aea0(iVar3);
            goto LAB_0c26fe42;
          }
LAB_0c26f970:
          iStack_524 = iVar4;
          if (0xd < iVar5) {
            if ((iVar5 != 0x23) || (iVar12 != 0)) goto LAB_0c26fd10;
            bVar1 = true;
            uVar16 = 0;
            iVar4 = 1;
            goto LAB_0c26f8f4;
          }
          if (iVar5 != -1) {
LAB_0c26fd10:
            if (bVar1) {
              uVar16 = 0;
              iVar4 = iVar12 + 1;
            }
            else {
              uVar16 = 0;
LAB_0c26f9bc:
              bVar11 = (byte)iVar5;
LAB_0c26f9c0:
              abStack_410[uVar16] = bVar11;
              uVar16 = uVar16 + 1;
              bVar1 = false;
              iVar4 = iVar12 + 1;
            }
            goto LAB_0c26f8f4;
          }
          iVar4 = FUN_0c12ba1c(iVar3);
          if (iVar4 != 0) {
            uVar15 = *(undefined4 *)(param_1 + 0x2c0);
            puVar7 = (undefined4 *)FUN_0c1245bc();
            uVar8 = FUN_0c1306fc(*puVar7);
            FUN_0c274878(uVar15,0x2cb48510,pbVar18,uVar8);
            FUN_0c12aea0(iVar3);
LAB_0c26fe42:
            FUN_0c25fd7c(iStack_524);
            return 0xffffffff;
          }
          FUN_0c12aea0(iVar3);
          iVar4 = iStack_524;
        }
      }
      else {
        bVar1 = false;
        pbVar13 = pbVar2;
        while ((uVar9 == 0x20 || (uVar9 - 9 < 5))) {
          bVar1 = true;
          pbVar13 = pbVar13 + 1;
          uVar9 = (uint)*pbVar13;
        }
        pbStack_518 = pbVar2;
        if (bVar1) {
          pbStack_518 = pbVar13;
        }
        pbVar18 = (byte *)FUN_0c26f53c(param_1,&pbStack_518,&pbStack_514,param_2);
        pbVar2 = pbStack_514;
        if ((pbVar18 == pbVar13) && (pbVar13 < pbStack_514)) {
          bVar1 = false;
          pbVar10 = pbStack_514;
          pbVar19 = pbStack_538;
          do {
            pbVar2 = pbVar10 + -1;
            pbVar10 = pbVar10 + -1;
            pbStack_538 = pbVar10;
            if ((*pbVar2 != 0x20) && (4 < *pbVar2 - 9)) {
              pbVar2 = pbStack_514;
              if (bVar1) {
                pbVar2 = pbVar19;
              }
              break;
            }
            bVar1 = true;
            pbVar19 = pbVar10;
            pbVar2 = pbVar13;
          } while (pbVar13 != pbVar10);
        }
        pbStack_514 = pbVar2;
        uVar9 = (uint)*pbStack_518;
        *pbStack_514 = 0;
        iVar4 = FUN_0c25fd30(iStack_524,pbVar18);
        if (iVar4 == 0) {
          FUN_0c274878(*(undefined4 *)(param_1 + 0x2c0),0x2cb48560);
          FUN_0c25fd7c(iStack_524);
          return 0xffffffff;
        }
      }
      goto LAB_0c26f888;
    }
    iVar3 = FUN_0c261220(pbVar18,0x2cb485f4,8);
    if (iVar3 != 0) {
      *pbVar13 = 0;
      goto LAB_0c26f7b2;
    }
    uVar9 = (uint)pbVar2[1];
    if (uVar9 != 0) {
      bVar1 = false;
      pbVar2 = pbVar18;
      while (pbVar2 = pbVar2 + 1, pbVar13 = pbVar18, uVar9 != 0x3b) {
        if (uVar9 == param_2) {
          pbVar2 = pbStack_544;
          uVar9 = param_2;
          if (bVar1) goto joined_r0x0c26fcc0;
          goto joined_r0x0c26fb06;
        }
        if (uVar9 < 0xe) {
          if (uVar9 < 9) {
            pbVar18 = pbVar2;
          }
          bVar11 = *pbVar2;
        }
        else {
          if (uVar9 != 0x20) {
            pbVar18 = pbVar2;
          }
          bVar11 = *pbVar2;
        }
        uVar9 = (uint)bVar11;
        bVar1 = true;
        pbStack_544 = pbVar2;
        if (uVar9 == 0) {
          uVar9 = 0;
          pbStack_518 = pbVar2;
          goto joined_r0x0c26fb06;
        }
      }
      if (bVar1) {
        pbStack_518 = pbStack_544;
      }
      goto joined_r0x0c26f762;
    }
LAB_0c26fde0:
    uVar9 = 0;
  }
  *pbVar18 = 0;
LAB_0c26fb0e:
  *param_5 = pbStack_51c;
  if (param_6 == (undefined4 *)0x0) {
    if (pbVar14 != (byte *)0x0) {
      FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4859c,pbVar14);
    }
  }
  else {
    *param_6 = pbVar14;
  }
  pbVar13 = pbStack_518;
  if (param_7 == (undefined4 *)0x0) {
    pbStack_518 = pbVar13;
    if (pbStack_528 != (byte *)0x0) {
      FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb485c4,pbStack_528);
      pbStack_518 = pbVar13;
    }
    goto LAB_0c26fb36;
  }
  goto LAB_0c26fb2e;
LAB_0c26fca6:
  if (bVar1) {
    pbStack_518 = pbStack_540;
  }
  goto joined_r0x0c26f762;
}


