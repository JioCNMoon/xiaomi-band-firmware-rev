// FUN_0c10ddbc @ 0xc10ddbc  (thumb)

int FUN_0c10ddbc(int param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char *extraout_r1_02;
  code *pcVar8;
  char *unaff_r5;
  undefined1 *unaff_r6;
  uint uVar9;
  int *piVar10;
  int *unaff_r10;
  int iVar11;
  undefined8 uVar12;
  int iStack_9c;
  char *pcStack_94;
  undefined1 auStack_90 [108];
  
  if ((param_1 == 0) || (unaff_r10 = *(int **)(param_1 + 0x18), unaff_r10 == (int *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x669,0);
LAB_0c10dfd8:
    FUN_0c124180(0x2cb26e6c,0x712,0);
    param_2 = extraout_r1;
LAB_0c10dfe4:
    param_3 = unaff_r6;
    FUN_0c124180(0x2cb26e6c,0x66c,param_2);
LAB_0c10dff0:
    FUN_0c124180(0x2cb26e6c,0x67b);
    param_2 = unaff_r5;
LAB_0c10dffa:
    FUN_0c124180(0x2cb26e6c,0x684,0);
LAB_0c10e006:
    FUN_0c124180(0x2cb26e6c,0x6a9,0);
    iVar5 = extraout_r1_00;
  }
  else {
    unaff_r5 = param_2;
    if (param_2 == (char *)0x0) goto LAB_0c10dfe4;
    if (param_2[9] != '\0') {
      return -2;
    }
    uVar9 = (uint)(byte)param_2[8];
    if (1 < uVar9) goto LAB_0c10dff0;
    iVar5 = *(int *)(param_2 + (uVar9 + 4) * 4);
    if (param_2[uVar9 + 10] != '\0') {
      if ((iVar5 == 0) && (unaff_r10[uVar9 * 2 + 1] != 0)) {
        FUN_0c130ab8(param_3 + 1,unaff_r10[uVar9 * 2 + 1],0x61);
        *param_3 = 4;
        if ((param_2[8] == '\0') && ((param_2[0xb] != '\0' || (*(int *)(param_2 + 0x14) != 0)))) {
          param_2[8] = '\x01';
          return 0;
        }
        param_2[9] = '\x01';
        return 0;
      }
      goto LAB_0c10dffa;
    }
    if (iVar5 != 0) {
      if ((unaff_r10[uVar9 * 2] != 0) &&
         (iStack_9c = *(int *)(unaff_r10[uVar9 * 2] + 0x10), iStack_9c != 0)) {
        pcVar8 = *(code **)(iStack_9c + 0x44);
        if (pcVar8 == (code *)0x0) {
          return -0x26;
        }
        piVar10 = unaff_r10 + uVar9 * 2;
        do {
          iVar5 = (*pcVar8)(*piVar10,iVar5,param_3);
          if (iVar5 == -2) {
            if (param_2[8] != '\0') {
              return -2;
            }
            iVar5 = *(int *)(param_2 + 0x14);
            if (param_2[0xb] != '\0') goto LAB_0c10e01e;
            if (iVar5 == 0) {
              return -2;
            }
            param_2[8] = '\x01';
            iVar11 = unaff_r10[2];
            piVar10 = unaff_r10 + 2;
            unaff_r6 = param_3;
            if ((iVar11 == 0) || (iStack_9c = *(int *)(iVar11 + 0x10), iStack_9c == 0))
            goto LAB_0c10dfd8;
            if (*(code **)(iStack_9c + 0x48) != (code *)0x0) {
              iVar5 = (**(code **)(iStack_9c + 0x48))();
              if (iVar5 < 0) {
                return iVar5;
              }
              iVar11 = unaff_r10[2];
              iVar5 = *(int *)(param_2 + 0x14);
            }
            iVar5 = (**(code **)(iStack_9c + 0x44))(iVar11,iVar5,param_3);
          }
          if (iVar5 < 0) {
            return iVar5;
          }
          if (param_2[8] != '\x01') {
            return iVar5;
          }
          if (*(int *)(param_2 + 0x10) == 0) {
            return iVar5;
          }
          iVar11 = *(int *)(param_2 + 0xc);
          if ((iVar11 == 0) || (iVar2 = func_0x0c4c85b0(iVar11), iVar2 == 0)) {
            pcVar4 = (char *)FUN_0c1306d8(param_3 + 1);
          }
          else {
            if (*(char *)(iVar2 + iVar11 + -1) == '/') {
              uVar6 = 0x2cb4c494;
            }
            else {
              uVar6 = 0x2cb5c644;
            }
            iVar11 = FUN_0c12a874(&pcStack_94,uVar6,iVar11,param_3 + 1);
            pcVar4 = pcStack_94;
            if (iVar11 < 0) {
              return iVar5;
            }
          }
          if (pcVar4 == (char *)0x0) {
            return iVar5;
          }
          iVar2 = *unaff_r10;
          iVar11 = unaff_r10[1];
          pcVar7 = pcVar4;
          if ((iVar11 != 0) && (iVar3 = func_0x0c4c85b0(iVar11), iVar3 != 0)) {
            iVar11 = FUN_0c130c48(iVar11,pcVar4);
            if (iVar11 != 0) {
LAB_0c10dfb4:
              aod_alarm_cb(pcVar4);
              return iVar5;
            }
            pcVar7 = pcVar4 + iVar3;
            cVar1 = pcVar4[iVar3];
            while (cVar1 == '/') {
              pcVar7 = pcVar7 + 1;
              cVar1 = *pcVar7;
            }
          }
          pcVar8 = *(code **)(*(int *)(iVar2 + 0x10) + 0x68);
          if ((pcVar8 == (code *)0x0) || (iVar11 = (*pcVar8)(iVar2,pcVar7,auStack_90), iVar11 < 0))
          goto LAB_0c10dfb4;
          aod_alarm_cb(pcVar4);
          iVar5 = *(int *)(param_2 + ((byte)param_2[8] + 4) * 4);
          pcVar8 = *(code **)(iStack_9c + 0x44);
        } while( true );
      }
      goto LAB_0c10e006;
    }
  }
  FUN_0c124180(0x2cb26e6c,0x6a8,iVar5);
  iVar5 = extraout_r1_01;
LAB_0c10e01e:
  if (iVar5 != 0) {
    FUN_0c124180(0x2cb26e6c,0x6ca);
    return -0x26;
  }
  param_2[8] = '\x01';
  if (unaff_r10[3] == 0) {
    FUN_0c124180(0x2cb26e6c,0x6d1,0);
    pcVar4 = extraout_r1_02;
  }
  else {
    FUN_0c130ab8(param_3 + 1,unaff_r10[3],0x61);
    *param_3 = 4;
    iVar5 = *(int *)(param_2 + 0xc);
    param_2[9] = '\x01';
    iVar11 = unaff_r10[3];
    if ((iVar5 == 0) || (iVar2 = func_0x0c4c85b0(iVar5), iVar2 == 0)) {
      param_2 = (char *)FUN_0c1306d8(iVar11);
    }
    else {
      if (*(char *)(iVar2 + iVar5 + -1) == '/') {
        uVar6 = 0x2cb4c494;
      }
      else {
        uVar6 = 0x2cb5c644;
      }
      iVar5 = FUN_0c12a874(&pcStack_94,uVar6,iVar5,iVar11);
      param_2 = pcStack_94;
      if (iVar5 < 0) {
        return 0;
      }
    }
    if (param_2 == (char *)0x0) {
      return 0;
    }
    iVar5 = *unaff_r10;
    iVar11 = unaff_r10[1];
    pcVar4 = param_2;
    if ((iVar11 != 0) && (iVar2 = func_0x0c4c85b0(iVar11), iVar2 != 0)) {
      uVar12 = FUN_0c130c48(iVar11,param_2,iVar2);
      pcVar4 = (char *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) goto LAB_0c10e0d6;
      pcVar4 = param_2 + iVar2;
      cVar1 = param_2[iVar2];
      while (cVar1 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
    }
    pcVar8 = *(code **)(*(int *)(iVar5 + 0x10) + 0x68);
    if (pcVar8 != (code *)0x0) {
      iVar5 = (*pcVar8)(iVar5,pcVar4,auStack_90);
      aod_alarm_cb(param_2);
      if (iVar5 < 0) {
        return 0;
      }
      return -2;
    }
  }
LAB_0c10e0d6:
  aod_alarm_cb(param_2,pcVar4);
  return 0;
}


