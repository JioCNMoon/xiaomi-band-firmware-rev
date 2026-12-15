// FUN_0ca2664c @ 0xca2664c  (thumb)

int FUN_0ca2664c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  uint uVar8;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar5;
  
  pbVar3 = (byte *)FUN_0ca6657c(uRam200b8060);
  if (param_1 == 0) {
    iVar6 = param_1;
    FUN_0ca3dfe4(0x2ccf86c4,0x248,0,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
    uVar8 = extraout_r1;
LAB_0ca0f24c:
    uVar10 = 7;
    piVar9 = (int *)(iVar6 + 0x38);
    param_3 = unaff_r8;
  }
  else {
    if (0xff < (int)param_2) {
      return -0x16;
    }
    uVar8 = param_2;
    if ((int)param_2 < 0) {
      uVar8 = param_2 + 7;
    }
    uVar7 = param_2 & 7;
    if ((int)param_2 < 1) {
      uVar7 = -(-param_2 & 7);
    }
    unaff_r5 = (int)uVar8 >> 3;
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    uVar8 = (uint)bVar4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar10 = uVar7;
    if ((int)(uint)*pbVar3 <= unaff_r5) goto LAB_0ca0f1f6;
    while( true ) {
      iVar2 = uVar7 * 8;
      iVar6 = *(int *)(*(int *)(pbVar3 + 4) + unaff_r5 * 4);
      piVar9 = (int *)(iVar6 + uVar7 * 8);
      uVar10 = uVar7;
      if (*(int *)(iVar6 + uVar7 * 8) == 0) break;
      uVar10 = uVar7 + 1;
      if (uVar7 != 7) {
        piVar9 = (int *)(iVar2 + 8 + iVar6);
        if (*(int *)(iVar6 + iVar2 + 8) == 0) break;
        uVar10 = uVar7 + 2;
        if (uVar7 != 6) {
          piVar9 = (int *)(iVar2 + 0x10 + iVar6);
          if (*(int *)(iVar6 + iVar2 + 0x10) == 0) break;
          uVar10 = uVar7 + 3;
          if (uVar7 != 5) {
            piVar9 = (int *)(iVar2 + 0x18 + iVar6);
            if (*(int *)(iVar6 + iVar2 + 0x18) == 0) break;
            uVar10 = uVar7 + 4;
            if (uVar7 != 4) {
              piVar9 = (int *)(iVar2 + 0x20 + iVar6);
              if (*(int *)(iVar6 + iVar2 + 0x20) == 0) break;
              uVar10 = uVar7 + 5;
              if (uVar7 != 3) {
                piVar9 = (int *)(iVar2 + 0x28 + iVar6);
                if (*(int *)(iVar6 + iVar2 + 0x28) == 0) break;
                uVar10 = uVar7 + 6;
                if (uVar7 != 2) {
                  piVar9 = (int *)(iVar2 + 0x30 + iVar6);
                  if (*(int *)(iVar6 + iVar2 + 0x30) == 0) break;
                  uVar10 = uVar7 + 7;
                  if (uVar7 != 1) {
                    piVar9 = (int *)(iVar2 + 0x38 + iVar6);
                    if (*(int *)(iVar6 + iVar2 + 0x38) == 0) break;
                    uVar10 = uVar7 + 8;
                    if (uVar7 != 0) {
                      piVar9 = (int *)(iVar2 + 0x40 + iVar6);
                      if (*(int *)(iVar6 + iVar2 + 0x40) == 0) break;
                      uVar10 = uVar7 + 9;
                      if (uVar7 != 0xffffffff) {
                        piVar9 = (int *)(iVar2 + 0x48 + iVar6);
                        if (*(int *)(iVar6 + iVar2 + 0x48) == 0) break;
                        uVar10 = uVar7 + 10;
                        if (uVar7 != 0xfffffffe) {
                          piVar9 = (int *)(iVar2 + 0x50 + iVar6);
                          if (*(int *)(iVar6 + iVar2 + 0x50) == 0) break;
                          uVar10 = uVar7 + 0xb;
                          if (uVar7 != 0xfffffffd) {
                            piVar9 = (int *)(iVar2 + 0x58 + iVar6);
                            if (*(int *)(iVar6 + iVar2 + 0x58) == 0) break;
                            uVar10 = uVar7 + 0xc;
                            if (uVar7 != 0xfffffffc) {
                              piVar9 = (int *)(iVar2 + 0x60 + iVar6);
                              if (*(int *)(iVar6 + iVar2 + 0x60) == 0) break;
                              uVar10 = uVar7 + 0xd;
                              if (uVar7 != 0xfffffffb) {
                                piVar9 = (int *)(iVar2 + 0x68 + iVar6);
                                if (*(int *)(iVar6 + iVar2 + 0x68) == 0) break;
                                if ((uVar7 != 0xfffffffa) &&
                                   (unaff_r8 = param_3, *(int *)(iVar6 + 0x38) == 0))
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
      uVar7 = 0;
      uVar10 = 0;
      if ((int)(uint)*pbVar3 <= unaff_r5) {
LAB_0ca0f1f6:
        uVar7 = uVar10;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar8);
        }
        iVar6 = FUN_0ca0eda0(pbVar3,unaff_r5 + 1);
        if (iVar6 < 0) {
          return iVar6;
        }
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        uVar8 = (uint)bVar4;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
      }
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  *piVar9 = param_1;
  *(byte *)(piVar9 + 1) = (byte)((uint)(param_3 << 0x15) >> 0x1f);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar8);
  }
  return uVar10 + unaff_r5 * 8;
}


