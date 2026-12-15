// FUN_0c2e7a80 @ 0xc2e7a80  (thumb)

int FUN_0c2e7a80(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  undefined4 *puVar10;
  char cVar11;
  bool bVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *pbVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iStack_78;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  byte abStack_30 [4];
  undefined4 uStack_2c;
  byte abStack_28 [4];
  
  puVar14 = (undefined1 *)param_1[2];
  if (puVar14 == (undefined1 *)0x0) {
    return 6;
  }
  uVar15 = *param_1;
  iVar2 = FUN_0c2e609c(param_1[1],&iStack_64);
  if (((iVar2 == 0) || (iStack_64 != 0x10)) || (iVar2 = FUN_0ca4eea8(iVar2,0x2cbf4898), iVar2 != 0))
  {
    return 2;
  }
  iVar2 = 0xa0;
FUN_0c2e7ac4:
  do {
    pcVar3 = (char *)FUN_0c2e609c(param_1[1],&iStack_64);
    iVar21 = iStack_64;
    if (pcVar3 == (char *)0x0) goto code_r0x0c2e7c7e;
    uVar16 = 0;
    puVar10 = (undefined4 *)0x2cd9add0;
    cVar11 = 'A';
    while (*pcVar3 != cVar11) {
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) goto FUN_0c2e7ac4;
      puVar10 = puVar10 + 1;
      cVar11 = *(char *)*puVar10;
    }
    puVar10 = (undefined4 *)(uVar16 * 4 + 0x2cd9add0);
    cVar9 = cVar11;
    while( true ) {
      if (cVar9 != cVar11) break;
      iVar4 = FUN_0ca4eea8(*puVar10,pcVar3,iVar21);
      if (iVar4 == 0) {
        switch(uVar16 & 0xff) {
        case 0:
          iStack_50 = CONCAT31(iStack_50._1_3_,2);
          iVar21 = FUN_0c2e5944(param_1,&iStack_50);
          if (iVar21 != 1) goto code_r0x0c2e7c7e;
          *(uint *)(puVar14 + 0x14) = uStack_4c;
          break;
        case 0xe:
          iStack_50 = CONCAT31(iStack_50._1_3_,2);
          iVar21 = FUN_0c2e5944(param_1,&iStack_50);
          if (iVar21 != 1) goto code_r0x0c2e7c7e;
          *(uint *)(puVar14 + 0x18) = uStack_4c;
          break;
        case 0x14:
          goto code_r0x0c2e7aaa;
        case 0x1a:
          piVar18 = (int *)param_1[1];
          pbVar17 = (byte *)&iStack_50;
          iStack_50 = CONCAT31(iStack_50._1_3_,2);
          uStack_48 = 2;
          uStack_40 = 2;
          uStack_38 = 2;
          goto code_r0x0c2e7d52;
        case 0x1e:
          iStack_50 = CONCAT31(iStack_50._1_3_,4);
          iVar21 = FUN_0c2e5944(param_1,&iStack_50);
          if (iVar21 != 1) goto code_r0x0c2e7c7e;
          *puVar14 = (undefined1)uStack_4c;
          break;
        case 0x28:
          iStack_50 = CONCAT31(iStack_50._1_3_,3);
          iVar21 = FUN_0c2e5944(param_1,&iStack_50);
          if (iVar21 != 1) goto code_r0x0c2e7c7e;
          if ((uStack_4c & 0xfffffffd) != 0) {
            iVar2 = 7;
            goto code_r0x0c2e7c7e;
          }
          break;
        case 0x2d:
          iStack_50 = CONCAT31(iStack_50._1_3_,3);
          iVar21 = FUN_0c2e5944(param_1,&iStack_50);
          if (iVar21 == 1) {
            uVar16 = uStack_4c;
            if (0 < (int)uStack_4c) {
              do {
                uVar16 = uVar16 - 1;
                iVar2 = param_1[1];
                if (*(int *)(iVar2 + 0xc) < 2) {
                  FUN_0c2e4ea4(iVar2);
                }
                while( true ) {
                  *(undefined4 *)(iVar2 + 0xc) = 0;
                  iVar21 = FUN_0c2e4bcc(iVar2);
                  if (iVar21 != 0) break;
                  if (*(int *)(iVar2 + 0xc) != 2) {
                    return 0xa0;
                  }
                }
              } while (uVar16 != 0);
            }
code_r0x0c2e7ef2:
            do {
              pcVar3 = (char *)FUN_0c2e609c(param_1[1],&iStack_50);
              iVar2 = iStack_50;
              if (pcVar3 == (char *)0x0) {
                return 0xa0;
              }
              iVar21 = 0;
              puVar10 = (undefined4 *)0x2cd9add0;
              cVar11 = 'A';
              while (*pcVar3 != cVar11) {
                iVar21 = iVar21 + 1;
                if (iVar21 == 0x4a) goto code_r0x0c2e7ef2;
                puVar10 = puVar10 + 1;
                cVar11 = *(char *)*puVar10;
              }
              puVar10 = (undefined4 *)(iVar21 * 4 + 0x2cd9add0);
              cVar9 = cVar11;
              while( true ) {
                if (cVar9 != cVar11) break;
                iVar4 = FUN_0ca4eea8(*puVar10,pcVar3,iVar2);
                if (iVar4 == 0) {
                  if ((iVar21 == 0x11) || (iVar21 == 0x14)) {
                    iVar2 = 0;
                    goto FUN_0c2e7ac4;
                  }
                  break;
                }
                iVar21 = iVar21 + 1;
                if (iVar21 == 0x4a) break;
                cVar11 = *pcVar3;
                cVar9 = *(char *)puVar10[1];
                puVar10 = puVar10 + 1;
              }
            } while( true );
          }
          goto code_r0x0c2e7c7e;
        case 0x31:
          goto FUN_0c2e7c2c;
        }
        break;
      }
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) break;
      cVar9 = *pcVar3;
      cVar11 = *(char *)puVar10[1];
      puVar10 = puVar10 + 1;
    }
  } while( true );
