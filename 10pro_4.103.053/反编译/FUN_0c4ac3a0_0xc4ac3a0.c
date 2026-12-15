// FUN_0c4ac3a0 @ 0xc4ac3a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c4ac3a0(char *param_1)

{
  undefined3 uVar1;
  uint3 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '#') {
    func_0x0c595e00(&uStack_2c,0);
    uStack_2c = CONCAT13(0xff,(undefined3)uStack_2c);
    if (*param_1 != '#') {
      return uStack_2c;
    }
    uVar9 = func_0x0c5975d8(param_1 + 1);
    if (uVar9 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar9 << 1));
      pbVar6 = (byte *)((int)&uStack_24 + 1);
      if (uVar9 != 0) goto LAB_0c4abd98;
    }
    else {
      uVar15 = uVar9 + 0x10 & 0xfffffff0;
      pbVar6 = (byte *)FUN_0c9c1e5c(uVar15);
      uStack_24 = uVar15 | 1;
      uStack_20 = uVar9;
      pbStack_1c = pbVar6;
LAB_0c4abd98:
      pbVar6 = (byte *)func_0x0c595e30(pbVar6,param_1 + 1,uVar9);
    }
    pbVar6[uVar9] = 0;
    if ((uStack_24 & 1) == 0) {
      switch(uStack_24 >> 1 & 0x7f) {
      case 3:
        pbVar6 = (byte *)((int)&uStack_24 + 1);
        goto LAB_0c4abfe2;
      case 4:
        pbVar6 = (byte *)((int)&uStack_24 + 1);
LAB_0c4abf64:
        bVar3 = *pbVar6;
        uVar9 = (uint)bVar3;
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abf7a:
            cVar14 = bVar3 - 0x37;
            goto LAB_0c4abf7c;
          }
LAB_0c4ac202:
          cVar14 = '\0';
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abf7a;
          cVar14 = (char)(uVar9 - 0x30);
          if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac202;
LAB_0c4abf7c:
          cVar14 = cVar14 * '\x11';
        }
        bVar3 = pbVar6[1];
        uVar9 = (uint)bVar3;
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abf98:
            cVar13 = (bVar3 - 0x37) * '\x11';
          }
          else {
LAB_0c4ac278:
            cVar13 = '\0';
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abf98;
          if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac278;
          cVar13 = (char)(uVar9 - 0x30) * '\x11';
        }
        bVar3 = pbVar6[2];
        uVar9 = (uint)bVar3;
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abfb6:
            cVar12 = (bVar3 - 0x37) * '\x11';
          }
          else {
LAB_0c4ac274:
            cVar12 = '\0';
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abfb6;
          if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac274;
          cVar12 = (char)(uVar9 - 0x30) * '\x11';
        }
        bVar3 = pbVar6[3];
        uVar9 = (uint)bVar3;
        uVar2 = CONCAT21(CONCAT11(cVar14,cVar13),cVar12);
        uStack_2c = (uint)uVar2;
        if (uVar9 - 0x61 < 0x1a) {
          if (5 < (uVar9 - 0x61 & 0xff)) break;
          bVar3 = bVar3 - 0x20;
LAB_0c4abfd2:
          cVar14 = bVar3 - 0x37;
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abfd2;
          cVar14 = (char)(uVar9 - 0x30);
          if (9 < (uVar9 - 0x30 & 0xff)) break;
        }
        uStack_2c = CONCAT13(cVar14 * '\x11',uVar2);
        break;
      default:
        return uStack_2c;
      case 6:
        pbVar6 = (byte *)((int)&uStack_24 + 1);
LAB_0c4abec0:
        uVar9 = (uint)*pbVar6;
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abed6:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abed6;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar10 = (byte)uVar9;
        bVar3 = pbVar6[1];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abeec:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abeee;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abeec;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abef2;
LAB_0c4abeee:
          bVar10 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abef2:
        uVar9 = (uint)pbVar6[2];
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abf0a:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abf0a;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar4 = (byte)uVar9;
        bVar3 = pbVar6[3];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abf22:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abf24;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abf22;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abf28;
LAB_0c4abf24:
          bVar4 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abf28:
        uVar9 = (uint)pbVar6[4];
        uVar1 = CONCAT21(CONCAT11(uStack_2c._3_1_,bVar10),bVar4);
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abf40:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abf40;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar10 = (byte)uVar9;
        bVar3 = pbVar6[5];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abf56:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abf58;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abf56;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) {
            uStack_2c = CONCAT31(uVar1,bVar10);
            break;
          }
