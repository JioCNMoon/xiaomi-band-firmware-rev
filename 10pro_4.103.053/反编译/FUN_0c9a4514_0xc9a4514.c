// FUN_0c9a4514 @ 0xc9a4514  (thumb)

short * FUN_0c9a4514(short *param_1)

{
  short sVar1;
  byte bVar2;
  undefined2 *puVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined2 uStack_11c;
  undefined4 auStack_118 [2];
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined3 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  byte bStack_15;
  
  cVar10 = cRam2011ebe3;
  switch(param_1) {
  case (short *)0x0:
    if ((cRam2011ebe2 == '\0') && ((bRam2011eb54 == 1 || (bRam2011eb54 == 7)))) {
      uRam2011eba6 = 0;
      cRam2011ebd0 = '\0';
      cRam2011ebe2 = '\x01';
      param_1 = (short *)FUN_0c9a2a34();
      if ((cRam2011ebd2 != '\0') && ((cRam2011ebe2 != '\0' && (cRam2011ebd0 == '\0')))) {
        uRam2011ebd4 = 1;
        uRam2011f1b4 = 0xc9a3f8d;
        psVar5 = (short *)(uint)bRam2011f1d4;
        if (psVar5 != (short *)0x0) {
          if (cRam2011f1d5 != '\0') {
            bStack_15 = bRam2011f1d4;
            uStack_16 = uRam2011f1d0;
            uStack_18 = 0x300;
            psVar5 = (short *)FUN_0c9a3f8c(1,0x6000,&uStack_18);
          }
          return psVar5;
        }
        return (short *)0x0;
      }
    }
    break;
  case (short *)0x1:
    if (cRam2011ebe3 != '\0') {
      return param_1;
    }
    cRam2011ebe3 = 1;
    psVar5 = (short *)FUN_0c9a1810(0x2011eb56,0x2011eb58);
    if ((bRam2011eb54 == 2) || (bRam2011eb54 == 8)) {
      if (bRam2011eb56 < 2) {
LAB_0c9a4814:
        FUN_0c9a7d2c(0x2011ebb4);
        if ((bRam2011eb56 < 2) || ((uint)(byte)uRam2011eba6 == bRam2011eb56 - 1)) {
          cRam2011ebb0 = '\0';
          psVar5 = (short *)FUN_0c9a5d20(1,4);
        }
        else {
          psVar5 = (short *)FUN_0c9a7d0c(0x2011ebb4,0x514,*puRam200ec1dc);
        }
        if (cRam2011ebb0 == '\0') goto LAB_0c9a469c;
      }
      else {
        uVar11 = bRam2011eb56 - 1;
        if (((byte)uRam2011eba6 == uVar11) || (uVar11 == uRam2011eba6._1_1_)) goto LAB_0c9a4814;
        if (cRam2011ebb0 == '\0') {
          return psVar5;
        }
      }
      if (cRam2011ebca != '\0') {
        FUN_0c9a7d2c(0x2011ebb4);
        cRam2011ebb0 = '\0';
        psVar5 = (short *)FUN_0c9a5d20(1,4);
      }
    }
    else if (bRam2011eb56 < 2) {
      cRam2011ebb0 = cVar10;
    }
LAB_0c9a469c:
    if (bRam2011eb54 != 9) {
      return psVar5;
    }
    if (sRam2011ee5a != 0xf1) {
      return psVar5;
    }
    FUN_0c9a7d2c(0x2011ebb4);
    bRam2011eb56 = 3;
    FUN_0c9a18dc(0x2011eb56);
    bVar2 = bRam2011eb56;
    if (bRam2011eb56 != 0) {
      psVar5 = (short *)0x0;
      if ((cRam2011ee74 != '\x01') && (cRam2011ee72 == '\0')) {
        if (uRam2011ee70 == 0x410) {
          psVar5 = (short *)0x0;
        }
        else {
          uRam2011ee5e = uRam2011ee70;
          psVar5 = param_1;
        }
      }
      if (bRam2011eb56 != 1) {
        if (((cRam2011ee8e != '\x01') && (cRam2011ee8c == '\0')) && (uRam2011ee8a != 0x410)) {
          *(ushort *)((int)psVar5 * 2 + 0x2011ee5e) = uRam2011ee8a;
          psVar5 = (short *)((int)psVar5 + 1U & 0xff);
        }
        if (((bVar2 != 2) && (cRam2011eea8 != '\x01')) &&
           ((cRam2011eea6 == '\0' && (uRam2011eea4 != 0x410)))) {
          *(ushort *)((int)psVar5 * 2 + 0x2011ee5e) = uRam2011eea4;
        }
      }
    }
    psVar5 = (short *)0xf2;
    while( true ) {
      sVar1 = (short)psVar5;
      if (psVar5 == (short *)0xf1) break;
      if (psVar5 < (short *)0xf2) {
        if (psVar5 != (short *)0x7) {
          if (psVar5 != (short *)0x15) {
            return psVar5;
          }
          if (bRam2011eb54 < 3) {
            return (short *)0x15;
          }
          if (cRam2011e7c4 != '\x01') {
            return (short *)0x15;
          }
          psVar5 = (short *)FUN_0c99e428(0);
          cRam2011ee64 = (char)psVar5;
          return psVar5;
        }
        bRam2011eb54 = 9;
        sRam2011ee5a = sVar1;
        iVar8 = FUN_0c9a2718();
        if (iVar8 == 0) {
          return (short *)0x0;
        }
        goto LAB_0c9a350c;
      }
      if (psVar5 != (short *)0xf2) {
        if (psVar5 != (short *)0xf3) {
          if ((psVar5 != (short *)0xf9) && (psVar5 != (short *)0x514)) {
            return psVar5;
          }
          goto LAB_0c9a350c;
        }
        bRam2011eb54 = 9;
        sRam2011ee5a = sVar1;
        if ((cRam2011ee65 == '\x01') || (bRam2011ee50 == 0)) goto LAB_0c9a350c;
        uVar11 = 0;
        puVar12 = (undefined1 *)0x2011ee50;
        goto LAB_0c9a34b2;
      }
      psVar5 = (short *)(uint)bRam2011eb56;
      sRam2011ee5a = sVar1;
      if (psVar5 != (short *)0x0) {
        psVar4 = (short *)0xf2;
        if (((cRam2011ee74 == '\x01') || (cRam2011ee72 != '\0')) ||
           (psVar4 = (short *)(uint)uRam2011ee70, psVar4 == (short *)0x410)) {
          if (psVar5 == (short *)0x1) goto LAB_0c9a3836;
LAB_0c9a36e8:
          if (((cRam2011ee8e == '\x01') || (cRam2011ee8c != '\0')) ||
             (psVar4 = (short *)(uint)uRam2011ee8a, psVar4 == (short *)0x410)) {
            if (psVar5 == (short *)0x2) goto LAB_0c9a3836;
          }
          else {
            psVar4 = (short *)FUN_0c9a5e38((char)uRam2011ee8a);
            if (psVar4 == (short *)0x0) {
              psVar4 = (short *)(uint)bRam2011ee5c;
              if (psRam2011ee68 < psVar4) {
                bRam2011ee5c = 0;
                psVar4 = (short *)FUN_0c9a5f54(1);
              }
              else {
                uStack_110 = 0x1030320;
                uStack_10c = 0xa0;
                if ((char)uRam2011ee8a == -0x40) {
                  uStack_10b = 0xeb;
                }
                else {
                  if ((char)uRam2011ee8a != '\x01') goto LAB_0c9a3862;
                  uRam2011ebd4 = 0;
                  uStack_10b = 0x14;
                }
                bRam2011ee5c = bRam2011ee5c + 1;
                psVar4 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
                if (psVar4 == (short *)0x0) {
                  psVar6 = (short *)0x1;
                  goto LAB_0c9a377e;
                }
              }
            }
LAB_0c9a3862:
            psVar5 = (short *)(uint)bRam2011eb56;
            if (psVar5 < (short *)0x3) {
              psVar6 = (short *)0x2;
              goto LAB_0c9a3710;
            }
          }
          if (((cRam2011eea8 != '\x01') && (cRam2011eea6 == '\0')) &&
             (psVar4 = (short *)(uint)uRam2011eea4, psVar4 != (short *)0x410)) {
            psVar4 = (short *)FUN_0c9a5e38((char)uRam2011eea4);
            if (psVar4 == (short *)0x0) {
              psVar4 = (short *)(uint)bRam2011ee5c;
              if (psRam2011ee68 < psVar4) {
                bRam2011ee5c = 0;
                psVar4 = (short *)FUN_0c9a5f54(1);
              }
              else {
                uStack_110 = 0x1030320;
                uStack_10c = 0xa0;
                if ((char)uRam2011eea4 == -0x40) {
                  uStack_10b = 0xeb;
                }
                else {
                  if ((char)uRam2011eea4 != '\x01') goto LAB_0c9a3850;
                  uRam2011ebd4 = 0;
                  uStack_10b = 0x14;
                }
                bRam2011ee5c = bRam2011ee5c + 1;
                psVar4 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
                if (psVar4 == (short *)0x0) {
                  psVar6 = (short *)0x2;
                  goto LAB_0c9a377e;
                }
              }
            }
LAB_0c9a3850:
            psVar5 = (short *)(uint)bRam2011eb56;
          }
          psVar6 = (short *)0x3;
        }
        else {
          psVar4 = (short *)FUN_0c9a5e38((char)uRam2011ee70);
          if (psVar4 == (short *)0x0) {
            psVar4 = (short *)(uint)bRam2011ee5c;
            if (psRam2011ee68 < psVar4) {
              bRam2011ee5c = 0;
              psVar4 = (short *)FUN_0c9a5f54(1);
              goto LAB_0c9a3856;
            }
            uStack_110 = 0x1030320;
            uStack_10c = 0xa0;
            if ((char)uRam2011ee70 == -0x40) {
              uStack_10b = 0xeb;
            }
            else {
              if ((char)uRam2011ee70 != '\x01') goto LAB_0c9a3856;
              uRam2011ebd4 = 0;
              uStack_10b = 0x14;
            }
            bRam2011ee5c = bRam2011ee5c + 1;
            psVar4 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
            psVar6 = psVar4;
            if (psVar4 != (short *)0x0) goto LAB_0c9a3856;
LAB_0c9a377e:
            psVar5 = (short *)(uint)bRam2011eb56;
          }
          else {
LAB_0c9a3856:
            psVar5 = (short *)(uint)bRam2011eb56;
            if ((short *)0x1 < psVar5) goto LAB_0c9a36e8;
            psVar6 = (short *)0x1;
          }
        }
LAB_0c9a3710:
        if (psVar6 != psVar5) {
          return psVar4;
        }
      }
LAB_0c9a3836:
      psVar5 = (short *)0x7;
    }
    cRam2011ee65 = '\x01';
    if (bRam2011eb54 == 3) {
      uStack_28 = 0x2050320;
      uStack_24 = 0x95a0eda0;
      bRam2011eb54 = 9;
      puStack_20 = (undefined1 *)0x0;
      uStack_1c = 0;
      sRam2011ee5a = sVar1;
      if ((byte)uRam2011eba6 < 4) {
        FUN_0c99cfd4(0x32);
      }
      iVar8 = FUN_0c9a5e28(8,&uStack_28,0xc9a38a9);
      if (iVar8 == 0) {
        return (short *)0x0;
      }
      puVar3 = (undefined2 *)FUN_0c99c990(10);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x50f;
        puVar3[4] = 0xf2;
        FUN_0c99d024();
        FUN_0c99cd68(0,*(undefined1 *)(iRam200ec27c + 2),puVar3);
        if (iRam2011e540 != 0) {
          iVar8 = FUN_0ca46318();
          if (iVar8 == 0) {
            psVar5 = (short *)0x0;
          }
          else {
            psVar5 = (short *)0xf6;
          }
          return psVar5;
        }
        return (short *)0x1;
      }
    }
    goto LAB_0c9a350c;
  case (short *)0x2:
    uRam2011eba6 = CONCAT11(uRam2011eba6._1_1_,(byte)uRam2011eba6 + '\x01');
    if ((bRam2011eb54 == 2) || (bRam2011eb54 == 8)) {
      psVar5 = (short *)FUN_0c9a7d2c(0x2011ebb4);
      if (cRam2011ee58 == '\x01') {
        return psVar5;
      }
      param_1 = (short *)FUN_0c9a7d0c(0x2011ebb4,0x514,2000);
    }
    if (cRam2011ebe3 == '\0') {
      return param_1;
    }
    switch(bRam2011eb54) {
    case 1:
    case 7:
      if ((uint)(byte)uRam2011eba6 == bRam2011eb56 - 1) {
        cRam2011ebb0 = '\0';
      }
      break;
    case 2:
    case 8:
      if ((uint)(byte)uRam2011eba6 != bRam2011eb56 - 1) {
        return param_1;
      }
      FUN_0c9a7d2c(0x2011ebb4);
      cRam2011ebb0 = '\0';
      goto code_r0x0c9a5d20;
    }
    break;
  case (short *)0x3:
    if (bRam2011eb54 == 10) {
      return param_1;
    }
    if (bRam2011eb4d < 3) {
      param_1 = (short *)FUN_0c9a96f0(0xc0);
    }
    goto FUN_0c9a4478;
  case (short *)0x5:
    if (bRam2011eb54 == 10) {
      uStack_120 = 0xc4;
      if (bRam2011eb55 == 4) {
        uStack_11f = uRam2011ebdf;
        uStack_120 = uRam2011ee56;
        uStack_11e = 0;
        uStack_11c = 0;
        auStack_118[0] = 0;
        uRam2011eeec = 0;
        uRam2011eef0 = 0;
        param_1 = (short *)FUN_0c9a5dc0(0x11,&uStack_120);
      }
      else if (bRam2011eb55 == 2) {
        param_1 = (short *)FUN_0c9a7a50(5);
      }
      else if (bRam2011eb55 == 9) {
        param_1 = (short *)FUN_0c9a5dc0(0x18,&uStack_120);
      }
      bRam2011eb54 = 0;
    }
    else {
      bVar2 = bRam2011eb54;
      if (bRam2011eb54 == 4) {
        FUN_0c9a7d2c(0x2011ebb4);
        uStack_11f = uRam2011ebdf;
        uStack_11e = 0;
        uStack_11c = 0;
        auStack_118[0] = 0;
        uRam2011eeec = 0;
        uRam2011eef0 = 0;
        uStack_120 = uRam2011ee56;
        FUN_0c9a5dc0(0x11,&uStack_120);
        bVar2 = bRam2011eb54;
      }
      bRam2011eb55 = bVar2;
      bRam2011eb54 = 3;
      param_1 = (short *)FUN_0c9a8cec(1);
    }
    break;
  case (short *)0x7:
    if (bRam2011eb54 != 10) {
      return param_1;
    }
    bRam2011eb54 = bRam2011eb55;
    if (bRam2011eb55 == 4) {
      uStack_120 = uRam2011ee56;
      uStack_11f = uRam2011ebdf;
      uStack_11e = 0;
      uStack_11c = 0;
      auStack_118[0] = 0;
      uRam2011eeec = 0;
      uRam2011eef0 = 0;
      psVar5 = (short *)FUN_0c9a5dc0(0x11,&uStack_120);
      return psVar5;
    }
FUN_0c9a4478:
    cVar10 = cRam2011ee55;
    if (bRam2011eb54 == 2) {
      bRam2011eb56 = 3;
      psVar5 = (short *)FUN_0c9a1810(0x2011eb56,0x2011eb58);
      if (bRam2011eb56 != 0) {
        if ((cRam2011eb5a == '\x01') && (cVar10 = (char)uRam2011eb58, (char)uRam2011eb58 != '\x10'))
        {
LAB_0c9a44ea:
          FUN_0c9a96f0(cVar10,3);
          if (cVar10 != '\0') {
            if ((int)((uint)uRam2011f18c << 0x17) < 0) {
              psVar5 = (short *)0xe6;
            }
            else {
              uRam2011eb4e = 1;
              cRam2011eb4c = cVar10;
              psVar5 = (short *)FUN_0c9a81c0();
              if (psVar5 == (short *)0x0) {
                uRam2011f18c = uRam2011f18c | 0x100;
                FUN_0c9ab0dc(0x2011f388,4,2);
              }
            }
            return psVar5;
          }
          return (short *)0x3;
        }
        if (bRam2011eb56 != 1) {
          if ((cRam2011eb74 == '\x01') && (cVar10 = cRam2011eb72, cRam2011eb72 != '\x10'))
          goto LAB_0c9a44ea;
          if (bRam2011eb56 != 2) {
            if ((cRam2011eb8e == '\x01') && (cVar10 = (char)uRam2011eb8c, cVar10 != '\x10'))
            goto LAB_0c9a44ea;
            if (bRam2011eb56 != 3) {
              return psVar5;
            }
          }
        }
      }
code_r0x0c9a5d20:
      puStack_20 = &stack0xffffffef;
      psVar5 = (short *)FUN_0c9a543c(1,0,2,1);
      if (psVar5 == (short *)0x0) {
        uRam2011ebe0 = 4;
      }
      return psVar5;
    }
    if ((bRam2011eb54 != 9) || (sRam2011ee5a != 0xf3)) {
      return param_1;
    }
    FUN_0c9a5ef0(1,cRam2011ee55);
    if ((cRam2011ee54 != '\f') || (bRam2011eb54 != 9)) {
      uVar7 = 3;
      goto LAB_0c9a2cde;
    }
    if (((cVar10 == cRam2011eef7) && (cRam2011eef8 == '0')) && (cRam2011eef6 == '0')) {
LAB_0c9a2d3c:
      FUN_0c9a50d0(0x30,0x800);
    }
    else {
      if (cVar10 == cRam2011eefc) {
        if ((cRam2011eefd == '0') && (cRam2011eefb == '0')) goto LAB_0c9a2d3c;
        if (cVar10 == cRam2011ef01) goto LAB_0c9a2da6;
        if (cVar10 == cRam2011eef7) goto LAB_0c9a2dbc;
LAB_0c9a2d60:
        if ((cRam2011eefd != '\x05') || (cRam2011eefb != '\x05')) goto LAB_0c9a2d12;
        if (cVar10 == cRam2011eef7) goto LAB_0c9a2dcc;
LAB_0c9a2d74:
        if ((cRam2011eefd == '\x05') && (cRam2011eefb == '\x05')) {
          iVar8 = 1;
          goto LAB_0c9a2e5e;
        }
      }
      else {
        if (cVar10 == cRam2011ef01) {
LAB_0c9a2da6:
          if ((cRam2011ef02 == '0') && (cRam2011ef00 == '0')) goto LAB_0c9a2d3c;
          if (cVar10 == cRam2011eef7) goto LAB_0c9a2dbc;
LAB_0c9a2db6:
          if (cVar10 == cRam2011eefc) goto LAB_0c9a2d60;
LAB_0c9a2d12:
          if (((cVar10 != cRam2011ef01) || (cRam2011ef02 != '\x05')) || (cRam2011ef00 != '\x05')) {
            cRam2011ee55 = cVar10;
            FUN_0c9a5cac(5,cVar10);
            return (short *)0x0;
          }
          if (cVar10 == cRam2011eef7) goto LAB_0c9a2dcc;
        }
        else {
          if (cVar10 != cRam2011eef7) goto LAB_0c9a2d12;
LAB_0c9a2dbc:
          if ((cRam2011eef8 != '\x05') || (cRam2011eef6 != '\x05')) goto LAB_0c9a2db6;
LAB_0c9a2dcc:
          if ((cRam2011eef8 == '\x05') && (cRam2011eef6 == '\x05')) {
            iVar8 = 0;
            goto LAB_0c9a2e5e;
          }
        }
        if (cVar10 == cRam2011eefc) goto LAB_0c9a2d74;
      }
      cRam2011ee55 = cVar10;
      if (((cVar10 == cRam2011ef01) && (cRam2011ef02 == '\x05')) && (cRam2011ef00 == '\x05')) {
        iVar8 = 2;
LAB_0c9a2e5e:
        cRam2011ee55 = cVar10;
        FUN_0c9a5cfc(*(undefined1 *)(iVar8 * 5 + 0x2011eef4));
        return (short *)0x0;
      }
    }
    if (((((cRam2011eef7 != cVar10) || (cRam2011eef8 != 'A')) || (cRam2011eef6 != 'A')) &&
        (((cRam2011eefc != cVar10 || (cRam2011eefd != 'A')) || (cRam2011eefb != 'A')))) &&
       (((cRam2011ef01 != cVar10 || (cRam2011ef02 != 'A')) || (cRam2011ef00 != 'A')))) {
      FUN_0c9a5cd8();
      return (short *)0x0;
    }
    FUN_0c9a50d0(0x41,0x800);
    uVar7 = 0;
LAB_0c9a2cde:
    auStack_118[0] = CONCAT31(auStack_118[0]._1_3_,uVar7);
    FUN_0c9a5dc0(0x18,auStack_118);
    return (short *)0x0;
  }
  return param_1;
  while( true ) {
    uVar9 = (uint)bRam2011ee50;
    uVar11 = uVar11 + 1;
    if ((int)uVar9 <= (int)uVar11) break;
LAB_0c9a34b2:
    puVar12 = puVar12 + 1;
    psVar5 = (short *)FUN_0c9a5e78(*puVar12);
    if ((psVar5 != (short *)0x0) &&
       (psVar5 = (short *)FUN_0c9a5eb0(*puVar12), psVar5 == (short *)0x0)) {
      psVar5 = (short *)FUN_0c9a2cbc(*(undefined1 *)(uVar11 + 0x2011ee51));
      uVar9 = (uint)bRam2011ee50;
      break;
    }
  }
  if (uVar11 != uVar9) {
    return psVar5;
  }
