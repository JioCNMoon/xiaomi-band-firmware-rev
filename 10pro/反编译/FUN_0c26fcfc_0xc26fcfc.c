// FUN_0c26fcfc @ 0xc26fcfc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c26fcfc(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 uVar13;
  int iVar14;
  byte *unaff_r4;
  undefined4 uVar15;
  uint unaff_r5;
  uint uVar16;
  uint uVar17;
  undefined4 *unaff_r7;
  byte *pbVar18;
  uint uVar19;
  int unaff_r11;
  byte *pbVar20;
  
LAB_0c26f8c4:
  uVar16 = 0;
  uVar5 = unaff_r7[9];
  uVar19 = (uint)*(byte *)unaff_r7[0xe];
  *param_2 = 0;
  iVar6 = aKz(uVar5,0x2cc97100);
  if (iVar6 == 0) {
    uVar15 = *(undefined4 *)(unaff_r11 + 0x2c0);
    puVar10 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar10);
    FUN_0c2747fc(uVar15,0x2cb484d8,unaff_r7[9],uVar5);
  }
  else {
    func_0x0c4c8980(unaff_r7 + 0x50,0,999);
    unaff_r7[7] = 1;
    unaff_r7[0xc] = 0;
    iVar8 = 0;
LAB_0c26f8f4:
    iVar7 = FUN_0c12b3b4(iVar6);
    iVar14 = iVar8;
    while (iVar7 != -1) {
      iVar8 = iVar14;
      if (iVar14 == 0) {
        if ((iVar7 != 0x20) && (iVar7 != 9)) {
          if (3 < iVar7 - 10U) break;
          if (iVar7 == 0xd) goto LAB_0c26f8f4;
          if (iVar7 == 10) goto LAB_0c26f91e;
        }
LAB_0c26f9a6:
        iVar8 = iVar14 + 1;
        if (unaff_r7[0xc] != 0) goto LAB_0c26f8f4;
        if (uVar16 != 0x3e6) {
          if (uVar16 < 999) goto LAB_0c26f9bc;
          goto LAB_0c26f8f4;
        }
        FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48530,unaff_r7[9],unaff_r7[7]);
        uVar13 = 0x20;
        goto LAB_0c26f9c0;
      }
      if (iVar7 != 10) {
        if (iVar7 != 0xd) goto LAB_0c26f9a6;
        goto LAB_0c26f8f4;
      }
LAB_0c26f91e:
      unaff_r7[7] = unaff_r7[7] + 1;
      iVar14 = 0;
      unaff_r7[0xc] = 0;
      iVar7 = FUN_0c12b3b4(iVar6);
    }
    pbVar11 = (byte *)((int)unaff_r7 + uVar16 + 0x140);
    do {
      while( true ) {
        uVar17 = uVar16;
        if (uVar17 == 0) goto LAB_0c26f970;
        pbVar11 = pbVar11 + -1;
        bVar2 = *pbVar11;
        uVar16 = uVar17 - 1;
        if (0xd < bVar2) break;
        if (bVar2 < 9) goto LAB_0c26f954;
      }
    } while (bVar2 == 0x20);
LAB_0c26f954:
    unaff_r7[2] = iVar7;
    uVar5 = unaff_r7[0xb];
    *(undefined1 *)((int)(unaff_r7 + 0x50) + uVar17) = 0;
    iVar8 = FUN_0c25fd30(uVar5,unaff_r7 + 0x50);
    iVar7 = unaff_r7[2];
    if (iVar8 == 0) {
      FUN_0c274878(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb484f0);
      FUN_0c12aea0(iVar6);
      goto LAB_0c26fe42;
    }
    unaff_r7[0xb] = iVar8;
LAB_0c26f970:
    if (0xd < iVar7) {
      if ((iVar7 != 0x23) || (iVar14 != 0)) goto LAB_0c26fd10;
      unaff_r7[0xc] = 1;
      uVar16 = 0;
      iVar8 = 1;
      goto LAB_0c26f8f4;
    }
    if (iVar7 != -1) {
LAB_0c26fd10:
      if (unaff_r7[0xc] == 0) {
        uVar16 = 0;
LAB_0c26f9bc:
        uVar13 = (undefined1)iVar7;
LAB_0c26f9c0:
        *(undefined1 *)((int)unaff_r7 + uVar16 + 0x140) = uVar13;
        uVar16 = uVar16 + 1;
        unaff_r7[0xc] = 0;
        iVar8 = iVar14 + 1;
      }
      else {
        uVar16 = 0;
        iVar8 = iVar14 + 1;
      }
      goto LAB_0c26f8f4;
    }
    iVar8 = FUN_0c12ba1c(iVar6);
    if (iVar8 != 0) {
      uVar15 = *(undefined4 *)(unaff_r11 + 0x2c0);
      puVar10 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar10);
      FUN_0c274878(uVar15,0x2cb48510,unaff_r7[9],uVar5);
      FUN_0c12aea0(iVar6);
