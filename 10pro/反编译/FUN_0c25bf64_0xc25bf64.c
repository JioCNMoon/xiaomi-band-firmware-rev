// FUN_0c25bf64 @ 0xc25bf64  (thumb)

int FUN_0c25bf64(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_98 [16];
  uint auStack_88 [8];
  uint auStack_68 [8];
  uint auStack_48 [9];
  
  iVar1 = param_2;
  if ((param_1 != (uint *)0x0) && (param_2 != 0)) {
    iVar9 = 0;
    iVar6 = 0;
    do {
      puVar7 = param_1 + iVar9;
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 6;
      if (*puVar7 != 0xffffffff) {
        func_0x0c4c8980(auStack_88,0,0x20);
        func_0x0c4c8980(auStack_68,0,0x20);
        func_0x0c4c8980(auStack_48,0,0x20);
        iVar1 = 0;
        uVar11 = 0xffffffff;
        puVar7 = param_1;
        do {
          uVar10 = *puVar7;
          puVar7[2] = 0;
          uVar5 = uVar10 + 1;
          if (uVar5 != 0) {
            if (0xff < uVar10) {
              puVar4 = (undefined4 *)FUN_0c1245bc();
              *puVar4 = 0x16;
              return -1;
            }
            uVar5 = puVar7[1];
            if ((uVar5 & 7) != 0) {
              iVar6 = (int)uVar10 >> 5;
              if ((int)(uVar5 << 0x1f) < 0) {
                auStack_88[iVar6] = 1 << (uVar10 & 0x1f) | auStack_88[iVar6];
              }
              if ((int)(uVar5 << 0x1d) < 0) {
                auStack_68[iVar6] = 1 << (uVar10 & 0x1f) | auStack_68[iVar6];
              }
              if ((uVar5 & 3) != 0) {
                uVar5 = auStack_48[iVar6];
                auStack_48[iVar6] = 1 << (uVar10 & 0x1f) | uVar5;
              }
              if ((int)uVar11 < (int)uVar10) {
                uVar11 = uVar10;
              }
            }
          }
          iVar1 = iVar1 + 1;
          puVar7 = puVar7 + 6;
        } while (param_2 != iVar1);
        uVar2 = FUN_0c2614f0(auStack_98,uVar5,param_3,param_4);
        iVar1 = FUN_0c111720(uVar11 + 1,auStack_88,auStack_68,auStack_48,uVar2);
        if (iVar1 < 1) {
          if (iVar1 != -1) {
            return iVar1;
          }
          goto LAB_0c25c156;
        }
        iVar1 = 0;
        puVar7 = param_1 + param_2 * 6;
        do {
          uVar11 = *param_1;
          param_1[2] = 0;
          if (uVar11 != 0xffffffff) {
            iVar6 = (int)uVar11 >> 5;
            uVar11 = uVar11 & 0x1f;
            uVar5 = auStack_88[iVar6] >> uVar11 & 1;
            if ((uVar5 == 0) || (uVar5 = param_1[1] & 1, uVar5 == 0)) {
              uVar10 = 4;
            }
            else {
              uVar10 = 5;
              param_1[2] = 1;
            }
            uVar8 = auStack_48[iVar6] >> uVar11 & 1;
            if (((int)((auStack_68[iVar6] >> uVar11) << 0x1f) < 0) &&
               (uVar11 = param_1[1], (uVar11 & 4) != 0)) {
              param_1[2] = uVar10;
              if (uVar8 != 0) {
                uVar8 = uVar11 & 2;
                uVar5 = uVar10;
                if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c25c0e8;
LAB_0c25c188:
                if (uVar8 == 0) goto LAB_0c25c18c;
LAB_0c25c0f0:
                param_1[2] = uVar5 | 2;
              }
            }
            else if (uVar8 == 0) {
LAB_0c25c18c:
              if (uVar5 == 0) goto LAB_0c25c0f8;
            }
            else {
              uVar8 = param_1[1] & 2;
              if (-1 < (int)(param_1[1] << 0x1f)) goto LAB_0c25c188;
LAB_0c25c0e8:
              uVar5 = uVar5 | 1;
              param_1[2] = uVar5;
              if (uVar8 != 0) goto LAB_0c25c0f0;
            }
            iVar1 = iVar1 + 1;
          }
LAB_0c25c0f8:
          param_1 = param_1 + 6;
          if (param_1 == puVar7) {
            return iVar1;
          }
        } while( true );
      }
      iVar1 = 0;
    } while (param_2 != iVar6);
  }
  if (param_3 == 0 && param_4 == 0) {
LAB_0c25c16c:
    iVar1 = 0;
  }
  else {
    if (param_4 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0x16;
    }
    else {
      uVar2 = FUN_0c2614f0(auStack_48,iVar1,param_3,param_4);
      iVar1 = FUN_0c111720(0,0,0,0,uVar2);
      if (iVar1 == 0) goto LAB_0c25c16c;
      if (iVar1 == -1) {
LAB_0c25c156:
        piVar3 = (int *)FUN_0c1245bc();
        iVar1 = *piVar3 + -4;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}


