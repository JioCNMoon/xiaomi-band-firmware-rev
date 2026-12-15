// FUN_0ca22368 @ 0xca22368  (thumb)

int FUN_0ca22368(int param_1,char *param_2,char *param_3,int *param_4,int *param_5,byte param_6,
                int param_7)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int aiStack_2c [2];
  
  uVar8 = (uint)param_6;
  aiStack_2c[0] = param_1;
  if (param_3 != (char *)0x0) {
    do {
      pcVar6 = param_2;
      if (*param_2 == '/') {
        do {
          pcVar6 = pcVar6 + 1;
        } while (*pcVar6 == '/');
        param_3 = param_2 + ((int)param_3 - (int)pcVar6);
        param_2 = pcVar6;
      }
      pcVar6 = (char *)func_0x0cbbb0f0(param_2,0x2f,param_3);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = param_2 + (int)param_3;
        param_3 = (char *)0x0;
      }
      else {
        param_3 = param_3 + -(int)(pcVar6 + (1 - (int)param_2));
      }
      iVar10 = (int)pcVar6 - (int)param_2;
      if (iVar10 == 0) {
        return -0x16;
      }
      iVar5 = iVar10 + -1;
      if ((param_2[iVar5] == '/') && (iVar10 = iVar5, iVar5 == 0)) {
        return -0x16;
      }
      if (*(short *)(param_1 + 0x58) == 0) {
        return -2;
      }
      iVar5 = 0;
      while( true ) {
        iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar5 * 8 + 4),param_2,
                             iVar10);
        if ((iVar3 == 0) &&
           (uVar7 = *(uint *)(param_1 + 0x5c),
           *(char *)(*(int *)(uVar7 + iVar5 * 8 + 4) + iVar10) == '\0')) break;
        iVar5 = iVar5 + 1;
        if ((int)(uint)*(ushort *)(param_1 + 0x58) <= iVar5) {
          return -2;
        }
      }
      if ((int)(uint)*(ushort *)(param_1 + 0x58) <= iVar5) {
        return -2;
      }
      iVar10 = *(int *)(uVar7 + iVar5 * 8);
      aiStack_2c[0] = iVar10;
      if (iVar10 == 0) {
        FUN_0ca3dfe4(0x2ccf9c48,0x420);
LAB_0ca22546:
        if ((int)(uVar7 << 0x1e) < 0) break;
LAB_0ca224a6:
        bVar2 = true;
LAB_0ca224a8:
        param_7 = param_7 + 1;
        if (8 < param_7) {
          return -0x28;
        }
        pcVar9 = *(char **)(iVar10 + 0x60);
        if (pcVar9 == (char *)0x0) {
          FUN_0ca3dfe4(0x2ccf9c48,1099,0);
          iVar5 = 0;
LAB_0ca22560:
          FUN_0ca3dfe4(0x2ccf9c48,0x432,0);
LAB_0ca2256c:
          FUN_0ca3dfe4(0x2ccf9c48,0x463,iVar5);
          return -0x16;
        }
        if (*pcVar9 == '/') {
          return -0x8a;
        }
        uVar4 = func_0x0cbbb1f8(pcVar9);
        iVar5 = FUN_0ca22368(param_1,pcVar9,uVar4,aiStack_2c,0,0,param_7);
        iVar10 = aiStack_2c[0];
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = aiStack_2c[0];
        if (aiStack_2c[0] == 0) goto LAB_0ca2256c;
        param_1 = *(int *)(aiStack_2c[0] + 0x20);
        FUN_0ca22328(aiStack_2c[0]);
        if (*(char *)(iVar10 + 0x18) == '\0') {
          if (!bVar2) {
            param_1 = iVar10;
          }
        }
        else if (!bVar2) {
          return -0x14;
        }
      }
      else {
        cVar1 = *(char *)(iVar10 + 0x18);
        if ((param_3 == (char *)0x0) && (*pcVar6 != '/')) {
          if (cVar1 != '\x02') {
            if ((cVar1 == '\x03') && (-1 < (int)(uVar8 << 0x1e))) goto LAB_0ca224a6;
            if (param_5 != (int *)0x0) goto joined_r0x0ca2244e;
            goto LAB_0ca22580;
          }
          if (-1 < (int)(uVar8 << 0x1f)) {
            iVar10 = *(int *)(iVar10 + 0x60);
            aiStack_2c[0] = iVar10;
            if (iVar10 == 0) goto LAB_0ca22560;
            uVar7 = uVar8;
            if (*(char *)(iVar10 + 0x18) == '\x03') goto LAB_0ca22546;
            if (*(char *)(iVar10 + 0x18) != '\0') goto LAB_0ca22486;
          }
          break;
        }
        bVar2 = false;
        if (cVar1 == '\x02') {
          aiStack_2c[0] = *(int *)(iVar10 + 0x60);
          if (aiStack_2c[0] == 0) goto LAB_0ca22560;
          cVar1 = *(char *)(aiStack_2c[0] + 0x18);
          iVar10 = aiStack_2c[0];
        }
        aiStack_2c[0] = iVar10;
        if (cVar1 == '\x03') goto LAB_0ca224a8;
        param_1 = iVar10;
        if (cVar1 != '\0') {
          return -0x14;
        }
      }
LAB_0ca22486:
      param_2 = pcVar6 + 1;
    } while (param_3 != (char *)0x0);
  }
  if (param_5 != (int *)0x0) {
joined_r0x0ca2244e:
    if (param_1 != 0) {
      iVar10 = FUN_0ca42594(param_1);
      if (iVar10 < 0) {
        return iVar10;
      }
      *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    }
    *param_5 = param_1;
  }
  iVar10 = aiStack_2c[0];
  if (aiStack_2c[0] != 0) {
LAB_0ca22580:
    iVar10 = aiStack_2c[0];
    iVar5 = FUN_0ca42594(aiStack_2c[0]);
    if (iVar5 < 0) {
      return iVar5;
    }
    *(char *)(iVar10 + 0x19) = *(char *)(iVar10 + 0x19) + '\x01';
  }
  *param_4 = iVar10;
  return 0;
}


