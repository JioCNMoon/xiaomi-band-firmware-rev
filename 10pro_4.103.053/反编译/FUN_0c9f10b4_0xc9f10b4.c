// FUN_0c9f10b4 @ 0xc9f10b4  (thumb)

int FUN_0c9f10b4(int *param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r5;
  int *piVar8;
  uint unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int iVar9;
  
  piVar7 = *(int **)(param_1[4] + 0x20);
  if (piVar7 != (int *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    unaff_r8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      unaff_r8 = getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar4 = *piVar7;
    *piVar7 = iVar4 + 1;
    if (iVar4 + 1 != 0) {
      unaff_r10 = (int *)0x200b8060;
      if (iRam200b8060 == 0) goto LAB_0c9f1222;
      if (0x7e < *(short *)(iRam200b8060 + 0x50)) goto LAB_0c9f1222;
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      iVar4 = piVar7[0xf];
      unaff_r8 = unaff_r8 & 0xff;
      if (iVar4 == piVar7[0xe]) {
        unaff_r11 = piVar7 + 1;
        do {
          if ((*(char *)((int)piVar7 + 0x2a) == '\0') &&
             (-1 < (int)((uint)*(byte *)(piVar7 + 0xb) << 0x1f))) goto LAB_0c9f12d8;
          iVar4 = *piVar7;
          iVar5 = *param_1 << 0x19;
          if (iVar5 < 0) goto LAB_0c9f129e;
          if (iVar4 == 0) goto LAB_0c9f1286;
          *piVar7 = iVar4 + -1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(unaff_r8);
          }
          if (iRam200b8060 == 0) goto LAB_0c9f122e;
          sVar1 = *(short *)(iRam200b8060 + 0x50);
          if (sVar1 < 1) goto LAB_0c9f122e;
          if (sVar1 == 1) {
            FUN_0ca670d4();
          }
          else {
            *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
          }
          iVar4 = *unaff_r11;
          if (piVar7[2] << 0x1d < 0) goto LAB_0c9f1292;
          if (iVar4 < 1) goto LAB_0c9f123a;
          iVar9 = *unaff_r11;
          if (iVar9 == iVar4) {
            bVar2 = (bool)hasExclusiveAccess(unaff_r11);
            iVar5 = 1;
            if (bVar2) {
              iVar5 = 0;
              *unaff_r11 = iVar4 + -1;
            }
          }
          if (iVar9 != iVar4 || iVar5 != 0) goto LAB_0c9f123a;
          while( true ) {
            unaff_r8 = 0;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              unaff_r8 = getBasePriority();
            }
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(0x80);
            }
            iVar4 = *piVar7;
            *piVar7 = iVar4 + 1;
            if (iVar4 + 1 == 0) goto LAB_0c9f126e;
            unaff_r5 = param_1;
            if ((iRam200b8060 != 0) && (*(short *)(iRam200b8060 + 0x50) < 0x7f)) break;
LAB_0c9f1222:
            param_1 = unaff_r5;
            FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f122e:
            FUN_0ca3dfe4(0x2ccf7688,0x1ab,0);
LAB_0c9f123a:
            iVar4 = FUN_0ca67ca8(unaff_r11);
            if (iVar4 < 0) {
              FUN_0ca4ef40(0xa03,0,0x2ccf76b0,0x2ce25814,iVar4);
              return iVar4;
            }
          }
          *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
          iVar4 = piVar7[0xf];
          unaff_r8 = unaff_r8 & 0xff;
        } while (piVar7[0xe] == iVar4);
      }
      if (param_2 == 0) {
        FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
LAB_0c9f1358:
        FUN_0ca3dfe4(0x2ccf7688,0x19d,0);
LAB_0c9f1364:
        FUN_0ca670d4();
        return 0;
      }
      iVar5 = FUN_0ca42108(piVar7 + 0xc,iVar4,param_2,param_3);
      iVar9 = piVar7[0xf];
      piVar7[0xf] = iVar9 + iVar5;
      iVar4 = iVar5;
      if ((uint)(piVar7[0xe] - (iVar9 + iVar5)) <=
          (uint)*(ushort *)(piVar7 + 9) - (uint)*(ushort *)(piVar7 + 10)) {
        iVar4 = FUN_0ca28594(piVar7 + 0x11,4);
      }
      piVar8 = piVar7 + 5;
      iVar9 = *piVar8 + 1;
      if (*piVar8 < 1) {
        do {
          iVar6 = *piVar8;
          if (piVar7[6] << 0x1d < 0) {
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f12d8:
            if (*piVar7 == 0) goto LAB_0c9f1286;
            *piVar7 = *piVar7 + -1;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(unaff_r8);
            }
            if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
              if (sVar1 != 1) {
                *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
                return 0;
              }
              goto LAB_0c9f1364;
            }
            goto LAB_0c9f1358;
          }
          if (iVar6 < 0) {
LAB_0c9f121a:
            iVar4 = FUN_0ca67ffc(piVar8);
          }
          else if (iVar6 != 0x7fffffff) {
            ExclusiveAccess(piVar8);
            iVar3 = *piVar8;
            if (iVar3 == iVar6) {
              *piVar8 = iVar6 + 1;
              iVar4 = 0;
            }
            if (iVar3 != iVar6 || iVar4 != 0) goto LAB_0c9f121a;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 2);
      }
      if (*piVar7 != 0) {
        *piVar7 = *piVar7 + -1;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(unaff_r8);
        }
        if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1)) {
          FUN_0ca3dfe4(0x2ccf7688,0x1cc,0);
        }
        else if (sVar1 != 1) {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
          return iVar5;
        }
        FUN_0ca670d4();
        return iVar5;
      }
      goto LAB_0c9f1286;
    }
LAB_0c9f126e:
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  }
  FUN_0ca3dfe4(0x2ccf7688,0x18a,piVar7);
LAB_0c9f1286:
  do {
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f1292:
    iVar4 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9f129e:
  } while (iVar4 == 0);
  *piVar7 = iVar4 + -1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(unaff_r8);
  }
  iVar4 = *unaff_r10;
  if ((iVar4 == 0) || (sVar1 = *(short *)(iVar4 + 0x50), sVar1 < 1)) {
    FUN_0ca3dfe4(0x2ccf7688,0x1a5,0);
  }
  else if (sVar1 != 1) {
    *(short *)(iVar4 + 0x50) = sVar1 + -1;
    return -0xb;
  }
  FUN_0ca670d4();
  return -0xb;
}