LAB_0c4abf58:
          bVar10 = bVar3 | (byte)(uVar9 << 4);
        }
        uStack_2c = CONCAT31(uVar1,bVar10);
        break;
      case 8:
        pbVar6 = (byte *)((int)&uStack_24 + 1);
LAB_0c4abdd0:
        uVar9 = (uint)*pbVar6;
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abde6:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abde6;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar10 = (byte)uVar9;
        bVar3 = pbVar6[1];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abdfc:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abdfe;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abdfc;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abe02;
LAB_0c4abdfe:
          bVar10 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abe02:
        uVar9 = (uint)pbVar6[2];
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abe1a:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abe1a;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar4 = (byte)uVar9;
        bVar3 = pbVar6[3];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abe32:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abe34;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abe32;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abe38;
LAB_0c4abe34:
          bVar4 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abe38:
        uVar9 = (uint)pbVar6[4];
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abe50:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abe50;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar5 = (byte)uVar9;
        bVar3 = pbVar6[5];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abe68:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abe6a;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abe68;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abe6e;
LAB_0c4abe6a:
          bVar5 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abe6e:
        uVar9 = (uint)pbVar6[6];
        if (uVar9 - 0x61 < 0x1a) {
          if ((uVar9 - 0x61 & 0xff) < 6) {
            uVar9 = uVar9 - 0x20;
LAB_0c4abe86:
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abe86;
          uVar9 = uVar9 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            uVar9 = 0;
          }
        }
        bVar11 = (byte)uVar9;
        bVar3 = pbVar6[7];
        uVar15 = (uint)bVar3;
        if (uVar15 - 0x61 < 0x1a) {
          if ((uVar15 - 0x61 & 0xff) < 6) {
            bVar3 = bVar3 - 0x20;
LAB_0c4abe9c:
            bVar3 = bVar3 - 0x37;
            goto LAB_0c4abe9e;
          }
        }
        else {
          if ((uVar15 - 0x41 & 0xff) < 6) goto LAB_0c4abe9c;
          bVar3 = (byte)(uVar15 - 0x30);
          if (9 < (uVar15 - 0x30 & 0xff)) goto LAB_0c4abea2;
LAB_0c4abe9e:
          bVar11 = bVar3 | (byte)(uVar9 << 4);
        }
LAB_0c4abea2:
        uStack_2c = CONCAT13(bVar11,CONCAT21(CONCAT11(bVar10,bVar4),bVar5));
      }
    }
    else {
      switch(uStack_20) {
      case 3:
        pbVar6 = pbStack_1c;
        break;
      case 4:
        pbVar6 = pbStack_1c;
        goto LAB_0c4abf64;
      default:
        goto LAB_0c4abeae;
      case 6:
        pbVar6 = pbStack_1c;
        goto LAB_0c4abec0;
      case 8:
        pbVar6 = pbStack_1c;
        goto LAB_0c4abdd0;
      }
LAB_0c4abfe2:
      bVar3 = *pbVar6;
      uVar9 = (uint)bVar3;
      if (uVar9 - 0x61 < 0x1a) {
        if ((uVar9 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
LAB_0c4abff8:
          cVar14 = bVar3 - 0x37;
          goto LAB_0c4abffa;
        }
LAB_0c4ac26c:
        cVar14 = '\0';
      }
      else {
        if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4abff8;
        cVar14 = (char)(uVar9 - 0x30);
        if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac26c;
LAB_0c4abffa:
        cVar14 = cVar14 * '\x11';
      }
      bVar3 = pbVar6[1];
      uVar9 = (uint)bVar3;
      if (uVar9 - 0x61 < 0x1a) {
        if ((uVar9 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
LAB_0c4ac018:
          cVar13 = (bVar3 - 0x37) * '\x11';
        }
        else {
LAB_0c4ac270:
          cVar13 = '\0';
        }
      }
      else {
        if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4ac018;
        if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac270;
        cVar13 = (char)(uVar9 - 0x30) * '\x11';
      }
      bVar3 = pbVar6[2];
      uVar9 = (uint)bVar3;
      uVar2 = CONCAT21(CONCAT11(uStack_2c._3_1_,cVar14),cVar13);
      if (uVar9 - 0x61 < 0x1a) {
        if (5 < (uVar9 - 0x61 & 0xff)) {
LAB_0c4ac234:
          uStack_2c = (uint)uVar2 << 8;
          goto LAB_0c4abea4;
        }
        bVar3 = bVar3 - 0x20;
LAB_0c4ac038:
        cVar14 = bVar3 - 0x37;
      }
      else {
        if ((uVar9 - 0x41 & 0xff) < 6) goto LAB_0c4ac038;
        cVar14 = (char)(uVar9 - 0x30);
        if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c4ac234;
      }
      uStack_2c = CONCAT31(uVar2,cVar14 * '\x11');
    }
LAB_0c4abea4:
    if ((uStack_24 & 1) == 0) {
      return uStack_2c;
    }
LAB_0c4abeae:
    uStack_28 = uStack_2c;
    FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
    return uStack_28;
  }
  uVar7 = func_0x0c5975d8();
  iVar8 = FUN_0c4ab840(param_1,uVar7);
  if (iVar8 != 0) {
    uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,*(undefined1 *)(iVar8 + 6)),
                         *(undefined2 *)(iVar8 + 4));
    uVar9 = (*(code *)0x1c060a41)(uStack_34,0xff);
    return uVar9;
  }
  uVar9 = func_0x0c5975d8(param_1);
  if (uVar9 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar9 << 1));
    iVar8 = (int)&uStack_30 + 1;
    if (uVar9 != 0) goto LAB_0c4ac592;
  }
  else {
    uVar15 = uVar9 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(uVar15);
    uStack_30 = uVar15 | 1;
    uStack_2c = uVar9;
    uStack_28 = iVar8;
LAB_0c4ac592:
    iVar8 = func_0x0c595e30(iVar8,param_1,uVar9);
  }
  *(undefined1 *)(iVar8 + uVar9) = 0;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    if ((byte)uStack_30 >> 1 != 0xb) {
LAB_0c4ac4a8:
      uVar15 = 0;
      uVar9 = (int)&uStack_30 + 1;
      uVar17 = uStack_30 >> 1 & 0x7f;
      goto LAB_0c4ac436;
    }
