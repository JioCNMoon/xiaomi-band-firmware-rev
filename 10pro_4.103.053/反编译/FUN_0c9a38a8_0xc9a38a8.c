// FUN_0c9a38a8 @ 0xc9a38a8  (thumb)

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

short * FUN_0c9a38a8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 *puVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0c9a7d2c(0x2011ebb4);
  bRam2011eb56 = 3;
  FUN_0c9a18dc(0x2011eb56,0x2011ee70);
  psVar3 = (short *)(uint)bRam2011eb56;
  if (psVar3 == (short *)0x0) {
    if (((param_2 != 0) && (param_3 != 0)) && (*(char *)(param_3 + 3) == '\0')) {
      cVar6 = *(char *)(param_3 + 4);
      psVar5 = (short *)0x0;
      if (cVar6 != '\0') {
LAB_0c9a390a:
        iVar7 = param_3 + 9;
        iVar9 = param_3 + 0xd + (uint)(byte)(cVar6 - 1) * 4;
LAB_0c9a3920:
        do {
          if (*(char *)(iVar7 + -4) == -0x60) {
            cVar6 = *(char *)(iVar7 + -3);
            if (((((cVar6 == -0x14) || (cVar6 == -0x13)) || (cVar6 == -0x2c)) || (cVar6 == -0x6b))
               && (*(char *)(iVar7 + -1) != '\0')) {
              iVar7 = iVar7 + 4;
              psVar5 = (short *)((int)psVar5 + 1U & 0xff);
              if (iVar7 == iVar9) break;
              goto LAB_0c9a3920;
            }
          }
          iVar7 = iVar7 + 4;
        } while (iVar7 != iVar9);
        if (psVar3 < psVar5) {
          psRam2011ebcc = (short *)FUN_0c99d334(uRam200ec2bc,uRam2011ee6c,0x517);
          uRam2011ebca = 1;
          return psRam2011ebcc;
        }
        if (psVar3 != (short *)0x0) goto LAB_0c9a3956;
      }
    }
  }
  else {
    if (cRam2011ee74 == '\x01') {
      if (((param_2 != 0) && (param_3 != 0)) &&
         (psVar5 = (short *)0x1, *(char *)(param_3 + 3) == '\0')) {
LAB_0c9a3906:
        cVar6 = *(char *)(param_3 + 4);
        if (cVar6 != '\0') goto LAB_0c9a390a;
LAB_0c9a3956:
        if (cRam2011ee74 != '\x01') {
LAB_0c9a395e:
          if (bRam2011ee72 == 0) {
            if (uRam2011ee70 != 0x410) goto LAB_0c9a3982;
            uVar8 = 0;
            goto LAB_0c9a3988;
          }
        }
      }
      uVar8 = 0;
LAB_0c9a3988:
      if (psVar3 == (short *)0x1) goto LAB_0c9a39d4;
    }
    else {
      if (psVar3 == (short *)0x1) {
        if ((param_2 != 0) && (param_3 != 0)) {
          psVar5 = (short *)0x0;
LAB_0c9a3902:
          if (*(char *)(param_3 + 3) == '\0') goto LAB_0c9a3906;
          goto LAB_0c9a395e;
        }
        if ((bRam2011ee72 != 0) || (uRam2011ee70 == 0x410)) goto LAB_0c9a39d4;
LAB_0c9a3982:
        uVar8 = 1;
        uRam2011ee5e = uRam2011ee70;
        goto LAB_0c9a3988;
      }
      psVar5 = (short *)(uint)bRam2011ee8e;
      if (psVar5 != (short *)0x1) {
        if (psVar3 == (short *)0x2) {
          psVar5 = (short *)0x0;
        }
        else {
          psVar5 = (short *)(uint)(cRam2011eea8 == '\x01');
        }
      }
      if (param_2 == 0) {
        if (bRam2011ee72 == 0) {
LAB_0c9a3978:
          uVar8 = (uint)bRam2011ee72;
          if (uRam2011ee70 != 0x410) goto LAB_0c9a3982;
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        if (param_3 != 0) goto LAB_0c9a3902;
        if (bRam2011ee72 == 0) goto LAB_0c9a3978;
        uVar8 = 0;
      }
    }
    if (((bRam2011ee8e != 1) && (cRam2011ee8c == '\0')) && (uRam2011ee8a != 0x410)) {
      *(ushort *)(uVar8 * 2 + 0x2011ee5e) = uRam2011ee8a;
      uVar8 = uVar8 + 1 & 0xff;
    }
    if (((psVar3 != (short *)0x2) && (cRam2011eea8 != '\x01')) &&
       ((cRam2011eea6 == '\0' && (uRam2011eea4 != 0x410)))) {
      *(ushort *)(uVar8 * 2 + 0x2011ee5e) = uRam2011eea4;
    }
  }
LAB_0c9a39d4:
  uRam2011ee5a = 0xf2;
  psVar5 = (short *)(uint)bRam2011eb56;
  if (psVar5 != (short *)0x0) {
    if (((cRam2011ee74 == '\x01') || (bRam2011ee72 != 0)) ||
       (psVar3 = (short *)(uint)uRam2011ee70, psVar3 == (short *)0x410)) {
      if (psVar5 == (short *)0x1) goto FUN_0c9a3474;
LAB_0c9a36e8:
      if (((bRam2011ee8e == 1) || (cRam2011ee8c != '\0')) ||
         (psVar3 = (short *)(uint)uRam2011ee8a, psVar3 == (short *)0x410)) {
        if (psVar5 == (short *)0x2) goto FUN_0c9a3474;
      }
      else {
        psVar3 = (short *)FUN_0c9a5e38((char)uRam2011ee8a);
        if (psVar3 == (short *)0x0) {
          psVar3 = (short *)(uint)bRam2011ee5c;
          if (psRam2011ee68 < psVar3) {
            bRam2011ee5c = 0;
            psVar3 = (short *)FUN_0c9a5f54(1);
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
            psVar3 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
            if (psVar3 == (short *)0x0) {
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
         (psVar3 = (short *)(uint)uRam2011eea4, psVar3 != (short *)0x410)) {
        psVar3 = (short *)FUN_0c9a5e38((char)uRam2011eea4);
        if (psVar3 == (short *)0x0) {
          psVar3 = (short *)(uint)bRam2011ee5c;
          if (psRam2011ee68 < psVar3) {
            bRam2011ee5c = 0;
            psVar3 = (short *)FUN_0c9a5f54(1);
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
            psVar3 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
            if (psVar3 == (short *)0x0) {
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
      psVar3 = (short *)FUN_0c9a5e38((char)uRam2011ee70);
      if (psVar3 == (short *)0x0) {
        psVar3 = (short *)(uint)bRam2011ee5c;
        if (psRam2011ee68 < psVar3) {
          bRam2011ee5c = 0;
          psVar3 = (short *)FUN_0c9a5f54(1);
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
        psVar3 = (short *)FUN_0c9a5e28(6,&uStack_110,0xc9a3a59);
        psVar4 = psVar3;
        if (psVar3 != (short *)0x0) goto LAB_0c9a3856;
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
      return psVar3;
    }
  }
FUN_0c9a3474:
  uRam2011ee5a = 7;
  cRam2011eb54 = '\t';
  iVar7 = FUN_0c9a2718();
  if (iVar7 == 0) {
    psVar3 = (short *)0x0;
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
      iVar7 = FUN_0c9a5fb8();
      if (iVar7 == 0) {
        cRam2011ee65 = '\0';
        FUN_0c9a7a50(5);
      }
      else {
        puVar2 = (undefined2 *)FUN_0c99c990(10);
        if (puVar2 != (undefined2 *)0x0) {
          *puVar2 = 0x50f;
          puVar2[4] = 0xf2;
          FUN_0c9a7ce4();
        }
      }
    }
    psVar3 = (short *)FUN_0c9a5684();
    if (psVar3 != (short *)0x0) {
      if ((cRam2011eb54 != '\x03') ||
         (psVar3 = (short *)FUN_0c99ce64(0x2011eecc), psVar3 == (short *)0x0)) {
        return psVar3;
      }
      sRam2011ebda = psVar3[4];
      sVar1 = *psVar3;
      if (sVar1 == 0x510) {
        cRam2011ef09 = cRam2011ef09 + '\x01';
        FUN_0c9a4e6c(cRam2011ef09,&uStack_18);
        FUN_0c9a5d50(1,1,8,&uStack_18);
      }
      else {
        if (sVar1 == 0x511) {
          iVar7 = FUN_0c9a1e84();
        }
        else {
          if (sVar1 != 0x50f) goto LAB_0c9a2ed6;
          iVar7 = FUN_0c9a2cbc((char)sRam2011ebda);
        }
        if (iVar7 == 0) {
          return (short *)0x0;
        }
      }
LAB_0c9a2ed6:
      psVar3 = (short *)FUN_0c99cc54(psVar3);
      return psVar3;
    }
  }
  return psVar3;
}