FUN_0c2e7c2c:
  pcVar3 = (char *)FUN_0c2e609c(param_1[1],&uStack_60);
  uVar7 = uStack_60;
  if (pcVar3 == (char *)0x0) {
code_r0x0c2e7e76:
    iVar2 = 0xa0;
code_r0x0c2e7c7e:
    FUN_0c2de558(uVar15,*(undefined4 *)(puVar14 + 0x1c));
    *(undefined4 *)(puVar14 + 0x1c) = 0;
    *(undefined4 *)(puVar14 + 0x20) = 0;
    FUN_0c2de558(uVar15,*(undefined4 *)(puVar14 + 0x24));
    *(undefined4 *)(puVar14 + 0x24) = 0;
    *(undefined4 *)(puVar14 + 0x28) = 0;
    *puVar14 = 0;
    return iVar2;
  }
  uVar16 = 0;
  puVar10 = (undefined4 *)0x2cd9add0;
  cVar11 = 'A';
  while (*pcVar3 != cVar11) {
    uVar16 = uVar16 + 1;
    if (uVar16 == 0x4a) goto FUN_0c2e7c2c;
    puVar10 = puVar10 + 1;
    cVar11 = *(char *)*puVar10;
  }
  puVar10 = (undefined4 *)(uVar16 * 4 + 0x2cd9add0);
  cVar9 = cVar11;
  while( true ) {
    if (cVar11 != cVar9) break;
    iVar2 = FUN_0ca4eea8(*puVar10,pcVar3,uVar7);
    if (iVar2 == 0) {
      uVar13 = uVar16 & 0xff;
      if (uVar16 == 0x35) {
        iStack_50 = CONCAT31(iStack_50._1_3_,3);
        iVar21 = param_1[2];
        iVar2 = FUN_0c2e5944(param_1,&iStack_50);
        if ((iVar2 != 1) || ((int)uStack_4c < 0)) goto code_r0x0c2e7e76;
        *(uint *)(iVar21 + 0x20) = uStack_4c;
        if (uStack_4c != 0) {
          uVar7 = FUN_0c2de088(*param_1,0x14,0,uStack_4c,0,&iStack_50);
          *(undefined4 *)(iVar21 + 0x1c) = uVar7;
          iVar2 = iStack_50;
          if (iStack_50 != 0) goto code_r0x0c2e7c7e;
        }
        iStack_78 = -1;
        goto code_r0x0c2e7f80;
      }
      if (0x35 < (int)uVar16) goto code_r0x0c2e7e76;
      if (uVar13 < 0x16) {
        if (0x13 < uVar13) {
code_r0x0c2e7aaa:
          return 0;
        }
        goto code_r0x0c2e7e76;
      }
      if (1 < uVar13 - 0x32) goto code_r0x0c2e7e76;
      iStack_50 = CONCAT31(iStack_50._1_3_,3);
      iVar21 = param_1[2];
      iVar2 = FUN_0c2e5944(param_1,&iStack_50);
      if ((iVar2 != 1) || ((int)uStack_4c < 0)) goto code_r0x0c2e7e76;
      *(uint *)(iVar21 + 0x28) = uStack_4c;
      if (uStack_4c != 0) {
        uVar7 = FUN_0c2de088(*param_1,0x10,0,uStack_4c,0,&iStack_50);
        *(undefined4 *)(iVar21 + 0x24) = uVar7;
        iVar2 = iStack_50;
        if (iStack_50 != 0) goto code_r0x0c2e7c7e;
      }
      iStack_78 = -1;
      goto code_r0x0c2e8048;
    }
    uVar16 = uVar16 + 1;
    if (uVar16 == 0x4a) break;
    cVar11 = *pcVar3;
    cVar9 = *(char *)puVar10[1];
    puVar10 = puVar10 + 1;
  }
  goto FUN_0c2e7c2c;
