// FUN_0c26fd1a @ 0xc26fd1a  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c26fd1a(void)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint in_r3;
  byte *unaff_r4;
  uint unaff_r5;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  byte *pbVar14;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *pbVar15;
  
LAB_0c26f9bc:
  in_r3 = in_r3 & 0xff;
LAB_0c26f9c0:
  *(char *)((int)unaff_r7 + unaff_r6 + 0x140) = (char)in_r3;
  unaff_r6 = unaff_r6 + 1;
  unaff_r7[0xc] = 0;
LAB_0c26f8f4:
  in_r3 = FUN_0c12b3b4(unaff_r10);
  while (in_r3 != 0xffffffff) {
    if (unaff_r8 == 0) {
      if ((in_r3 != 0x20) && (in_r3 != 9)) {
        if (3 < in_r3 - 10) break;
        if (in_r3 == 0xd) goto LAB_0c26f8f4;
        if (in_r3 == 10) goto LAB_0c26f91e;
      }
LAB_0c26f9a6:
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r7[0xc] != 0) goto LAB_0c26f8f4;
      if (unaff_r6 != 0x3e6) {
        if (unaff_r6 < 999) goto LAB_0c26f9bc;
        goto LAB_0c26f8f4;
      }
      FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48530,unaff_r7[9],unaff_r7[7]);
      in_r3 = 0x20;
      goto LAB_0c26f9c0;
    }
    if (in_r3 != 10) {
      if (in_r3 != 0xd) goto LAB_0c26f9a6;
      goto LAB_0c26f8f4;
    }
LAB_0c26f91e:
    unaff_r7[7] = unaff_r7[7] + 1;
    unaff_r8 = 0;
    unaff_r7[0xc] = 0;
    in_r3 = FUN_0c12b3b4(unaff_r10);
  }
  pbVar10 = (byte *)((int)unaff_r7 + unaff_r6 + 0x140);
  do {
    while( true ) {
      uVar12 = unaff_r6;
      if (uVar12 == 0) goto LAB_0c26f970;
      pbVar10 = pbVar10 + -1;
      bVar2 = *pbVar10;
      unaff_r6 = uVar12 - 1;
      if (0xd < bVar2) break;
      if (bVar2 < 9) goto LAB_0c26f954;
    }
  } while (bVar2 == 0x20);
LAB_0c26f954:
  unaff_r7[2] = in_r3;
  uVar5 = unaff_r7[0xb];
  *(undefined1 *)((int)(unaff_r7 + 0x50) + uVar12) = 0;
  iVar6 = FUN_0c25fd30(uVar5,unaff_r7 + 0x50);
  in_r3 = unaff_r7[2];
  if (iVar6 == 0) {
    FUN_0c274878(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb484f0);
    FUN_0c12aea0(unaff_r10);
LAB_0c26fe42:
    FUN_0c25fd7c(unaff_r7[0xb]);
    return 0xffffffff;
  }
  unaff_r7[0xb] = iVar6;
