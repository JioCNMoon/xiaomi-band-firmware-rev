// FUN_0c4abd02 @ 0xc4abd02  (thumb)

uint FUN_0c4abd02(char *param_1,undefined4 param_2,int param_3)

{
  undefined3 uVar1;
  uint3 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  
  func_0x0c595e00(auStack_30 + param_3,0);
  uStack_2c = CONCAT13(0xff,(undefined3)uStack_2c);
  if (*param_1 != '#') {
    return uStack_2c;
  }
  uVar6 = func_0x0c5975d8(param_1 + 1);
  if (uVar6 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar6 << 1));
    pbVar7 = (byte *)((int)&uStack_24 + 1);
    if (uVar6 != 0) goto LAB_0c4abd98;
  }
  else {
    uVar13 = uVar6 + 0x10 & 0xfffffff0;
    pbVar7 = (byte *)FUN_0c9c1e5c(uVar13);
    uStack_24 = uVar13 | 1;
    uStack_20 = uVar6;
    pbStack_1c = pbVar7;
LAB_0c4abd98:
    pbVar7 = (byte *)func_0x0c595e30(pbVar7,param_1 + 1,uVar6);
  }
  pbVar7[uVar6] = 0;
  if ((uStack_24 & 1) == 0) {
    switch(uStack_24 >> 1 & 0x7f) {
    case 3:
      pbVar7 = (byte *)((int)&uStack_24 + 1);
      goto code_r0x0c4abfe2;
    case 4:
      pbVar7 = (byte *)((int)&uStack_24 + 1);
code_r0x0c4abf64:
      bVar3 = *pbVar7;
      uVar6 = (uint)bVar3;
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abf7a:
          cVar12 = bVar3 - 0x37;
          goto code_r0x0c4abf7c;
        }
code_r0x0c4ac202:
        cVar12 = '\0';
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abf7a;
        cVar12 = (char)(uVar6 - 0x30);
        if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac202;
code_r0x0c4abf7c:
        cVar12 = cVar12 * '\x11';
      }
      bVar3 = pbVar7[1];
      uVar6 = (uint)bVar3;
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abf98:
          cVar11 = (bVar3 - 0x37) * '\x11';
        }
        else {
code_r0x0c4ac278:
          cVar11 = '\0';
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abf98;
        if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac278;
        cVar11 = (char)(uVar6 - 0x30) * '\x11';
      }
      bVar3 = pbVar7[2];
      uVar6 = (uint)bVar3;
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abfb6:
          cVar10 = (bVar3 - 0x37) * '\x11';
        }
        else {
code_r0x0c4ac274:
          cVar10 = '\0';
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abfb6;
        if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac274;
        cVar10 = (char)(uVar6 - 0x30) * '\x11';
      }
      bVar3 = pbVar7[3];
      uVar6 = (uint)bVar3;
      uVar2 = CONCAT21(CONCAT11(cVar12,cVar11),cVar10);
      uStack_2c = (uint)uVar2;
      if (uVar6 - 0x61 < 0x1a) {
        if (5 < (uVar6 - 0x61 & 0xff)) break;
        bVar3 = bVar3 - 0x20;
code_r0x0c4abfd2:
        cVar12 = bVar3 - 0x37;
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abfd2;
        cVar12 = (char)(uVar6 - 0x30);
        if (9 < (uVar6 - 0x30 & 0xff)) break;
      }
      uStack_2c = CONCAT13(cVar12 * '\x11',uVar2);
      break;
    default:
      return uStack_2c;
    case 6:
      pbVar7 = (byte *)((int)&uStack_24 + 1);
code_r0x0c4abec0:
      uVar6 = (uint)*pbVar7;
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abed6:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abed6;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar8 = (byte)uVar6;
      bVar3 = pbVar7[1];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abeec:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abeee;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abeec;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abef2;
code_r0x0c4abeee:
        bVar8 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abef2:
      uVar6 = (uint)pbVar7[2];
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abf0a:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abf0a;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar4 = (byte)uVar6;
      bVar3 = pbVar7[3];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abf22:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abf24;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abf22;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abf28;
code_r0x0c4abf24:
        bVar4 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abf28:
      uVar6 = (uint)pbVar7[4];
      uVar1 = CONCAT21(CONCAT11(uStack_2c._3_1_,bVar8),bVar4);
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abf40:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abf40;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar8 = (byte)uVar6;
      bVar3 = pbVar7[5];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abf56:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abf58;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abf56;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) {
          uStack_2c = CONCAT31(uVar1,bVar8);
          break;
        }
code_r0x0c4abf58:
        bVar8 = bVar3 | (byte)(uVar6 << 4);
      }
      uStack_2c = CONCAT31(uVar1,bVar8);
      break;
    case 8:
      pbVar7 = (byte *)((int)&uStack_24 + 1);
code_r0x0c4abdd0:
      uVar6 = (uint)*pbVar7;
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abde6:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abde6;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar8 = (byte)uVar6;
      bVar3 = pbVar7[1];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abdfc:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abdfe;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abdfc;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abe02;
