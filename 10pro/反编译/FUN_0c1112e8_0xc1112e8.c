// FUN_0c1112e8 @ 0xc1112e8  (thumb)

undefined4 FUN_0c1112e8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  char **unaff_r9;
  char *pcStack_cc;
  char *pcStack_c8;
  char *pcStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  char *pcStack_b4;
  undefined1 uStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int iStack_98;
  undefined1 uStack_94;
  char *pcStack_90;
  char *pcStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  char *pcStack_7c;
  undefined1 uStack_78;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    iVar5 = 0x16;
    goto LAB_0c1113f0;
  }
  pcStack_c4 = (char *)0x0;
  uStack_c0 = 0;
  uStack_bc = 0;
  pcStack_b8 = (char *)0x0;
  pcStack_b4 = (char *)0x0;
  uStack_b0 = 1;
  pcStack_c8 = param_1;
  pcVar4 = (char *)FUN_0c0fa06c(&pcStack_c8);
  pcVar1 = pcStack_b8;
  pcVar2 = pcStack_c4;
  if ((int)pcVar4 < 0) {
LAB_0c1113e2:
    param_1 = pcStack_b4;
    if (pcStack_b4 != (char *)0x0) {
      param_1 = (char *)aod_alarm_cb();
      pcStack_b4 = (char *)0x0;
    }
    iVar5 = -(int)pcVar4;
    goto LAB_0c1113f0;
  }
  if (pcStack_c4 == (char *)0x0) {
    FUN_0c124180(0x2cb271c8,0x216,0);
LAB_0c111500:
    FUN_0c0fa7e4(pcVar2);
    iVar5 = 0;
LAB_0c1114c0:
    pcVar1 = pcStack_ac;
    if (pcStack_7c != (char *)0x0) {
LAB_0c1114c4:
      aod_alarm_cb(pcStack_7c);
      pcVar1 = pcStack_ac;
    }
  }
  else {
    if (((*(ushort *)(pcStack_c4 + 0xe) & 0xf) != 3) || (*pcStack_b8 == '\0')) {
      pcStack_ac = (char *)0x0;
      while( true ) {
        pcStack_8c = (char *)0x0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        pcStack_7c = (char *)0x0;
        uStack_78 = 1;
        pcStack_90 = param_2;
        iVar5 = FUN_0c0fa06c(&pcStack_90);
        if (iVar5 < 0) break;
        pcStack_cc = pcStack_8c;
        if (pcStack_8c == (char *)0x0) {
          FUN_0c124180(0x2cb271c8,0x5b,0);
          pcVar4 = pcVar2;
          goto LAB_0c1113e2;
        }
        if (pcVar2 == pcStack_8c) goto LAB_0c111500;
        if ((*(ushort *)(pcStack_8c + 0xe) & 0xf) == 3) {
          FUN_0c0fa7e4();
          iVar5 = -0x12;
          goto LAB_0c1114c0;
        }
        if ((*(int *)(pcStack_8c + 0x10) != 0) && (*(int *)(pcStack_8c + 8) == 0)) {
          FUN_0c0fa824(param_2);
          FUN_0c0fa7e4(pcStack_cc);
          break;
        }
        FUN_0c0fa7e4();
        if (pcStack_ac != (char *)0x0) {
          aod_alarm_cb();
          pcStack_ac = (char *)0x0;
        }
        uVar6 = FUN_0c1252e8(param_1);
        iVar5 = FUN_0c12a874(&pcStack_ac,0x2cb5c644,param_2,uVar6);
        pcVar1 = pcStack_7c;
        param_2 = pcStack_ac;
        if (iVar5 < 0) {
          pcStack_ac = (char *)0x0;
          if (pcStack_7c != (char *)0x0) {
            iVar5 = -0xc;
            goto LAB_0c1114c4;
          }
          FUN_0c0fa7e4(pcVar2);
          param_1 = pcStack_b4;
          if (pcStack_b4 != (char *)0x0) {
            param_1 = (char *)aod_alarm_cb();
            pcStack_b4 = pcVar1;
          }
          iVar5 = -0xc;
          goto LAB_0c1115da;
        }
        if (pcStack_7c != (char *)0x0) {
          aod_alarm_cb();
        }
      }
      FUN_0c0fa00c();
      iVar5 = FUN_0c0fa908(param_2,0x1ff,&pcStack_cc);
      if (iVar5 < 0) {
        iVar5 = -0x11;
      }
      else {
        *(undefined4 *)(pcStack_cc + 8) = *(undefined4 *)(pcVar2 + 8);
        *(undefined2 *)(pcStack_cc + 0xe) = *(undefined2 *)(pcVar2 + 0xe);
        *(undefined4 *)(pcStack_cc + 0x10) = *(undefined4 *)(pcVar2 + 0x10);
        *(undefined4 *)(pcStack_cc + 0x18) = *(undefined4 *)(pcVar2 + 0x18);
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        iVar5 = FUN_0c0fa824(param_1);
        if ((iVar5 < 0) && (iVar5 != -0x10)) {
          FUN_0c0fa824(param_2);
        }
        else {
          iVar5 = 0;
          pcVar2[8] = '\0';
          pcVar2[9] = '\0';
          pcVar2[10] = '\0';
          pcVar2[0xb] = '\0';
          pcVar2[0] = '\0';
          pcVar2[1] = '\0';
          pcVar2[2] = '\0';
          pcVar2[3] = '\0';
        }
      }
      HQDqD();
      goto LAB_0c1114c0;
    }
    pcStack_cc = (char *)0x0;
    if (*(int *)(pcStack_c4 + 0x10) == 0) {
LAB_0c1115ee:
      FUN_0c124180(0x2cb271c8,0x123);
LAB_0c1115f8:
      iVar5 = (**(code **)(*(int *)(pcVar2 + 0x10) + 0x68))(pcVar2,pcVar1,unaff_r9);
      if (-1 < iVar5) {
        iVar5 = *(int *)(pcVar2 + 0x10);
        if (*(code **)(iVar5 + 0x58) != (code *)0x0) {
          (**(code **)(iVar5 + 0x58))(pcVar2,param_2);
LAB_0c111566:
          iVar5 = *(int *)(pcVar2 + 0x10);
        }
LAB_0c11156a:
        iVar5 = (**(code **)(iVar5 + 100))(pcVar2,pcVar1,param_2);
      }
LAB_0c111450:
      FUN_0c0fa7e4(param_1);
    }
    else {
      if (*(int *)(*(int *)(pcStack_c4 + 0x10) + 100) == 0) {
        FUN_0c0fa7e4(pcStack_c4);
        param_1 = pcStack_b4;
        if (pcStack_b4 != (char *)0x0) {
          param_1 = (char *)aod_alarm_cb();
          pcStack_b4 = (char *)0x0;
        }
        iVar5 = 0x26;
        goto LAB_0c1113f0;
      }
      pcStack_a8 = (char *)0x0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      pcStack_9c = (char *)0x0;
      iStack_98 = 0;
      uStack_94 = 1;
      pcStack_ac = param_2;
      iVar5 = FUN_0c0fa06c(&pcStack_ac);
      param_2 = pcStack_9c;
      param_1 = pcStack_a8;
      if (-1 < iVar5) {
        if ((pcStack_a8 == (char *)0x0) || (pcStack_9c == (char *)0x0)) {
          FUN_0c124180(0x2cb271c8,0x141,0);
          goto LAB_0c1115ee;
        }
        if (pcVar2 == pcStack_a8) {
          iVar5 = func_0x0c4c9518(pcVar1,pcStack_9c);
          if (iVar5 != 0) {
            iVar5 = *(int *)(pcVar2 + 0x10);
            pcVar8 = *(code **)(iVar5 + 0x68);
            if (pcVar8 != (code *)0x0) {
              unaff_r9 = &pcStack_90;
              while (iVar5 = (*pcVar8)(pcVar2,param_2,unaff_r9), pcVar4 = param_2, -1 < iVar5) {
                while( true ) {
                  param_2 = pcVar4;
                  if ((uStack_88 & 0xf000) != 0x4000) goto LAB_0c1115f8;
                  param_2 = (char *)FUN_0c1252e8(pcVar1);
                  pcVar3 = pcStack_cc;
                  if (*pcVar4 != '\0') break;
                  iVar5 = (**(code **)(*(int *)(pcVar2 + 0x10) + 0x68))(pcVar2,param_2,unaff_r9);
                  pcVar4 = param_2;
                  if (iVar5 < 0) goto LAB_0c111566;
                }
                iVar5 = FUN_0c12a874(&pcStack_cc,0x2cb5c644,pcVar4,param_2);
                if (pcVar3 != (char *)0x0) {
                  aod_alarm_cb(pcVar3);
                }
                if (iVar5 < 0) {
                  iVar5 = -0xc;
                  pcStack_cc = (char *)0x0;
                  goto LAB_0c111450;
                }
                pcVar8 = *(code **)(*(int *)(pcVar2 + 0x10) + 0x68);
                param_2 = pcStack_cc;
              }
              goto LAB_0c111566;
            }
            goto LAB_0c11156a;
          }
        }
        else {
          iVar5 = -0x12;
        }
        goto LAB_0c111450;
      }
    }
    pcVar1 = pcStack_cc;
    if (iStack_98 != 0) {
      aod_alarm_cb();
      pcVar1 = pcStack_cc;
    }
  }
  if (pcVar1 != (char *)0x0) {
    aod_alarm_cb();
  }
  FUN_0c0fa7e4(pcVar2);
  param_1 = pcStack_b4;
  if (pcStack_b4 != (char *)0x0) {
    param_1 = (char *)aod_alarm_cb();
    pcStack_b4 = (char *)0x0;
  }
  if (-1 < iVar5) {
    return 0;
  }
LAB_0c1115da:
  iVar5 = -iVar5;
LAB_0c1113f0:
  piVar7 = (int *)FUN_0c1245bc(param_1);
  *piVar7 = iVar5;
  return 0xffffffff;
}