LAB_0c26f970:
  if ((int)in_r3 < 0xe) {
    if (in_r3 == 0xffffffff) {
      iVar6 = FUN_0c12ba1c(unaff_r10);
      if (iVar6 == 0) {
        FUN_0c12aea0(unaff_r10);
LAB_0c26f888:
        do {
          if (unaff_r9 != 0x3b) {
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
            return unaff_r9;
          }
          pbVar10 = (byte *)0x0;
LAB_0c26f894:
          pbVar14 = (byte *)unaff_r7[0xe];
          do {
            while( true ) {
              pbVar4 = pbVar14;
              if (pbVar4 == (byte *)0x0) {
                pbVar14 = (byte *)0x1;
                unaff_r7[0xe] = 1;
                goto joined_r0x0c26f806;
              }
              pbVar14 = pbVar4 + 1;
              bVar2 = pbVar4[1];
              if (0xd < bVar2) break;
              if (bVar2 < 9) goto LAB_0c26f7fc;
            }
          } while (bVar2 == 0x20);
LAB_0c26f7fc:
          unaff_r7[0xe] = pbVar14;
joined_r0x0c26f806:
          unaff_r9 = unaff_r5;
          if (pbVar10 == (byte *)0x0) {
            iVar6 = FUN_0c261220(pbVar14,0x2cb48490,5);
            if (iVar6 == 0) {
              iVar6 = FUN_0c261220(pbVar14,0x2cb47e6c,9);
              if (iVar6 != 0) goto LAB_0c26fa26;
              iVar6 = FUN_0c261220(pbVar14,0x2cb485e8,8);
              if (iVar6 != 0) goto LAB_0c26f832;
              iVar6 = FUN_0c261220(pbVar14,0x2cb485f4,8);
              if (iVar6 != 0) goto LAB_0c26f7b2;
              pcVar7 = (char *)FUN_0c26f53c();
              unaff_r9 = (uint)*(byte *)unaff_r7[0xe];
              *(undefined1 *)unaff_r7[0xf] = 0;
              if (*pcVar7 != '\0') {
                FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48580,pcVar7);
              }
              goto LAB_0c26f888;
            }
            pbVar10 = pbVar4 + 6;
            do {
              do {
                pbVar14 = pbVar10;
                pbVar10 = pbVar14 + 1;
              } while (*pbVar14 == 0x20);
            } while (*pbVar14 - 9 < 5);
            unaff_r7[0xd] = pbVar14;
            iVar6 = xcE(pbVar14,0x2cb48498,unaff_r7 + 0x10,unaff_r7 + 0x30);
            if (iVar6 != 2) {
              FUN_0c2747fc(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb484b0);
              FUN_0c25fd7c(unaff_r7[0xb]);
              return 0xffffffff;
            }
            iVar6 = func_0x0c4c85b0(unaff_r7 + 0x10);
            iVar8 = func_0x0c4c85b0(unaff_r7 + 0x30);
            iVar6 = iVar6 + iVar8 + 1;
            uVar12 = (uint)*(byte *)(unaff_r7[0xd] + iVar6);
            pbVar14 = (byte *)(iVar6 + unaff_r7[0xd]);
            unaff_r7[0xe] = pbVar14;
            if (uVar12 == 0) {
LAB_0c26fde0:
              unaff_r9 = 0;
              goto LAB_0c26fb08;
            }
            bVar3 = false;
            pbVar4 = (byte *)unaff_r7[4];
            pbVar10 = pbVar14;
            while (pbVar10 = pbVar10 + 1, uVar12 != 0x3b) {
              if (unaff_r5 == uVar12) {
                unaff_r7[4] = pbVar4;
                if (bVar3) {
                  unaff_r7[0xe] = pbVar4;
                }
                goto joined_r0x0c26fb06;
              }
              if (uVar12 < 0xe) {
                if (uVar12 < 9) {
                  pbVar14 = pbVar10;
                }
                bVar2 = *pbVar10;
              }
              else {
                if (uVar12 != 0x20) {
                  pbVar14 = pbVar10;
                }
                bVar2 = *pbVar10;
              }
              uVar12 = (uint)bVar2;
              bVar3 = true;
              pbVar4 = pbVar10;
              if (uVar12 == 0) {
                unaff_r7[0xe] = pbVar10;
                unaff_r9 = 0;
                goto joined_r0x0c26fb06;
              }
            }
            unaff_r7[4] = pbVar4;
            pbVar10 = pbVar14;
            if (bVar3) {
              unaff_r7[0xe] = pbVar4;
            }
            goto LAB_0c26f894;
          }
          iVar6 = FUN_0c261220(pbVar14,0x2cb47e6c,9);
          if (iVar6 != 0) {
            *pbVar10 = 0;
LAB_0c26fa26:
            bVar3 = false;
            unaff_r7[0xe] = pbVar4 + 10;
            pbVar10 = pbVar4 + 10;
            while( true ) {
              if ((*pbVar10 != 0x20) && (4 < *pbVar10 - 9)) break;
              bVar3 = true;
              pbVar10 = pbVar10 + 1;
            }
            if (bVar3) {
              unaff_r7[0xe] = pbVar10;
            }
            unaff_r4 = (byte *)FUN_0c26f53c();
            pbVar14 = (byte *)unaff_r7[0xf];
            if ((pbVar10 == unaff_r4) && (unaff_r4 < pbVar14)) {
              bVar3 = false;
              pbVar10 = (byte *)unaff_r7[8];
              pbVar4 = pbVar14;
              while( true ) {
                pbVar11 = pbVar4 + -1;
                pbVar4 = pbVar4 + -1;
                if ((*pbVar11 != 0x20) && (4 < *pbVar11 - 9)) break;
                bVar3 = true;
                pbVar10 = pbVar4;
                if (pbVar4 == unaff_r4) {
                  unaff_r7[8] = pbVar4;
                  unaff_r7[0xf] = unaff_r4;
                  pbVar14 = unaff_r4;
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
          iVar6 = FUN_0c261220(pbVar14,0x2cb485e8,8);
          unaff_r7[9] = iVar6;
          if (iVar6 == 0) {
            iVar6 = FUN_0c261220(pbVar14,0x2cb485f4,8);
            if (iVar6 == 0) {
              uVar12 = (uint)pbVar4[1];
              if (uVar12 == 0) goto LAB_0c26fde0;
              bVar3 = false;
              pbVar4 = (byte *)unaff_r7[3];
              pbVar10 = pbVar14;
              while( true ) {
                pbVar10 = pbVar10 + 1;
                if (uVar12 == 0x3b) goto LAB_0c26fc3c;
                if (uVar12 == unaff_r5) break;
                if (uVar12 < 0xe) {
                  if (uVar12 < 9) {
                    pbVar14 = pbVar10;
                  }
                  bVar2 = *pbVar10;
                }
                else {
                  if (uVar12 != 0x20) {
                    pbVar14 = pbVar10;
                  }
                  bVar2 = *pbVar10;
                }
                uVar12 = (uint)bVar2;
                bVar3 = true;
                pbVar4 = pbVar10;
                if (uVar12 == 0) {
                  unaff_r7[0xe] = pbVar10;
                  unaff_r9 = 0;
                  goto joined_r0x0c26fb06;
                }
              }
              if (bVar3) {
                unaff_r7[0xe] = pbVar4;
              }
joined_r0x0c26fb06:
              if (pbVar14 != (byte *)0x0) {
LAB_0c26fb08:
                *pbVar14 = 0;
              }
              goto LAB_0c26fb0e;
            }
            *pbVar10 = (byte)unaff_r7[9];
LAB_0c26f7b2:
            bVar3 = false;
            unaff_r7[0xe] = pbVar4 + 9;
            pbVar10 = pbVar4 + 9;
            while( true ) {
              if ((*pbVar10 != 0x20) && (4 < *pbVar10 - 9)) break;
              bVar3 = true;
              pbVar10 = pbVar10 + 1;
            }
            if (bVar3) {
              unaff_r7[0xe] = pbVar10;
            }
            pbVar4 = (byte *)FUN_0c26f53c();
            pbVar14 = (byte *)unaff_r7[0xf];
            unaff_r7[10] = pbVar4;
            if ((pbVar4 == pbVar10) && (pbVar10 < pbVar14)) {
              bVar3 = false;
              pbVar4 = (byte *)*unaff_r7;
              pbVar11 = pbVar14;
              do {
                pbVar15 = pbVar11 + -1;
                pbVar11 = pbVar11 + -1;
                if ((*pbVar15 != 0x20) && (4 < *pbVar15 - 9)) {
                  *unaff_r7 = pbVar11;
                  if (bVar3) {
                    unaff_r7[0xf] = pbVar4;
                    pbVar14 = pbVar4;
                  }
                  goto LAB_0c26f7ec;
                }
                bVar3 = true;
                pbVar4 = pbVar11;
              } while (pbVar10 != pbVar11);
              *unaff_r7 = pbVar11;
LAB_0c26fa90:
              unaff_r7[0xf] = pbVar10;
              pbVar14 = pbVar10;
            }
LAB_0c26f7ec:
            unaff_r9 = (uint)*(byte *)unaff_r7[0xe];
            *pbVar14 = 0;
            goto LAB_0c26f888;
          }
          *pbVar10 = (byte)unaff_r7[0xc];
LAB_0c26f832:
          uVar12 = (uint)pbVar4[9];
          pbVar4 = pbVar4 + 9;
          unaff_r7[0xe] = pbVar4;
          if ((uVar12 == 0x40) || (uVar12 == 0x3c)) goto LAB_0c26f89c;
          bVar3 = false;
          while ((uVar12 == 0x20 || (uVar12 - 9 < 5))) {
            bVar3 = true;
            pbVar4 = pbVar4 + 1;
            uVar12 = (uint)*pbVar4;
          }
          if (bVar3) {
            unaff_r7[0xe] = pbVar4;
          }
          pbVar14 = (byte *)FUN_0c26f53c();
          pbVar10 = (byte *)unaff_r7[0xf];
          if ((pbVar14 == pbVar4) && (pbVar4 < pbVar10)) {
            bVar3 = false;
            pbVar11 = pbVar10;
            pbVar15 = (byte *)unaff_r7[6];
            do {
              pbVar1 = pbVar11 + -1;
              pbVar11 = pbVar11 + -1;
              if ((*pbVar1 != 0x20) && (4 < *pbVar1 - 9)) {
                unaff_r7[6] = pbVar11;
                if (bVar3) {
                  unaff_r7[0xf] = pbVar15;
                  pbVar10 = pbVar15;
                }
                goto LAB_0c26f86e;
              }
              bVar3 = true;
              pbVar15 = pbVar11;
            } while (pbVar4 != pbVar11);
            unaff_r7[6] = pbVar11;
            unaff_r7[0xf] = pbVar4;
            pbVar10 = pbVar4;
          }
LAB_0c26f86e:
          unaff_r9 = (uint)*(byte *)unaff_r7[0xe];
          uVar5 = unaff_r7[0xb];
          *pbVar10 = 0;
          iVar6 = FUN_0c25fd30(uVar5,pbVar14);
          if (iVar6 == 0) {
            FUN_0c274878(*(undefined4 *)(unaff_r11 + 0x2c0),0x2cb48560);
            FUN_0c25fd7c(unaff_r7[0xb]);
            return 0xffffffff;
          }
          unaff_r7[0xb] = iVar6;
        } while( true );
      }
      uVar13 = *(undefined4 *)(unaff_r11 + 0x2c0);
      puVar9 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar9);
      FUN_0c274878(uVar13,0x2cb48510,unaff_r7[9],uVar5);
      FUN_0c12aea0(unaff_r10);
      goto LAB_0c26fe42;
    }
  }
  else if ((in_r3 == 0x23) && (unaff_r8 == 0)) {
    unaff_r8 = 1;
    unaff_r7[0xc] = 1;
    unaff_r6 = 0;
    goto LAB_0c26f8f4;
  }
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r7[0xc] == 0) {
    unaff_r6 = 0;
    goto LAB_0c26f9bc;
  }
  unaff_r6 = 0;
  goto LAB_0c26f8f4;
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
  pbVar14 = (byte *)FUN_0c26f53c();
  pbVar10 = (byte *)unaff_r7[0xf];
  unaff_r7[9] = pbVar14;
  if ((pbVar4 == pbVar14) && (pbVar14 < pbVar10)) {
    bVar3 = false;
    pbVar4 = (byte *)unaff_r7[5];
    pbVar11 = pbVar10;
    do {
      pbVar15 = pbVar11 + -1;
      pbVar11 = pbVar11 + -1;
      if ((*pbVar15 != 0x20) && (4 < *pbVar15 - 9)) {
        unaff_r7[5] = pbVar11;
        if (bVar3) {
          unaff_r7[0xf] = pbVar4;
          pbVar10 = pbVar4;
        }
        goto LAB_0c26f8c4;
      }
      bVar3 = true;
      pbVar4 = pbVar11;
    } while (pbVar14 != pbVar11);
    pbVar10 = (byte *)unaff_r7[9];
    unaff_r7[5] = pbVar11;
    unaff_r7[0xf] = pbVar10;
  }
LAB_0c26f8c4:
  unaff_r6 = 0;
  uVar5 = unaff_r7[9];
  unaff_r9 = (uint)*(byte *)unaff_r7[0xe];
  *pbVar10 = 0;
  unaff_r10 = aKz(uVar5,0x2cc97100);
  if (unaff_r10 == 0) {
    uVar13 = *(undefined4 *)(unaff_r11 + 0x2c0);
    puVar9 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar9);
    FUN_0c2747fc(uVar13,0x2cb484d8,unaff_r7[9],uVar5);
    goto LAB_0c26f888;
  }
  func_0x0c4c8980(unaff_r7 + 0x50,0,999);
  unaff_r8 = 0;
  unaff_r7[7] = 1;
  unaff_r7[0xc] = 0;
  goto LAB_0c26f8f4;
LAB_0c26fc3c:
  unaff_r7[3] = pbVar4;
  pbVar10 = pbVar14;
  if (bVar3) {
    unaff_r7[0xe] = pbVar4;
  }
  goto LAB_0c26f894;
}


