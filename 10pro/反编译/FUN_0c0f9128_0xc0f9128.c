// FUN_0c0f9128 @ 0xc0f9128  (thumb)

int FUN_0c0f9128(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,char param_9)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar6;
  
  uVar10 = param_8;
  if ((int)param_8 < 0) {
    uVar10 = param_8 + 7;
  }
  uVar8 = param_8 & 7;
  if ((int)param_8 < 1) {
    uVar8 = -(-param_8 & 7);
  }
  pbVar2 = (byte *)FUN_0c1455d4();
  iVar9 = (int)uVar10 >> 3;
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  uVar10 = (uint)bVar5;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar11 = uVar8;
  if ((int)(uint)*pbVar2 <= iVar9) goto LAB_0c0f929e;
  do {
    iVar3 = uVar8 * 0x20;
    iVar4 = *(int *)(*(int *)(pbVar2 + 4) + iVar9 * 4);
    puVar7 = (undefined4 *)(iVar4 + uVar8 * 0x20);
    uVar11 = uVar8;
    if (puVar7[4] == 0) {
LAB_0c0f92c0:
      puVar7[2] = param_5;
      puVar7[3] = param_6;
      *puVar7 = param_3;
      puVar7[5] = param_7;
      puVar7[4] = param_2;
      puVar7[1] = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar10);
      }
      if (param_9 != '\0') {
        FUN_0c0fa04c(param_2);
      }
      return uVar11 + iVar9 * 8;
    }
    uVar11 = uVar8 + 1;
    if (uVar8 != 7) {
      puVar7 = (undefined4 *)(iVar3 + 0x20 + iVar4);
      if (puVar7[4] == 0) goto LAB_0c0f92c0;
      uVar11 = uVar8 + 2;
      if (uVar8 != 6) {
        puVar7 = (undefined4 *)(iVar3 + 0x40 + iVar4);
        if (puVar7[4] == 0) goto LAB_0c0f92c0;
        uVar11 = uVar8 + 3;
        if (uVar8 != 5) {
          puVar7 = (undefined4 *)(iVar3 + 0x60 + iVar4);
          if (puVar7[4] == 0) goto LAB_0c0f92c0;
          uVar11 = uVar8 + 4;
          if (uVar8 != 4) {
            puVar7 = (undefined4 *)(iVar3 + 0x80 + iVar4);
            if (puVar7[4] == 0) goto LAB_0c0f92c0;
            uVar11 = uVar8 + 5;
            if (uVar8 != 3) {
              puVar7 = (undefined4 *)(iVar3 + 0xa0 + iVar4);
              if (puVar7[4] == 0) goto LAB_0c0f92c0;
              uVar11 = uVar8 + 6;
              if (uVar8 != 2) {
                puVar7 = (undefined4 *)(iVar3 + 0xc0 + iVar4);
                if (puVar7[4] == 0) goto LAB_0c0f92c0;
                uVar11 = uVar8 + 7;
                if (uVar8 != 1) {
                  puVar7 = (undefined4 *)(iVar3 + 0xe0 + iVar4);
                  if (puVar7[4] == 0) goto LAB_0c0f92c0;
                  uVar11 = uVar8 + 8;
                  if (uVar8 != 0) {
                    puVar7 = (undefined4 *)(iVar3 + 0x100 + iVar4);
                    if (puVar7[4] == 0) goto LAB_0c0f92c0;
                    uVar11 = uVar8 + 9;
                    if (uVar8 != 0xffffffff) {
                      puVar7 = (undefined4 *)(iVar3 + 0x120 + iVar4);
                      if (puVar7[4] == 0) goto LAB_0c0f92c0;
                      uVar11 = uVar8 + 10;
                      if (uVar8 != 0xfffffffe) {
                        puVar7 = (undefined4 *)(iVar3 + 0x140 + iVar4);
                        if (puVar7[4] == 0) goto LAB_0c0f92c0;
                        uVar11 = uVar8 + 0xb;
                        if (uVar8 != 0xfffffffd) {
                          puVar7 = (undefined4 *)(iVar3 + 0x160 + iVar4);
                          if (puVar7[4] == 0) goto LAB_0c0f92c0;
                          uVar11 = uVar8 + 0xc;
                          if (uVar8 != 0xfffffffc) {
                            puVar7 = (undefined4 *)(iVar3 + 0x180 + iVar4);
                            if (puVar7[4] == 0) goto LAB_0c0f92c0;
                            uVar11 = uVar8 + 0xd;
                            if (uVar8 != 0xfffffffb) {
                              puVar7 = (undefined4 *)(iVar4 + iVar3 + 0x1a0);
                              if (puVar7[4] == 0) goto LAB_0c0f92c0;
                              if ((uVar8 != 0xfffffffa) && (*(int *)(iVar4 + 0xf0) == 0)) {
                                uVar11 = 7;
                                puVar7 = (undefined4 *)(iVar4 + 0xe0);
                                goto LAB_0c0f92c0;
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
    }
    iVar9 = iVar9 + 1;
    uVar8 = 0;
    uVar11 = 0;
    if ((int)(uint)*pbVar2 <= iVar9) {
LAB_0c0f929e:
      uVar8 = uVar11;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar10);
      }
      iVar3 = FUN_0c0f8c48(pbVar2,iVar9 + 1);
      if (iVar3 < 0) {
        return iVar3;
      }
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      uVar10 = (uint)bVar5;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
    }
  } while( true );
}