LAB_0c26fe42:
      FUN_0c25fd7c(unaff_r7[0xb]);
      return 0xffffffff;
    }
    FUN_0c12aea0(iVar6);
  }
LAB_0c26f888:
  do {
    if (uVar19 != 0x3b) {
LAB_0c26fb0e:
      *(undefined4 *)unaff_r7[0x154] = unaff_r7[0xd];
      if ((undefined4 *)unaff_r7[0x155] == (undefined4 *)0x0) {
        if (unaff_r4 != (byte *)0x0) {
          FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb4859c,unaff_r4);
        }
        uVar5 = unaff_r7[0xe];
      }
      else {
        uVar5 = unaff_r7[0xe];
        *(undefined4 *)unaff_r7[0x155] = unaff_r4;
      }
      if (unaff_r7[0x156] == 0) {
        if (unaff_r7[10] != 0) {
          FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb485c4,unaff_r7[10]);
        }
      }
      else {
        *(undefined4 *)unaff_r7[0x156] = unaff_r7[10];
      }
      *(undefined4 *)unaff_r7[0x157] = unaff_r7[0xb];
      *(undefined4 *)unaff_r7[1] = uVar5;
      return uVar19;
    }
    pbVar11 = (byte *)0x0;
LAB_0c26f894:
    pbVar18 = (byte *)unaff_r7[0xe];
    do {
      while( true ) {
        pbVar4 = pbVar18;
        if (pbVar4 == (byte *)0x0) {
          pbVar18 = (byte *)0x1;
          unaff_r7[0xe] = 1;
          goto joined_r0x0c26f806;
        }
        pbVar18 = pbVar4 + 1;
        bVar2 = pbVar4[1];
        if (0xd < bVar2) break;
        if (bVar2 < 9) goto LAB_0c26f7fc;
      }
    } while (bVar2 == 0x20);
LAB_0c26f7fc:
    unaff_r7[0xe] = pbVar18;