code_r0x0c2e7f80:
  do {
    pcVar3 = (char *)FUN_0c2e609c(param_1[1],&uStack_5c);
    uVar7 = uStack_5c;
    if (pcVar3 == (char *)0x0) goto code_r0x0c2e7e76;
    uVar16 = 0;
    puVar10 = (undefined4 *)0x2cd9add0;
    cVar9 = *pcVar3;
    cVar11 = 'A';
    while (cVar11 != cVar9) {
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) goto code_r0x0c2e7f80;
      puVar10 = puVar10 + 1;
      cVar11 = *(char *)*puVar10;
    }
    puVar10 = (undefined4 *)(uVar16 * 4 + 0x2cd9add0);
    cVar11 = cVar9;
    while( true ) {
      if (cVar11 != cVar9) break;
      iVar2 = FUN_0ca4eea8(*puVar10,pcVar3,uVar7);
      if (iVar2 == 0) {
        if (uVar16 == 0x38) {
          iStack_78 = iStack_78 + 1;
          if (*(int *)(iVar21 + 0x20) <= iStack_78) goto code_r0x0c2e7e76;
          iVar2 = *(int *)(iVar21 + 0x1c);
          iStack_50 = CONCAT31(iStack_50._1_3_,3);
          uStack_48 = 2;
          uStack_40 = 2;
          uStack_38 = 2;
          abStack_30[0] = 2;
          iVar4 = iVar2 + iStack_78 * 0x14;
          piVar18 = (int *)param_1[1];
          pbVar17 = (byte *)&iStack_50;
          goto code_r0x0c2e8182;
        }
        if (0x38 < (int)uVar16) goto code_r0x0c2e7e76;
        uVar16 = uVar16 & 0xff;
        if (uVar16 < 0x16) {
          if (uVar16 < 0x14) goto code_r0x0c2e7e76;
        }
        else if (uVar16 != 0x17) goto code_r0x0c2e7e76;
        *(int *)(iVar21 + 0x20) = iStack_78 + 1;
        goto FUN_0c2e7c2c;
      }
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) break;
      cVar11 = *pcVar3;
      cVar9 = *(char *)puVar10[1];
      puVar10 = puVar10 + 1;
    }
  } while( true );
code_r0x0c2e8182:
  do {
    bVar1 = *pbVar17;
    if (bVar1 == 0) {
      iVar22 = FUN_0c2e4ea4(piVar18);
      iStack_58 = iVar22;
      if (iVar22 == 0) goto code_r0x0c2e7e76;
      iVar5 = *piVar18 - iVar22;
      iVar6 = iVar5 + -1;
FUN_0c2e8158:
      iStack_58 = iVar22;
      iVar5 = FUN_0c2de060(*param_1,iVar5,&iStack_54);
      *(int *)(pbVar17 + 4) = iVar5;
      if (iStack_54 == 0) {
        func_0x0c595e30(iVar5,iVar22,iVar6);
        *(undefined1 *)(iVar5 + iVar6) = 0;
      }
    }
    else {
      iVar22 = FUN_0c2e4bcc();
      iStack_58 = iVar22;
      if (iVar22 == 0) goto code_r0x0c2e7e76;
      iVar5 = *piVar18 - iVar22;
      iVar6 = iVar5 + -1;
      switch(bVar1) {
      case 1:
        goto FUN_0c2e8158;
      case 2:
        iVar22 = FUN_0c2e5684(&iStack_58,iVar22 + iVar6,0);
        *(int *)(pbVar17 + 4) = iVar22;
        break;
      case 3:
        iVar22 = FUN_0c2e54c0(&iStack_58,iVar22 + iVar6);
        *(int *)(pbVar17 + 4) = iVar22;
        break;
      case 4:
        if (iVar6 == 4) {
          iVar22 = FUN_0ca4eea8(iVar22,0x2cbbcebc,4);
          pbVar17[4] = iVar22 == 0;
        }
        else {
          pbVar17[4] = 0;
        }
        break;
      case 5:
        if ((code *)param_1[3] == (code *)0x0) {
          pbVar17[4] = 0;
          pbVar17[5] = 0;
          pbVar17[6] = 0;
          pbVar17[7] = 0;
        }
        else {
          iVar22 = (*(code *)param_1[3])(iVar22,iVar6,param_1[4]);
          *(int *)(pbVar17 + 4) = iVar22;
        }
      }
    }
    pbVar17 = pbVar17 + 8;
  } while (pbVar17 != abStack_28);
  *(uint *)(iVar2 + iStack_78 * 0x14) = uStack_4c;
  *(undefined4 *)(iVar4 + 4) = uStack_44;
  *(undefined4 *)(iVar4 + 8) = uStack_3c;
  *(undefined4 *)(iVar4 + 0xc) = uStack_34;
  *(undefined4 *)(iVar4 + 0x10) = uStack_2c;
  goto code_r0x0c2e7f80;
