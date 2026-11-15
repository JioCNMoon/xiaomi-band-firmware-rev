// hidePage @ 0xc2ff490  (thumb)

undefined4 hidePage(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcStack_c4;
  char *pcStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  int iStack_ac;
  undefined1 uStack_a8;
  char *pcStack_a4;
  char *pcStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  char *pcStack_94;
  int iStack_90;
  undefined1 uStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_70;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    iVar4 = -0x16;
  }
  else {
    pcStack_bc = (char *)0x0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    pcStack_b0 = (char *)0x0;
    iStack_ac = 0;
    uStack_a8 = 1;
    pcStack_c0 = param_1;
    iVar4 = FUN_0c2f9ffc(&pcStack_c0);
    pcVar1 = pcStack_bc;
    if (-1 < iVar4) {
      if (pcStack_bc != (char *)0x0) goto LAB_0c2ff4ee;
      uVar8 = 0x1e5;
LAB_0c2ff4e8:
      while( true ) {
        func_0x0c064b8a(0x2c6f0b69,uVar8,0);
LAB_0c2ff4ee:
        pcVar6 = pcStack_b0;
        if (((*(ushort *)(pcVar1 + 0xe) & 0xf) == 3) && (*pcStack_b0 != '\0')) break;
        pcStack_a4 = (char *)0x0;
LAB_0c2ff656:
        pcStack_84 = (char *)0x0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        iStack_74 = 0;
        uStack_70 = 1;
        pcStack_88 = param_2;
        iVar4 = FUN_0c2f9ffc(&pcStack_88);
        pcVar6 = pcStack_84;
        if (iVar4 < 0) {
LAB_0c2ff706:
          iVar4 = FUN_0c2f8378();
          if (-1 < iVar4) {
            iVar4 = func_0x0c47032c(param_2,&pcStack_c4);
            if (iVar4 < 0) {
              iVar4 = -0x11;
            }
            else {
              *(undefined4 *)(pcStack_c4 + 8) = *(undefined4 *)(pcVar1 + 8);
              *(undefined2 *)(pcStack_c4 + 0xe) = *(undefined2 *)(pcVar1 + 0xe);
              *(undefined4 *)(pcStack_c4 + 0x10) = *(undefined4 *)(pcVar1 + 0x10);
              *(undefined4 *)(pcStack_c4 + 0x1c) = *(undefined4 *)(pcVar1 + 0x1c);
              pcVar1[0x10] = '\0';
              pcVar1[0x11] = '\0';
              pcVar1[0x12] = '\0';
              pcVar1[0x13] = '\0';
              iVar4 = FUN_0c2fa034(param_1);
              if ((iVar4 < 0) && (iVar4 != -0x10)) {
                FUN_0c2fa034(param_2);
              }
              else {
                iVar4 = 0;
                pcVar1[8] = '\0';
                pcVar1[9] = '\0';
                pcVar1[10] = '\0';
                pcVar1[0xb] = '\0';
                pcVar1[0] = '\0';
                pcVar1[1] = '\0';
                pcVar1[2] = '\0';
                pcVar1[3] = '\0';
              }
            }
            FUN_0c2f9cf0();
          }
LAB_0c2ff68a:
          pcVar6 = pcStack_a4;
          if (iStack_74 != 0) {
            func_0x0c0707a4();
            iStack_74 = 0;
            pcVar6 = pcStack_a4;
          }
          goto LAB_0c2ff5d2;
        }
        pcStack_c4 = pcStack_84;
        if (pcStack_84 != (char *)0x0) {
          if (pcVar1 == pcStack_84) {
            FUN_0c2f9d84(pcVar1);
            iVar4 = 0;
            goto LAB_0c2ff68a;
          }
          if ((*(ushort *)(pcStack_84 + 0xe) & 0xf) == 3) {
            FUN_0c2f9d84(pcStack_84);
            iVar4 = -0x12;
            goto LAB_0c2ff68a;
          }
          if ((*(int *)(pcStack_84 + 0x10) != 0) && (*(int *)(pcStack_84 + 8) == 0)) {
            FUN_0c2fa034(param_2);
            FUN_0c2f9d84(pcVar6);
            goto LAB_0c2ff706;
          }
          FUN_0c2f9d84(pcStack_84);
          if (pcStack_a4 != (char *)0x0) {
            func_0x0c0707a4();
            pcStack_a4 = (char *)0x0;
          }
          uVar8 = func_0x0c06669c(param_1);
          iVar4 = func_0x0c0685e8(&pcStack_a4,0x2c70ab86,param_2,uVar8);
          param_2 = pcStack_a4;
          if (iVar4 < 0) {
            iVar4 = -0xc;
            pcStack_a4 = (char *)0x0;
            goto LAB_0c2ff68a;
          }
          if (iStack_74 != 0) {
            func_0x0c0707a4();
          }
          goto LAB_0c2ff656;
        }
        uVar8 = 0x53;
      }
      pcStack_c4 = (char *)0x0;
      if (*(int *)(pcVar1 + 0x10) == 0) {
        uVar8 = 0x112;
        goto LAB_0c2ff4e8;
      }
      if (*(int *)(*(int *)(pcVar1 + 0x10) + 0x58) == 0) {
        iVar4 = -0x26;
        goto LAB_0c2ff61a;
      }
      pcStack_a0 = (char *)0x0;
      uStack_9c = 0;
      uStack_98 = 0;
      pcStack_94 = (char *)0x0;
      iStack_90 = 0;
      uStack_8c = 1;
      pcStack_a4 = param_2;
      iVar4 = FUN_0c2f9ffc(&pcStack_a4);
      pcVar9 = pcStack_94;
      pcVar3 = pcStack_a0;
      if (iVar4 < 0) goto LAB_0c2ff5c4;
      if ((pcStack_a0 == (char *)0x0) || (pcStack_94 == (char *)0x0)) {
        uVar8 = 0x130;
        param_2 = pcStack_94;
        param_1 = pcStack_a0;
        goto LAB_0c2ff4e8;
      }
      if (pcVar1 == pcStack_a0) {
        iVar4 = func_0x0c434c78(pcVar6,pcStack_94);
        if (iVar4 != 0) {
          pcVar5 = pcVar9;
          if (*(int *)(*(int *)(pcVar1 + 0x10) + 0x5c) == 0) {
LAB_0c2ff600:
            iVar4 = (**(code **)(*(int *)(pcVar1 + 0x10) + 0x58))(pcVar1,pcVar6,pcVar9);
          }
          else {
            do {
              do {
                pcVar9 = pcVar5;
                iVar4 = (**(code **)(*(int *)(pcVar1 + 0x10) + 0x5c))(pcVar1,pcVar9,&pcStack_88);
                if (iVar4 < 0) goto LAB_0c2ff600;
                if ((uStack_80 & 0xf000) != 0x4000) {
                  iVar4 = (**(code **)(*(int *)(pcVar1 + 0x10) + 0x5c))(pcVar1,pcVar6,&pcStack_88);
                  if (iVar4 < 0) goto LAB_0c2ff5be;
                  if (*(code **)(*(int *)(pcVar1 + 0x10) + 0x4c) != (code *)0x0) {
                    (**(code **)(*(int *)(pcVar1 + 0x10) + 0x4c))(pcVar1,pcVar9);
                  }
                  goto LAB_0c2ff600;
                }
                pcVar5 = (char *)func_0x0c06669c(pcVar6);
                pcVar2 = pcStack_c4;
              } while (*pcVar9 == '\0');
              iVar4 = func_0x0c0685e8(&pcStack_c4,0x2c70ab86,pcVar9);
              if (pcVar2 != (char *)0x0) {
                func_0x0c0707a4(pcVar2);
              }
              pcVar5 = pcStack_c4;
            } while (-1 < iVar4);
            iVar4 = -0xc;
            pcStack_c4 = (char *)0x0;
          }
        }
      }
      else {
        iVar4 = -0x12;
      }
LAB_0c2ff5be:
      FUN_0c2f9d84(pcVar3);
LAB_0c2ff5c4:
      pcVar6 = pcStack_c4;
      if (iStack_90 != 0) {
        func_0x0c0707a4();
        iStack_90 = 0;
        pcVar6 = pcStack_c4;
      }
LAB_0c2ff5d2:
      if (pcVar6 != (char *)0x0) {
        func_0x0c0707a4();
      }
LAB_0c2ff61a:
      FUN_0c2f9d84(pcVar1);
    }
    if (iStack_ac != 0) {
      func_0x0c0707a4();
      iStack_ac = 0;
    }
    if (-1 < iVar4) {
      return 0;
    }
  }
  piVar7 = (int *)func_0x0c064120();
  *piVar7 = -iVar4;
  return 0xffffffff;
}