joined_r0x0c26f806:
    uVar19 = unaff_r5;
    if (pbVar11 == (byte *)0x0) {
      iVar6 = FUN_0c261220(pbVar18,0x2cb48490,5);
      if (iVar6 == 0) {
        iVar6 = FUN_0c261220(pbVar18,0x2cb47e6c,9);
        if (iVar6 != 0) goto LAB_0c26fa26;
        iVar6 = FUN_0c261220(pbVar18,0x2cb485e8,8);
        if (iVar6 != 0) goto LAB_0c26f832;
        iVar6 = FUN_0c261220(pbVar18,0x2cb485f4,8);
        if (iVar6 != 0) goto LAB_0c26f7b2;
        pcVar9 = (char *)FUN_0c26f53c();
        uVar19 = (uint)*(byte *)unaff_r7[0xe];
        *(undefined1 *)unaff_r7[0xf] = 0;
        if (*pcVar9 != '\0') {
          FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48580,pcVar9);
        }
        goto LAB_0c26f888;
      }
      pbVar11 = pbVar4 + 6;
      do {
        do {
          pbVar18 = pbVar11;
          pbVar11 = pbVar18 + 1;
        } while (*pbVar18 == 0x20);
      } while (*pbVar18 - 9 < 5);
      unaff_r7[0xd] = pbVar18;
      iVar6 = xcE(pbVar18,0x2cb48498,unaff_r7 + 0x10,unaff_r7 + 0x30);
      if (iVar6 != 2) {
        FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb484b0);
        FUN_0c25fd7c(unaff_r7[0xb]);
        return 0xffffffff;
      }
      iVar6 = func_0x0c4c85b0(unaff_r7 + 0x10);
      iVar8 = func_0x0c4c85b0(unaff_r7 + 0x30);
      iVar6 = iVar6 + iVar8 + 1;
      uVar16 = (uint)*(byte *)(unaff_r7[0xd] + iVar6);
      pbVar18 = (byte *)(iVar6 + unaff_r7[0xd]);
      unaff_r7[0xe] = pbVar18;
      if (uVar16 == 0) {
LAB_0c26fde0:
        uVar19 = 0;
        goto LAB_0c26fb08;
      }
      bVar3 = false;
      pbVar4 = (byte *)unaff_r7[4];
      pbVar11 = pbVar18;
      while (pbVar11 = pbVar11 + 1, uVar16 != 0x3b) {
        if (unaff_r5 == uVar16) {
          unaff_r7[4] = pbVar4;
          if (bVar3) {
            unaff_r7[0xe] = pbVar4;
          }
          goto joined_r0x0c26fb06;
        }
        if (uVar16 < 0xe) {
          if (uVar16 < 9) {
            pbVar18 = pbVar11;
          }
          bVar2 = *pbVar11;
        }
        else {
          if (uVar16 != 0x20) {
            pbVar18 = pbVar11;
          }
          bVar2 = *pbVar11;
        }
        uVar16 = (uint)bVar2;
        bVar3 = true;
        pbVar4 = pbVar11;
        if (uVar16 == 0) {
          unaff_r7[0xe] = pbVar11;
          uVar19 = 0;
          goto joined_r0x0c26fb06;
        }
      }
      unaff_r7[4] = pbVar4;
      pbVar11 = pbVar18;
      if (bVar3) {
        unaff_r7[0xe] = pbVar4;
      }
      goto LAB_0c26f894;
    }
    iVar6 = FUN_0c261220(pbVar18,0x2cb47e6c,9);
    if (iVar6 != 0) {
      *pbVar11 = 0;
LAB_0c26fa26:
      bVar3 = false;
      unaff_r7[0xe] = pbVar4 + 10;
      pbVar11 = pbVar4 + 10;
      while( true ) {
        if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
        bVar3 = true;
        pbVar11 = pbVar11 + 1;
      }
      if (bVar3) {
        unaff_r7[0xe] = pbVar11;
      }
      unaff_r4 = (byte *)FUN_0c26f53c();
      pbVar18 = (byte *)unaff_r7[0xf];
      if ((pbVar11 == unaff_r4) && (unaff_r4 < pbVar18)) {
        bVar3 = false;
        pbVar11 = (byte *)unaff_r7[8];
        pbVar4 = pbVar18;
        while( true ) {
          pbVar12 = pbVar4 + -1;
          pbVar4 = pbVar4 + -1;
          if ((*pbVar12 != 0x20) && (4 < *pbVar12 - 9)) break;
          bVar3 = true;
          pbVar11 = pbVar4;
          if (pbVar4 == unaff_r4) {
            unaff_r7[8] = pbVar4;
            unaff_r7[0xf] = unaff_r4;
            pbVar18 = unaff_r4;
            goto LAB_0c26f7ec;
          }
        }
        unaff_r7[8] = pbVar4;
        if (!bVar3) goto LAB_0c26f7ec;
        goto LAB_0c26fa90;
      }
      goto LAB_0c26f7ec;
    }
    unaff_r7[0xc] = 0;
    iVar6 = FUN_0c261220(pbVar18,0x2cb485e8,8);
    unaff_r7[9] = iVar6;
    if (iVar6 == 0) {
      iVar6 = FUN_0c261220(pbVar18,0x2cb485f4,8);
      if (iVar6 == 0) {
        uVar16 = (uint)pbVar4[1];
        if (uVar16 == 0) goto LAB_0c26fde0;
        bVar3 = false;
        pbVar4 = (byte *)unaff_r7[3];
        pbVar11 = pbVar18;
        while( true ) {
          pbVar11 = pbVar11 + 1;
          if (uVar16 == 0x3b) goto LAB_0c26fc3c;
          if (uVar16 == unaff_r5) break;
          if (uVar16 < 0xe) {
            if (uVar16 < 9) {
              pbVar18 = pbVar11;
            }
            bVar2 = *pbVar11;
          }
          else {
            if (uVar16 != 0x20) {
              pbVar18 = pbVar11;
            }
            bVar2 = *pbVar11;
          }
          uVar16 = (uint)bVar2;
          bVar3 = true;
          pbVar4 = pbVar11;
          if (uVar16 == 0) {
            unaff_r7[0xe] = pbVar11;
            uVar19 = 0;
            goto joined_r0x0c26fb06;
          }
        }
        if (bVar3) {
          unaff_r7[0xe] = pbVar4;
        }
joined_r0x0c26fb06:
        if (pbVar18 != (byte *)0x0) {
LAB_0c26fb08:
          *pbVar18 = 0;
        }
        goto LAB_0c26fb0e;
      }
      *pbVar11 = (byte)unaff_r7[9];
LAB_0c26f7b2:
      bVar3 = false;
      unaff_r7[0xe] = pbVar4 + 9;
      pbVar11 = pbVar4 + 9;
      while( true ) {
        if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
        bVar3 = true;
        pbVar11 = pbVar11 + 1;
      }
      if (bVar3) {
        unaff_r7[0xe] = pbVar11;
      }
      pbVar4 = (byte *)FUN_0c26f53c();
      pbVar18 = (byte *)unaff_r7[0xf];
      unaff_r7[10] = pbVar4;
      if ((pbVar4 == pbVar11) && (pbVar11 < pbVar18)) {
        bVar3 = false;
        pbVar4 = (byte *)*unaff_r7;
        pbVar12 = pbVar18;
        do {
          pbVar20 = pbVar12 + -1;
          pbVar12 = pbVar12 + -1;
          if ((*pbVar20 != 0x20) && (4 < *pbVar20 - 9)) {
            *unaff_r7 = pbVar12;
            if (bVar3) {
              unaff_r7[0xf] = pbVar4;
              pbVar18 = pbVar4;
            }
            goto LAB_0c26f7ec;
          }
          bVar3 = true;
          pbVar4 = pbVar12;
        } while (pbVar11 != pbVar12);
        *unaff_r7 = pbVar12;
LAB_0c26fa90:
        unaff_r7[0xf] = pbVar11;
        pbVar18 = pbVar11;
      }
LAB_0c26f7ec:
      uVar19 = (uint)*(byte *)unaff_r7[0xe];
      *pbVar18 = 0;
      goto LAB_0c26f888;
    }
    *pbVar11 = (byte)unaff_r7[0xc];