code_r0x0c2e8048:
  do {
    pcVar3 = (char *)FUN_0c2e609c(param_1[1],&uStack_5c);
    uVar7 = uStack_5c;
    if (pcVar3 == (char *)0x0) goto code_r0x0c2e7e76;
    uVar16 = 0;
    puVar10 = (undefined4 *)0x2cd9add0;
    cVar11 = 'A';
    while (*pcVar3 != cVar11) {
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) goto code_r0x0c2e8048;
      puVar10 = puVar10 + 1;
      cVar11 = *(char *)*puVar10;
    }
    puVar10 = (undefined4 *)(uVar16 * 4 + 0x2cd9add0);
    cVar9 = cVar11;
    while( true ) {
      if (cVar11 != cVar9) break;
      iVar2 = FUN_0ca4eea8(*puVar10,pcVar3,uVar7);
      if (iVar2 == 0) {
        uVar13 = uVar16 & 0xff;
        if (0x25 < (int)uVar16) goto code_r0x0c2e7e76;
        if (uVar13 < 0x24) {
          if (uVar13 < 0x17) {
            if (uVar13 < 0x14) goto code_r0x0c2e7e76;
            *(int *)(iVar21 + 0x28) = iStack_78 + 1;
            func_0x0c596c98(*(undefined4 *)(iVar21 + 0x24),iStack_78 + 1,0x10,0xc2e20dd);
            goto FUN_0c2e7c2c;
          }
          if (uVar13 != 0x22) goto code_r0x0c2e7e76;
        }
        iStack_78 = iStack_78 + 1;
        if (*(int *)(iVar21 + 0x28) <= iStack_78) goto code_r0x0c2e7e76;
        iVar2 = *(int *)(iVar21 + 0x24);
        iVar22 = iVar2 + iStack_78 * 0x10;
        piVar19 = (int *)param_1[1];
        iVar4 = 0;
        piVar18 = &iStack_50;
        iStack_50 = CONCAT31(iStack_50._1_3_,5);
        uStack_48 = 5;
        uStack_40 = 3;
        uStack_38 = 3;
        goto code_r0x0c2e82c4;
      }
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x4a) break;
      cVar9 = *pcVar3;
      cVar11 = *(char *)puVar10[1];
      puVar10 = puVar10 + 1;
    }
  } while( true );
  while( true ) {
    iVar4 = iVar4 + 1;
    piVar18 = piVar18 + 2;
    if (iVar4 == 4) break;
code_r0x0c2e82c4:
    iVar5 = *piVar18;
    if ((char)iVar5 == '\0') {
      iVar6 = FUN_0c2e4ea4(piVar19);
      iStack_58 = iVar6;
      if (iVar6 == 0) goto code_r0x0c2e83d6;
      iVar8 = *piVar19 - iVar6;
      iVar20 = iVar8 + -1;
FUN_0c2e8296:
      iStack_58 = iVar6;
      iVar5 = FUN_0c2de060(*param_1,iVar8,&iStack_54);
      piVar18[1] = iVar5;
      if (iStack_54 == 0) {
        func_0x0c595e30(iVar5,iVar6,iVar20);
        *(undefined1 *)(iVar5 + iVar20) = 0;
      }
    }
    else {
      iVar6 = FUN_0c2e4bcc();
      iStack_58 = iVar6;
      if (iVar6 == 0) {
code_r0x0c2e83d6:
        if (iVar4 != 3) goto code_r0x0c2e7e76;
        break;
      }
      iVar8 = *piVar19 - iVar6;
      iVar20 = iVar8 + -1;
      switch((char)iVar5) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        iVar5 = FUN_0c2e5684(&iStack_58,iVar6 + iVar20,0);
        piVar18[1] = iVar5;
        break;
      case '\x03':
        iVar5 = FUN_0c2e54c0(&iStack_58,iVar6 + iVar20);
        piVar18[1] = iVar5;
        break;
      case '\x04':
        if (iVar20 == 4) {
          iVar5 = FUN_0ca4eea8(iVar6,0x2cbbcebc,4);
          *(bool *)(piVar18 + 1) = iVar5 == 0;
        }
        else {
          *(char *)(piVar18 + 1) = '\0';
        }
        break;
      case '\x05':
        if ((code *)param_1[3] == (code *)0x0) {
          piVar18[1] = 0;
        }
        else {
          iVar5 = (*(code *)param_1[3])(iVar6,iVar20,param_1[4]);
          piVar18[1] = iVar5;
        }
      }
    }
  }
  *(uint *)(iVar2 + iStack_78 * 0x10) = uStack_4c;
  *(undefined4 *)(iVar22 + 4) = uStack_44;
  if (uVar13 == 0x25) {
    *(undefined4 *)(iVar22 + 8) = 0;
    uVar7 = uStack_3c;
  }
  else {
    *(undefined4 *)(iVar22 + 8) = uStack_3c;
    uVar7 = 0;
    if ((uVar13 == 0x22) && (iVar4 == 4)) {
      uVar7 = uStack_34;
    }
  }
  *(undefined4 *)(iVar22 + 0xc) = uVar7;
  goto code_r0x0c2e8048;