LAB_0c4ac53a:
    uVar9 = FUN_0c9c2e88(&uStack_30,0,0xffffffff,0x2cc1cdc0,0xb);
    if (uVar9 != 0) {
      if ((int)(uStack_30 << 0x1f) < 0) goto LAB_0c4ac432;
      goto LAB_0c4ac4a8;
    }
LAB_0c4ac488:
    uVar15 = uStack_30 & 1;
    uStack_24 = uVar9;
    goto LAB_0c4ac490;
  }
  if (uStack_2c == 0xb) goto LAB_0c4ac53a;
LAB_0c4ac432:
  uVar15 = 1;
  uVar9 = uStack_28;
  uVar17 = uStack_2c;
LAB_0c4ac436:
  uVar16 = uVar17;
  if (3 < uVar17) {
    uVar16 = 4;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar16 << 1));
  if (uVar17 != 0) {
    func_0x0c595c58((int)&uStack_24 + 1,uVar9,uVar16);
  }
  *(undefined1 *)((int)&uStack_24 + uVar16 + 1) = 0;
  if ((int)(uStack_24 << 0x1f) < 0) {
    if (uStack_20 == 4) {
LAB_0c4ac460:
      iVar8 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cc1d6cc,4);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
      }
      if (iVar8 == 0) {
        uVar9 = FUN_0c4ac298(param_1 + 4);
        goto LAB_0c4ac488;
      }
    }
    else {
      FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
    }
    uVar15 = uStack_30 & 1;
  }
  else if ((byte)uStack_24 >> 1 == 4) goto LAB_0c4ac460;
  iVar8 = uStack_28;
  uVar9 = uStack_2c;
  if (uVar15 == 0) {
    iVar8 = (int)&uStack_30 + 1;
    uVar9 = uStack_30 >> 1 & 0x7f;
  }
  uVar17 = uVar9;
  if (2 < uVar9) {
    uVar17 = 3;
  }
  uStack_24._1_3_ = (undefined3)(uStack_24 >> 8);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar17 << 1));
  if (uVar9 != 0) {
    func_0x0c595c58((int)&uStack_24 + 1,iVar8,uVar17);
  }
  *(undefined1 *)((int)&uStack_24 + uVar17 + 1) = 0;
  if ((int)(uStack_24 << 0x1f) < 0) {
    if (uStack_20 == 3) {
LAB_0c4ac4ec:
      iVar8 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cc1d6d4,3);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
      }
      if (iVar8 == 0) {
        uStack_24 = FUN_0c4ac298(param_1 + 3);
        uVar15 = uStack_30 & 1;
        goto LAB_0c4ac490;
      }
      uVar15 = uStack_30 & 1;
    }
    else {
      FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
      uVar15 = uStack_30 & 1;
    }
  }
  else if ((byte)uStack_24 >> 1 == 3) goto LAB_0c4ac4ec;
  uStack_24 = 0;
LAB_0c4ac490:
  if (uVar15 != 0) {
    FUN_0c9c1eac(uStack_28,uStack_30 & 0xfffffffe);
  }
  return uStack_24;
}


