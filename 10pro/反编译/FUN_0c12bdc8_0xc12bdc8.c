// FUN_0c12bdc8 @ 0xc12bdc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

char * FUN_0c12bdc8(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int aiStack_98 [2];
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  aiStack_98[0] = 0;
  aiStack_98[1] = 0;
  if (param_1 == (char *)0x0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    *puVar6 = 0x16;
    return (char *)0x0;
  }
  cVar7 = *param_1;
  if (cVar7 == '\0') {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    *puVar6 = 2;
    return (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    param_2 = (char *)report_screen_on_count_power_event(0x100);
    pcVar12 = param_2;
    if (param_2 == (char *)0x0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      *puVar6 = 0xc;
      return (char *)0x0;
    }
  }
  else {
    pcVar12 = (char *)0x0;
  }
  pcVar11 = param_2;
  if (cVar7 != '/') {
    iVar2 = FUN_0c1358a0(param_2,0x100);
    if (iVar2 == 0) {
      aod_alarm_cb(pcVar12);
      return (char *)0x0;
    }
    uVar5 = func_0x0c4c85b0(param_2);
    cVar7 = *param_1;
    if (1 < uVar5) {
      pcVar11 = param_2 + uVar5;
    }
  }
  iStack_a4 = 0;
  uStack_a0 = 0;
  iStack_a8 = 0;
joined_r0x0c12be10:
  do {
    while (pcVar10 = param_1, cVar7 == '/') {
      pcVar10 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar7 = *pcVar10;
    }
joined_r0x0c12be14:
    do {
      param_1 = pcVar10;
      if (cVar7 == '\0') {
        if (param_2 == pcVar11) {
          pcVar11 = param_2 + 1;
          *param_2 = '/';
        }
        *pcVar11 = '\0';
        if (iStack_a4 == 0) {
          return param_2;
        }
        aod_alarm_cb(iStack_a4);
        return param_2;
      }
      do {
        pcVar8 = param_1;
        param_1 = pcVar8 + 1;
        cVar1 = *param_1;
        if (cVar1 == '/') break;
      } while (cVar1 != '\0');
      if (cVar7 == '.') {
        cVar7 = cVar1;
        if ((int)param_1 - (int)pcVar10 == 1) goto joined_r0x0c12be10;
        if ((pcVar10[1] == '.') && ((int)param_1 - (int)pcVar10 == 2)) {
          if (param_2 != pcVar11) {
            do {
              pcVar11 = pcVar11 + -1;
            } while (*pcVar11 != '/');
          }
          goto joined_r0x0c12be10;
        }
      }
      if (0xff < (int)(param_1 + (int)(pcVar11 + ((1 - (int)param_2) - (int)pcVar10)))) {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        *puVar6 = 0x24;
        goto LAB_0c12bfa4;
      }
      *pcVar11 = '/';
      func_0x0c4c8db0(pcVar11 + 1,pcVar10,(int)param_1 - (int)pcVar10);
      pcVar9 = pcVar11 + (int)(pcVar8 + (2 - (int)pcVar10));
      pcVar11[(int)(pcVar8 + (2 - (int)pcVar10))] = '\0';
      if (param_3 != 0) {
        pcVar11 = pcVar9;
        cVar7 = pcVar8[1];
        goto joined_r0x0c12be10;
      }
      iVar2 = FUN_0c111fb4(param_2,auStack_90);
      if (iVar2 == -1) goto LAB_0c12bfa4;
      if ((uStack_88 & 0xf000) == 0xa000) {
        iVar2 = iStack_a8 + 1;
        if (7 < iStack_a8) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          *puVar6 = 0x28;
          goto LAB_0c12bfa4;
        }
        if (iStack_a4 == 0) {
          iStack_a4 = async_complete_screen_state_change(2,0x100);
          aiStack_98[0] = iStack_a4;
          if (iStack_a4 == 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            *puVar6 = 0xc;
            aod_alarm_cb(pcVar12);
            return (char *)0x0;
          }
          aiStack_98[1] = iStack_a4 + 0x100;
        }
        pcVar10 = (char *)aiStack_98[uStack_a0];
        iVar3 = FUN_0c11361c(param_2,pcVar10,0xff);
        if (iVar3 < 1) {
          if (iVar3 == 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            *puVar6 = 2;
          }
        }
        else {
          iVar4 = func_0x0c4c85b0(param_1);
          if ((uint)(iVar3 + 1 + iVar4) < 0x101) {
            func_0x0c4c8db0(pcVar10 + iVar3,param_1,iVar4 + 1);
            cVar7 = *pcVar10;
            uStack_a0 = uStack_a0 ^ 1;
            iStack_a8 = iVar2;
            if (cVar7 == '/') {
              param_1 = pcVar10 + 1;
              pcVar11 = param_2;
              cVar7 = pcVar10[1];
              goto joined_r0x0c12be10;
            }
            goto joined_r0x0c12be14;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc();
          *puVar6 = 0x24;
        }
        aod_alarm_cb(pcVar12);
        goto LAB_0c12bfc4;
      }
      cVar7 = *param_1;
      pcVar10 = param_1;
      pcVar11 = pcVar9;
    } while (cVar7 != '/');
    if ((uStack_88 & 0xf000) != 0x4000) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      *puVar6 = 0x14;
LAB_0c12bfa4:
      aod_alarm_cb(pcVar12);
      if (iStack_a4 == 0) {
        return (char *)0x0;
      }
LAB_0c12bfc4:
      aod_alarm_cb(iStack_a4);
      return (char *)0x0;
    }
    param_1 = pcVar8 + 2;
    cVar7 = pcVar8[2];
  } while( true );
}


