// FUN_0ca0f064 @ 0xca0f064  (thumb)

int FUN_0ca0f064(byte *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint extraout_r1;
  int iVar5;
  uint uVar6;
  int unaff_r5;
  uint uVar7;
  int unaff_r8;
  int *piVar8;
  uint uVar9;
  undefined4 uVar4;
  
  if (param_4 == 0) {
    iVar5 = param_4;
    FUN_0ca3dfe4(0x2ccf86c4,0x248,0,0,0);
    uVar7 = extraout_r1;
LAB_0ca0f24c:
    uVar9 = 7;
    piVar8 = (int *)(iVar5 + 0x38);
    param_2 = unaff_r8;
  }
  else {
    if (0xff < (int)param_3) {
      return -0x16;
    }
    uVar7 = param_3;
    if ((int)param_3 < 0) {
      uVar7 = param_3 + 7;
    }
    uVar6 = param_3 & 7;
    if ((int)param_3 < 1) {
      uVar6 = -(-param_3 & 7);
    }
    unaff_r5 = (int)uVar7 >> 3;
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    uVar7 = (uint)bVar3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar9 = uVar6;
    if ((int)(uint)*param_1 <= unaff_r5) goto LAB_0ca0f1f6;
    while( true ) {
      iVar2 = uVar6 * 8;
      iVar5 = *(int *)(*(int *)(param_1 + 4) + unaff_r5 * 4);
      piVar8 = (int *)(iVar5 + uVar6 * 8);
      uVar9 = uVar6;
      if (*(int *)(iVar5 + uVar6 * 8) == 0) break;
      uVar9 = uVar6 + 1;
      if (uVar6 != 7) {
        piVar8 = (int *)(iVar2 + 8 + iVar5);
        if (*(int *)(iVar5 + iVar2 + 8) == 0) break;
        uVar9 = uVar6 + 2;
        if (uVar6 != 6) {
          piVar8 = (int *)(iVar2 + 0x10 + iVar5);
          if (*(int *)(iVar5 + iVar2 + 0x10) == 0) break;
          uVar9 = uVar6 + 3;
          if (uVar6 != 5) {
            piVar8 = (int *)(iVar2 + 0x18 + iVar5);
            if (*(int *)(iVar5 + iVar2 + 0x18) == 0) break;
            uVar9 = uVar6 + 4;
            if (uVar6 != 4) {
              piVar8 = (int *)(iVar2 + 0x20 + iVar5);
              if (*(int *)(iVar5 + iVar2 + 0x20) == 0) break;
              uVar9 = uVar6 + 5;
              if (uVar6 != 3) {
                piVar8 = (int *)(iVar2 + 0x28 + iVar5);
                if (*(int *)(iVar5 + iVar2 + 0x28) == 0) break;
                uVar9 = uVar6 + 6;
                if (uVar6 != 2) {
                  piVar8 = (int *)(iVar2 + 0x30 + iVar5);
                  if (*(int *)(iVar5 + iVar2 + 0x30) == 0) break;
                  uVar9 = uVar6 + 7;
                  if (uVar6 != 1) {
                    piVar8 = (int *)(iVar2 + 0x38 + iVar5);
                    if (*(int *)(iVar5 + iVar2 + 0x38) == 0) break;
                    uVar9 = uVar6 + 8;
                    if (uVar6 != 0) {
                      piVar8 = (int *)(iVar2 + 0x40 + iVar5);
                      if (*(int *)(iVar5 + iVar2 + 0x40) == 0) break;
                      uVar9 = uVar6 + 9;
                      if (uVar6 != 0xffffffff) {
                        piVar8 = (int *)(iVar2 + 0x48 + iVar5);
                        if (*(int *)(iVar5 + iVar2 + 0x48) == 0) break;
                        uVar9 = uVar6 + 10;
                        if (uVar6 != 0xfffffffe) {
                          piVar8 = (int *)(iVar2 + 0x50 + iVar5);
                          if (*(int *)(iVar5 + iVar2 + 0x50) == 0) break;
                          uVar9 = uVar6 + 0xb;
                          if (uVar6 != 0xfffffffd) {
                            piVar8 = (int *)(iVar2 + 0x58 + iVar5);
                            if (*(int *)(iVar5 + iVar2 + 0x58) == 0) break;
                            uVar9 = uVar6 + 0xc;
                            if (uVar6 != 0xfffffffc) {
                              piVar8 = (int *)(iVar2 + 0x60 + iVar5);
                              if (*(int *)(iVar5 + iVar2 + 0x60) == 0) break;
                              uVar9 = uVar6 + 0xd;
                              if (uVar6 != 0xfffffffb) {
                                piVar8 = (int *)(iVar2 + 0x68 + iVar5);
                                if (*(int *)(iVar5 + iVar2 + 0x68) == 0) break;
                                if ((uVar6 != 0xfffffffa) &&
                                   (unaff_r8 = param_2, *(int *)(iVar5 + 0x38) == 0))
                                goto LAB_0ca0f24c;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      unaff_r5 = unaff_r5 + 1;
      uVar6 = 0;
      uVar9 = 0;
      if ((int)(uint)*param_1 <= unaff_r5) {
LAB_0ca0f1f6:
        uVar6 = uVar9;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7);
        }
        iVar5 = FUN_0ca0eda0(param_1,unaff_r5 + 1);
        if (iVar5 < 0) {
          return iVar5;
        }
        bVar3 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar3 = (byte)uVar4;
        }
        uVar7 = (uint)bVar3;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
      }
    }
  }
  *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  *piVar8 = param_4;
  *(byte *)(piVar8 + 1) = (byte)((uint)(param_2 << 0x15) >> 0x1f);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7);
  }
  return uVar9 + unaff_r5 * 8;
}


