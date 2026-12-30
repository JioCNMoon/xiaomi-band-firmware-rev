// FUN_0c5f9b0c @ 0xc5f9b0c  (thumb)

undefined4 FUN_0c5f9b0c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  
  if (param_3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    pcVar2 = (char *)async_complete_screen_state_change(0x200,1);
    if (pcVar2 == (char *)0x0) {
      uVar6 = 0xfffffffe;
    }
    else {
      pcVar10 = pcVar2 + 0x180;
      iVar3 = aKz(param_1,0x2cc97100);
      pcVar11 = pcVar2 + 0x100;
      if (iVar3 == 0) {
        puVar9 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(0,0x2cc01304,param_1,*puVar9);
        aod_alarm_cb(pcVar2);
        uVar6 = 0xfffffffd;
      }
      else {
        do {
          do {
            do {
              while( true ) {
                do {
                  do {
                    iVar4 = FUN_0c12b410(pcVar2,0x80,iVar3);
                    if (iVar4 == 0) {
                      FUN_0c12aea0(iVar3);
                      iVar3 = 0x2cbe2a88;
                      if (param_2 != 0) {
                        iVar3 = param_2;
                      }
                      FUN_0c130d20(0,0x2cc0131c,iVar3,param_3);
                      aod_alarm_cb(pcVar2);
                      return 0xfffffffc;
                    }
                    iVar4 = FUN_0c130688(pcVar2,0x2cb32300);
                  } while (0x7f < iVar4);
                  pcVar2[iVar4] = '\0';
                  cVar1 = *pcVar2;
                } while ((cVar1 == ';') || (cVar1 == '\0'));
                if (cVar1 != '[') break;
                xcE(pcVar2,0x2cc01314,pcVar2 + 0x80);
              }
            } while (((param_2 != 0) && (iVar4 = func_0x0c4c9518(pcVar2 + 0x80,param_2), iVar4 != 0)
                     ) || (iVar4 = FUN_0c130bb0(pcVar2,0x3d), iVar4 == 0));
            func_0x0c4c8980(pcVar11,0,0x80);
            func_0x0c4c8980(pcVar10,0,0x80);
            func_0x0c4c8db0(pcVar11,pcVar2,iVar4 - (int)pcVar2);
            iVar5 = func_0x0c4c85b0(pcVar2);
            func_0x0c4c8db0(pcVar10,iVar4 + 1,pcVar2 + (iVar5 - iVar4) + -1);
          } while (pcVar2[0x100] == '\0');
          uVar6 = FUN_0c13097c(pcVar11,0x2cb2e320);
          uVar7 = FUN_0c13097c(pcVar10,0x2cb2e320);
          iVar4 = func_0x0c4c9518(uVar6,param_3);
        } while (iVar4 != 0);
        FUN_0c12aea0(iVar3);
        uVar8 = FUN_0c12a8bc(param_4,param_5,0x2cb417c4,uVar7);
        if (uVar8 < param_5) {
          aod_alarm_cb(pcVar2);
          uVar6 = 0;
        }
        else {
          FUN_0c130d20(0,0x2cc01334,uVar7,param_4);
          aod_alarm_cb(pcVar2);
          uVar6 = 0xfffffffb;
        }
      }
    }
  }
  return uVar6;
}