code_r0x0c2e7d52:
  do {
    bVar1 = *pbVar17;
    if (bVar1 == 0) {
      iVar21 = FUN_0c2e4ea4(piVar18);
      iStack_58 = iVar21;
      if (iVar21 == 0) goto code_r0x0c2e7c7e;
      iVar4 = *piVar18 - iVar21;
      iVar22 = iVar4 + -1;
FUN_0c2e7d26:
      iStack_58 = iVar21;
      iVar4 = FUN_0c2de060(*param_1,iVar4,&iStack_54);
      *(int *)(pbVar17 + 4) = iVar4;
      if (iStack_54 == 0) {
        func_0x0c595e30(iVar4,iVar21,iVar22);
        *(undefined1 *)(iVar4 + iVar22) = 0;
      }
    }
    else {
      iVar21 = FUN_0c2e4bcc();
      iStack_58 = iVar21;
      if (iVar21 == 0) goto code_r0x0c2e7c7e;
      iVar4 = *piVar18 - iVar21;
      iVar22 = iVar4 + -1;
      switch(bVar1) {
      case 1:
        goto FUN_0c2e7d26;
      case 2:
        iVar21 = FUN_0c2e5684(&iStack_58,iVar21 + iVar22,0);
        *(int *)(pbVar17 + 4) = iVar21;
        break;
      case 3:
        iVar21 = FUN_0c2e54c0(&iStack_58,iVar21 + iVar22);
        *(int *)(pbVar17 + 4) = iVar21;
        break;
      case 4:
        if (iVar22 == 4) {
          iVar21 = FUN_0ca4eea8(iVar21,0x2cbbcebc,4);
          bVar12 = iVar21 == 0;
        }
        else {
          bVar12 = false;
        }
        pbVar17[4] = bVar12;
        break;
      case 5:
        if ((code *)param_1[3] == (code *)0x0) {
          pbVar17[4] = 0;
          pbVar17[5] = 0;
          pbVar17[6] = 0;
          pbVar17[7] = 0;
        }
        else {
          iVar21 = (*(code *)param_1[3])(iVar21,iVar22,param_1[4]);
          *(int *)(pbVar17 + 4) = iVar21;
        }
      }
    }
    pbVar17 = pbVar17 + 8;
  } while (pbVar17 != abStack_30);
  *(uint *)(puVar14 + 4) = uStack_4c;
  *(undefined4 *)(puVar14 + 8) = uStack_44;
  *(undefined4 *)(puVar14 + 0xc) = uStack_3c;
  *(undefined4 *)(puVar14 + 0x10) = uStack_34;
  goto FUN_0c2e7ac4;
}