LAB_0c26f832:
    uVar16 = (uint)pbVar4[9];
    pbVar4 = pbVar4 + 9;
    unaff_r7[0xe] = pbVar4;
    if ((uVar16 == 0x40) || (uVar16 == 0x3c)) break;
    bVar3 = false;
    while ((uVar16 == 0x20 || (uVar16 - 9 < 5))) {
      bVar3 = true;
      pbVar4 = pbVar4 + 1;
      uVar16 = (uint)*pbVar4;
    }
    if (bVar3) {
      unaff_r7[0xe] = pbVar4;
    }
    pbVar18 = (byte *)FUN_0c26f53c();
    pbVar11 = (byte *)unaff_r7[0xf];
    if ((pbVar18 == pbVar4) && (pbVar4 < pbVar11)) {
      bVar3 = false;
      pbVar12 = pbVar11;
      pbVar20 = (byte *)unaff_r7[6];
      do {
        pbVar1 = pbVar12 + -1;
        pbVar12 = pbVar12 + -1;
        if ((*pbVar1 != 0x20) && (4 < *pbVar1 - 9)) {
          unaff_r7[6] = pbVar12;
          if (bVar3) {
            unaff_r7[0xf] = pbVar20;
            pbVar11 = pbVar20;
          }
          goto LAB_0c26f86e;
        }
        bVar3 = true;
        pbVar20 = pbVar12;
      } while (pbVar4 != pbVar12);
      unaff_r7[6] = pbVar12;
      unaff_r7[0xf] = pbVar4;
      pbVar11 = pbVar4;
    }
LAB_0c26f86e:
    uVar19 = (uint)*(byte *)unaff_r7[0xe];
    uVar5 = unaff_r7[0xb];
    *pbVar11 = 0;
    iVar6 = FUN_0c25fd30(uVar5,pbVar18);
    if (iVar6 == 0) {
      FUN_0c274878(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48560);
      FUN_0c25fd7c(unaff_r7[0xb]);
      return 0xffffffff;
    }
    unaff_r7[0xb] = iVar6;
  } while( true );
  while (bVar2 == 0x20) {
LAB_0c26f89c:
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
    if (bVar2 < 0xe) {
      if (bVar2 < 9) break;
      goto LAB_0c26f89c;
    }
  }
  unaff_r7[0xe] = pbVar4;
  pbVar11 = (byte *)FUN_0c26f53c();
  param_2 = (byte *)unaff_r7[0xf];
  unaff_r7[9] = pbVar11;
  if ((pbVar4 == pbVar11) && (pbVar11 < param_2)) {
    bVar3 = false;
    pbVar18 = (byte *)unaff_r7[5];
    pbVar4 = param_2;
    do {
      pbVar12 = pbVar4 + -1;
      pbVar4 = pbVar4 + -1;
      if ((*pbVar12 != 0x20) && (4 < *pbVar12 - 9)) {
        unaff_r7[5] = pbVar4;
        if (bVar3) {
          unaff_r7[0xf] = pbVar18;
          param_2 = pbVar18;
        }
        goto LAB_0c26f8c4;
      }
      bVar3 = true;
      pbVar18 = pbVar4;
    } while (pbVar11 != pbVar4);
    unaff_r7[5] = pbVar4;
    unaff_r7[0xf] = (byte *)unaff_r7[9];
    param_2 = (byte *)unaff_r7[9];
  }
  goto LAB_0c26f8c4;
LAB_0c26fc3c:
  unaff_r7[3] = pbVar4;
  pbVar11 = pbVar18;
  if (bVar3) {
    unaff_r7[0xe] = pbVar4;
  }
  goto LAB_0c26f894;
}


