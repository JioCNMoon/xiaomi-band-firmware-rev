// FUN_0c9a36c4 @ 0xc9a36c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a34e4) */
/* WARNING: Removing unreachable block (ram,0x0c9a34e8) */
/* WARNING: Removing unreachable block (ram,0x0c9a34f0) */
/* WARNING: Removing unreachable block (ram,0x0c9a34fa) */
/* WARNING: Removing unreachable block (ram,0x0c9a3480) */
/* WARNING: Removing unreachable block (ram,0x0c9a3484) */
/* WARNING: Removing unreachable block (ram,0x0c9a3506) */
/* WARNING: Removing unreachable block (ram,0x0c9a3544) */
/* WARNING: Removing unreachable block (ram,0x0c9a354c) */
/* WARNING: Removing unreachable block (ram,0x0c9a350a) */
/* WARNING: Removing unreachable block (ram,0x0c9a3488) */
/* WARNING: Removing unreachable block (ram,0x0c9a349a) */
/* WARNING: Removing unreachable block (ram,0x0c9a34a0) */
/* WARNING: Removing unreachable block (ram,0x0c9a34b2) */
/* WARNING: Removing unreachable block (ram,0x0c9a34be) */
/* WARNING: Removing unreachable block (ram,0x0c9a34c8) */
/* WARNING: Removing unreachable block (ram,0x0c9a34a8) */
/* WARNING: Removing unreachable block (ram,0x0c9a34d6) */
/* WARNING: Removing unreachable block (ram,0x0c9a3562) */
/* WARNING: Removing unreachable block (ram,0x0c9a3574) */
/* WARNING: Removing unreachable block (ram,0x0c9a3582) */
/* WARNING: Removing unreachable block (ram,0x0c9a3606) */
/* WARNING: Removing unreachable block (ram,0x0c9a35a2) */
/* WARNING: Removing unreachable block (ram,0x0c9a35b0) */
/* WARNING: Removing unreachable block (ram,0x0c991ab4) */
/* WARNING: Removing unreachable block (ram,0x0c991ab6) */
/* WARNING: Removing unreachable block (ram,0x0c991ac2) */
/* WARNING: Removing unreachable block (ram,0x0c991ac4) */
/* WARNING: Removing unreachable block (ram,0x0c991ac6) */
/* WARNING: Removing unreachable block (ram,0x0c991ac8) */