LAB_0c9a350c:
  if (cRam2011ee64 == '\x01') {
    FUN_0c99e3ac(0);
  }
  cRam2011ee64 = 0;
  bRam2011ee5c = 0;
  sRam2011ee5a = 0xf9;
  bRam2011eb54 = '\x03';
  if (cRam2011ee65 == '\x01') {
    iVar8 = FUN_0c9a5fb8();
    if (iVar8 == 0) {
      cRam2011ee65 = '\0';
      FUN_0c9a7a50(5);
    }
    else {
      puVar3 = (undefined2 *)FUN_0c99c990(10);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x50f;
        puVar3[4] = 0xf2;
        FUN_0c9a7ce4();
      }
    }
  }
  psVar5 = (short *)FUN_0c9a5684();
  if (psVar5 == (short *)0x0) {
    return (short *)0x0;
  }
  if ((bRam2011eb54 != '\x03') ||
     (psVar5 = (short *)FUN_0c99ce64(0x2011eecc), psVar5 == (short *)0x0)) {
    return psVar5;
  }
  sRam2011ebda = psVar5[4];
  sVar1 = *psVar5;
  if (sVar1 == 0x510) {
    cRam2011ef09 = cRam2011ef09 + '\x01';
    FUN_0c9a4e6c(cRam2011ef09,&uStack_18);
    FUN_0c9a5d50(1,1,8,&uStack_18);
  }
  else {
    if (sVar1 == 0x511) {
      iVar8 = FUN_0c9a1e84();
    }
    else {
      if (sVar1 != 0x50f) goto LAB_0c9a2ed6;
      iVar8 = FUN_0c9a2cbc((char)sRam2011ebda);
    }
    if (iVar8 == 0) {
      return (short *)0x0;
    }
  }
LAB_0c9a2ed6:
  psVar5 = (short *)FUN_0c99cc54(psVar5);
  return psVar5;
}