code_r0x0c4abdfe:
        bVar8 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abe02:
      uVar6 = (uint)pbVar7[2];
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abe1a:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abe1a;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar4 = (byte)uVar6;
      bVar3 = pbVar7[3];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abe32:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abe34;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abe32;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abe38;
code_r0x0c4abe34:
        bVar4 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abe38:
      uVar6 = (uint)pbVar7[4];
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abe50:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abe50;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar5 = (byte)uVar6;
      bVar3 = pbVar7[5];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abe68:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abe6a;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abe68;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abe6e;
code_r0x0c4abe6a:
        bVar5 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abe6e:
      uVar6 = (uint)pbVar7[6];
      if (uVar6 - 0x61 < 0x1a) {
        if ((uVar6 - 0x61 & 0xff) < 6) {
          uVar6 = uVar6 - 0x20;
code_r0x0c4abe86:
          uVar6 = uVar6 - 0x37;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abe86;
        uVar6 = uVar6 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          uVar6 = 0;
        }
      }
      bVar9 = (byte)uVar6;
      bVar3 = pbVar7[7];
      uVar13 = (uint)bVar3;
      if (uVar13 - 0x61 < 0x1a) {
        if ((uVar13 - 0x61 & 0xff) < 6) {
          bVar3 = bVar3 - 0x20;
code_r0x0c4abe9c:
          bVar3 = bVar3 - 0x37;
          goto code_r0x0c4abe9e;
        }
      }
      else {
        if ((uVar13 - 0x41 & 0xff) < 6) goto code_r0x0c4abe9c;
        bVar3 = (byte)(uVar13 - 0x30);
        if (9 < (uVar13 - 0x30 & 0xff)) goto code_r0x0c4abea2;
code_r0x0c4abe9e:
        bVar9 = bVar3 | (byte)(uVar6 << 4);
      }
code_r0x0c4abea2:
      uStack_2c = CONCAT13(bVar9,CONCAT21(CONCAT11(bVar8,bVar4),bVar5));
    }
  }
  else {
    switch(uStack_20) {
    case 3:
      pbVar7 = pbStack_1c;
      break;
    case 4:
      pbVar7 = pbStack_1c;
      goto code_r0x0c4abf64;
    default:
      goto LAB_0c4abeae;
    case 6:
      pbVar7 = pbStack_1c;
      goto code_r0x0c4abec0;
    case 8:
      pbVar7 = pbStack_1c;
      goto code_r0x0c4abdd0;
    }
code_r0x0c4abfe2:
    bVar3 = *pbVar7;
    uVar6 = (uint)bVar3;
    if (uVar6 - 0x61 < 0x1a) {
      if ((uVar6 - 0x61 & 0xff) < 6) {
        bVar3 = bVar3 - 0x20;
code_r0x0c4abff8:
        cVar12 = bVar3 - 0x37;
        goto code_r0x0c4abffa;
      }
code_r0x0c4ac26c:
      cVar12 = '\0';
    }
    else {
      if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4abff8;
      cVar12 = (char)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac26c;
code_r0x0c4abffa:
      cVar12 = cVar12 * '\x11';
    }
    bVar3 = pbVar7[1];
    uVar6 = (uint)bVar3;
    if (uVar6 - 0x61 < 0x1a) {
      if ((uVar6 - 0x61 & 0xff) < 6) {
        bVar3 = bVar3 - 0x20;
code_r0x0c4ac018:
        cVar11 = (bVar3 - 0x37) * '\x11';
      }
      else {
code_r0x0c4ac270:
        cVar11 = '\0';
      }
    }
    else {
      if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4ac018;
      if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac270;
      cVar11 = (char)(uVar6 - 0x30) * '\x11';
    }
    bVar3 = pbVar7[2];
    uVar6 = (uint)bVar3;
    uVar2 = CONCAT21(CONCAT11(uStack_2c._3_1_,cVar12),cVar11);
    if (uVar6 - 0x61 < 0x1a) {
      if (5 < (uVar6 - 0x61 & 0xff)) {
code_r0x0c4ac234:
        uStack_2c = (uint)uVar2 << 8;
        goto code_r0x0c4abea4;
      }
      bVar3 = bVar3 - 0x20;
code_r0x0c4ac038:
      cVar12 = bVar3 - 0x37;
    }
    else {
      if ((uVar6 - 0x41 & 0xff) < 6) goto code_r0x0c4ac038;
      cVar12 = (char)(uVar6 - 0x30);
      if (9 < (uVar6 - 0x30 & 0xff)) goto code_r0x0c4ac234;
    }
    uStack_2c = CONCAT31(uVar2,cVar12 * '\x11');
  }
code_r0x0c4abea4:
  if ((uStack_24 & 1) == 0) {
    return uStack_2c;
  }
LAB_0c4abeae:
  uStack_28 = uStack_2c;
  FUN_0c9c1eac(pbStack_1c,uStack_24 & 0xfffffffe);
  return uStack_28;
}


