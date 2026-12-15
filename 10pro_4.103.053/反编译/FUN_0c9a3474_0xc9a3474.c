// FUN_0c9a3474 @ 0xc9a3474  (thumb)

short * FUN_0c9a3474(short *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  short *psVar4;
  undefined2 *puVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  undefined1 *puVar11;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = unaff_r4;
  uStack_c = unaff_r5;
  while( true ) {
    uVar2 = SUB42(param_1,0);
    uStack_14 = uStack_10;
    if (param_1 == (short *)0xf1) break;
    if (param_1 < (short *)0xf2) {
      if (param_1 != (short *)0x7) {
        if (param_1 != (short *)0x15) {
          return param_1;
        }
        if (bRam2011eb54 < 3) {
          return (short *)0x15;
        }
        if (cRam2011e7c4 != '\x01') {
          return (short *)0x15;
        }
        psVar4 = (short *)FUN_0c99e428(0);
        cRam2011ee64 = (char)psVar4;
        return psVar4;
      }
      bRam2011eb54 = 9;
      uRam2011ee5a = uVar2;
      uStack_10 = uStack_c;
      iVar3 = FUN_0c9a2718();
      if (iVar3 == 0) {
        return (short *)0x0;
      }
      goto LAB_0c9a350c;
    }
    if (param_1 != (short *)0xf2) {
      if (param_1 != (short *)0xf3) {
        uStack_10 = uStack_c;
        if ((param_1 != (short *)0xf9) && (uStack_10 = uStack_c, param_1 != (short *)0x514)) {
          return param_1;
        }
        goto LAB_0c9a350c;
      }
      bRam2011eb54 = 9;
      uRam2011ee5a = uVar2;
      uStack_10 = uStack_c;
      if ((cRam2011ee65 == '\x01') || (uStack_10 = uStack_c, bRam2011ee50 == 0)) goto LAB_0c9a350c;
      uVar10 = 0;
      puVar11 = (undefined1 *)0x2011ee50;
      uStack_10 = uStack_c;
      goto LAB_0c9a34b2;
    }
    psVar4 = (short *)(uint)bRam2011eb56;
    uRam2011ee5a = uVar2;
    if (psVar4 != (short *)0x0) {
      psVar6 = (short *)0xf2;
      if (((cRam2011ee74 == '\x01') || (cRam2011ee72 != '\0')) ||
         (psVar6 = (short *)(uint)uRam2011ee70, psVar6 == (short *)0x410)) {
        if (psVar4 == (short *)0x1) goto LAB_0c9a3836;
LAB_0c9a36e8:
        if (((cRam2011ee8e == '\x01') || (cRam2011ee8c != '\0')) ||
           (psVar6 = (short *)(uint)uRam2011ee8a, psVar6 == (short *)0x410)) {
          if (psVar4 == (short *)0x2) goto LAB_0c9a3836;
        }
        else {
          psVar6 = (short *)FUN_0c9a5e38((char)uRam2011ee8a);
          if (psVar6 == (short *)0x0) {
            psVar6 = (short *)(uint)bRam2011ee5c;
            if (psRam2011ee68 < psVar6) {
              bRam2011ee5c = 0;
              psVar6 = (short *)FUN_0c9a5f54(1);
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
              psVar6 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
              if (psVar6 == (short *)0x0) {
                psVar7 = (short *)0x1;
                goto LAB_0c9a377e;
              }
            }
          }
LAB_0c9a3862:
          psVar4 = (short *)(uint)bRam2011eb56;
          if (psVar4 < (short *)0x3) {
            psVar7 = (short *)0x2;
            goto LAB_0c9a3710;
          }
        }
        if (((cRam2011eea8 != '\x01') && (cRam2011eea6 == '\0')) &&
           (psVar6 = (short *)(uint)uRam2011eea4, psVar6 != (short *)0x410)) {
          psVar6 = (short *)FUN_0c9a5e38((char)uRam2011eea4);
          if (psVar6 == (short *)0x0) {
            psVar6 = (short *)(uint)bRam2011ee5c;
            if (psRam2011ee68 < psVar6) {
              bRam2011ee5c = 0;
              psVar6 = (short *)FUN_0c9a5f54(1);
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
              psVar6 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
              if (psVar6 == (short *)0x0) {
                psVar7 = (short *)0x2;
                goto LAB_0c9a377e;
              }
            }
          }
LAB_0c9a3850:
          psVar4 = (short *)(uint)bRam2011eb56;
        }
        psVar7 = (short *)0x3;
      }
      else {
        psVar6 = (short *)FUN_0c9a5e38((char)uRam2011ee70);
        if (psVar6 == (short *)0x0) {
          psVar6 = (short *)(uint)bRam2011ee5c;
          if (psRam2011ee68 < psVar6) {
            bRam2011ee5c = 0;
            psVar6 = (short *)FUN_0c9a5f54(1);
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
          psVar6 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
          psVar7 = psVar6;
          if (psVar6 != (short *)0x0) goto LAB_0c9a3856;
LAB_0c9a377e:
          psVar4 = (short *)(uint)bRam2011eb56;
        }
        else {
LAB_0c9a3856:
          psVar4 = (short *)(uint)bRam2011eb56;
          if ((short *)0x1 < psVar4) goto LAB_0c9a36e8;
          psVar7 = (short *)0x1;
        }
      }
LAB_0c9a3710:
      if (psVar7 != psVar4) {
        return psVar6;
      }
    }
LAB_0c9a3836:
    param_1 = (short *)0x7;
  }
  cRam2011ee65 = '\x01';
  uStack_10 = uStack_c;
  if (bRam2011eb54 == 3) {
    uVar9 = 0;
    uStack_28 = 0x2050320;
    uStack_24 = 0x95a0eda0;
    bRam2011eb54 = 9;
    uStack_20 = 0;
    uStack_1c = 0;
    uRam2011ee5a = uVar2;
    uStack_10 = uStack_c;
    if (bRam2011eba6 < 4) {
      uStack_10 = uStack_c;
      FUN_0c99cfd4(0x32);
    }
    iVar3 = FUN_0c9a5e28(8,&uStack_28,&UNK_0c9a38a9);
    if (iVar3 == 0) {
      return (short *)0x0;
    }
    puVar5 = (undefined2 *)FUN_0c99c990(10);
    if (puVar5 != (undefined2 *)0x0) {
      *puVar5 = 0x50f;
      puVar5[4] = 0xf2;
      uStack_c = uStack_14;
      uStack_10 = uVar9;
      FUN_0c99d024();
      FUN_0c99cd68(0,*(undefined1 *)(iRam200ec27c + 2),puVar5);
      if (iRam2011e540 != 0) {
        iVar3 = FUN_0ca46318();
        if (iVar3 == 0) {
          psVar4 = (short *)0x0;
        }
        else {
          psVar4 = (short *)0xf6;
        }
        return psVar4;
      }
      return (short *)0x1;
    }
  }
  goto LAB_0c9a350c;
  while( true ) {
    uVar8 = (uint)bRam2011ee50;
    uVar10 = uVar10 + 1;
    if ((int)uVar8 <= (int)uVar10) break;
LAB_0c9a34b2:
    puVar11 = puVar11 + 1;
    psVar4 = (short *)FUN_0c9a5e78(*puVar11);
    if ((psVar4 != (short *)0x0) &&
       (psVar4 = (short *)FUN_0c9a5eb0(*puVar11), psVar4 == (short *)0x0)) {
      psVar4 = (short *)FUN_0c9a2cbc(*(undefined1 *)(uVar10 + 0x2011ee51));
      uVar8 = (uint)bRam2011ee50;
      break;
    }
  }
  if (uVar10 != uVar8) {
    return psVar4;
  }
LAB_0c9a350c:
  if (cRam2011ee64 == '\x01') {
    FUN_0c99e3ac(0);
  }
  cRam2011ee64 = 0;
  bRam2011ee5c = 0;
  uRam2011ee5a = 0xf9;
  bRam2011eb54 = '\x03';
  if (cRam2011ee65 == '\x01') {
    iVar3 = FUN_0c9a5fb8();
    if (iVar3 == 0) {
      cRam2011ee65 = '\0';
      FUN_0c9a7a50(5);
    }
    else {
      puVar5 = (undefined2 *)FUN_0c99c990(10);
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = 0x50f;
        puVar5[4] = 0xf2;
        FUN_0c9a7ce4();
      }
    }
  }
  psVar4 = (short *)FUN_0c9a5684();
  if (psVar4 == (short *)0x0) {
    return (short *)0x0;
  }
  uStack_c = uStack_10;
  uStack_10 = uStack_14;
  if ((bRam2011eb54 != '\x03') ||
     (psVar4 = (short *)FUN_0c99ce64(0x2011eecc), psVar4 == (short *)0x0)) {
    return psVar4;
  }
  sRam2011ebda = psVar4[4];
  sVar1 = *psVar4;
  if (sVar1 == 0x510) {
    cRam2011ef09 = cRam2011ef09 + '\x01';
    FUN_0c9a4e6c(cRam2011ef09,auStack_18);
    FUN_0c9a5d50(1,1,8,auStack_18);
  }
  else {
    if (sVar1 == 0x511) {
      iVar3 = FUN_0c9a1e84();
    }
    else {
      if (sVar1 != 0x50f) goto LAB_0c9a2ed6;
      iVar3 = FUN_0c9a2cbc((char)sRam2011ebda);
    }
    if (iVar3 == 0) {
      return (short *)0x0;
    }
  }
LAB_0c9a2ed6:
  psVar4 = (short *)FUN_0c99cc54(psVar4);
  return psVar4;
}