short * FUN_0c9a36c4(short *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  short *psVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  psVar5 = (short *)(uint)bRam2011eb56;
  uStack_10 = unaff_r4;
  uStack_c = unaff_r5;
  if (psVar5 != (short *)0x0) {
    if (((cRam2011ee74 == '\x01') || (cRam2011ee72 != '\0')) ||
       (param_1 = (short *)(uint)uRam2011ee70, param_1 == (short *)0x410)) {
      if (psVar5 == (short *)0x1) goto FUN_0c9a3474;
LAB_0c9a36e8:
      if (((cRam2011ee8e == '\x01') || (cRam2011ee8c != '\0')) ||
         (param_1 = (short *)(uint)uRam2011ee8a, param_1 == (short *)0x410)) {
        if (psVar5 == (short *)0x2) goto FUN_0c9a3474;
      }
      else {
        param_1 = (short *)FUN_0c9a5e38((char)uRam2011ee8a);
        if (param_1 == (short *)0x0) {
          param_1 = (short *)(uint)bRam2011ee5c;
          if (psRam2011ee68 < param_1) {
            bRam2011ee5c = 0;
            param_1 = (short *)FUN_0c9a5f54(1);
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
            param_1 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
            if (param_1 == (short *)0x0) {
              psVar4 = (short *)0x1;
              goto LAB_0c9a377e;
            }
          }
        }
LAB_0c9a3862:
        psVar5 = (short *)(uint)bRam2011eb56;
        if (psVar5 < (short *)0x3) {
          psVar4 = (short *)0x2;
          goto LAB_0c9a3710;
        }
      }
      if (((cRam2011eea8 != '\x01') && (cRam2011eea6 == '\0')) &&
         (param_1 = (short *)(uint)uRam2011eea4, param_1 != (short *)0x410)) {
        param_1 = (short *)FUN_0c9a5e38((char)uRam2011eea4);
        if (param_1 == (short *)0x0) {
          param_1 = (short *)(uint)bRam2011ee5c;
          if (psRam2011ee68 < param_1) {
            bRam2011ee5c = 0;
            param_1 = (short *)FUN_0c9a5f54(1);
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
            param_1 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
            if (param_1 == (short *)0x0) {
              psVar4 = (short *)0x2;
              goto LAB_0c9a377e;
            }
          }
        }
LAB_0c9a3850:
        psVar5 = (short *)(uint)bRam2011eb56;
      }
      psVar4 = (short *)0x3;
    }
    else {
      param_1 = (short *)FUN_0c9a5e38((char)uRam2011ee70);
      if (param_1 == (short *)0x0) {
        param_1 = (short *)(uint)bRam2011ee5c;
        if (psRam2011ee68 < param_1) {
          bRam2011ee5c = 0;
          param_1 = (short *)FUN_0c9a5f54(1);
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
        param_1 = (short *)FUN_0c9a5e28(6,&uStack_110,&UNK_0c9a3a59);
        psVar4 = param_1;
        if (param_1 != (short *)0x0) goto LAB_0c9a3856;
LAB_0c9a377e:
        psVar5 = (short *)(uint)bRam2011eb56;
      }
      else {
LAB_0c9a3856:
        psVar5 = (short *)(uint)bRam2011eb56;
        if ((short *)0x1 < psVar5) goto LAB_0c9a36e8;
        psVar4 = (short *)0x1;
      }
    }
LAB_0c9a3710:
    if (psVar4 != psVar5) {
      return param_1;
    }
  }
FUN_0c9a3474:
  uStack_14 = uStack_10;
  uStack_10 = uStack_c;
  uRam2011ee5a = 7;
  cRam2011eb54 = '\t';
  iVar2 = FUN_0c9a2718();
  if (iVar2 == 0) {
    psVar5 = (short *)0x0;
  }
  else {
    if (cRam2011ee64 == '\x01') {
      FUN_0c99e3ac(0);
    }
    cRam2011ee64 = '\0';
    bRam2011ee5c = 0;
    uRam2011ee5a = 0xf9;
    cRam2011eb54 = '\x03';
    if (cRam2011ee65 == '\x01') {
      iVar2 = FUN_0c9a5fb8();
      if (iVar2 == 0) {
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
    if (psVar5 != (short *)0x0) {
      uStack_c = uStack_10;
      uStack_10 = uStack_14;
      if ((cRam2011eb54 != '\x03') ||
         (psVar5 = (short *)FUN_0c99ce64(0x2011eecc), psVar5 == (short *)0x0)) {
        return psVar5;
      }
      sRam2011ebda = psVar5[4];
      sVar1 = *psVar5;
      if (sVar1 == 0x510) {
        cRam2011ef09 = cRam2011ef09 + '\x01';
        FUN_0c9a4e6c(cRam2011ef09,auStack_18);
        FUN_0c9a5d50(1,1,8,auStack_18);
      }
      else {
        if (sVar1 == 0x511) {
          iVar2 = FUN_0c9a1e84();
        }
        else {
          if (sVar1 != 0x50f) goto LAB_0c9a2ed6;
          iVar2 = FUN_0c9a2cbc((char)sRam2011ebda);
        }
        if (iVar2 == 0) {
          return (short *)0x0;
        }
      }
LAB_0c9a2ed6:
      psVar5 = (short *)FUN_0c99cc54(psVar5);
      return psVar5;
    }
  }
  return psVar5;
}


