// FUN_0ca2bb7a @ 0xca2bb7a  (thumb)

undefined4 FUN_0ca2bb7a(char *param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char cVar6;
  code *pcVar7;
  int iVar8;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined1 uStack_1c;
  
  pcStack_54 = param_4;
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    iVar2 = 0x16;
    goto LAB_0ca2bd4c;
  }
  if ((*param_1 == '\0') || (*param_2 == '\0')) {
    iVar2 = 2;
    goto LAB_0ca2bd4c;
  }
  uStack_1c = 1;
  pcStack_34 = param_2;
  pcStack_30 = param_4;
  pcStack_2c = param_4;
  pcStack_28 = param_4;
  pcStack_24 = param_4;
  pcStack_20 = param_4;
  iVar2 = FUN_0ca0fa00(&pcStack_34);
  if (iVar2 < 0) {
    if (iVar2 == -2) {
      iVar8 = FUN_0ca4e89c(param_1);
      if (iVar8 == 0) {
        iVar2 = 0xc;
      }
      else {
        FUN_0ca0f990();
        iVar2 = FUN_0ca102ec(param_2,0x1ff,&pcStack_54);
        if (-1 < iVar2) {
          *(int *)(pcStack_54 + 0x14) = iVar8;
          *(ushort *)(pcStack_54 + 0x10) = *(ushort *)(pcStack_54 + 0x10) & 0xfff0 | 8;
          FUN_0ca0f9b8();
          goto LAB_0ca2bbfe;
        }
        FUN_0ca0f9b8();
        FUN_0ca57f88(iVar8);
        iVar2 = -iVar2;
      }
    }
    else {
      iVar2 = -iVar2;
    }
  }
  else {
    if (pcStack_30 == (char *)0x0) {
      FUN_0ca3dfe4(0x2ccfa258,0xc9,0);
LAB_0ca2bd38:
      iVar2 = 0x11;
    }
    else {
      if ((*(ushort *)(pcStack_30 + 0x10) & 0xf) != 3) goto LAB_0ca2bd38;
      if ((*(int *)(pcStack_30 + 0x14) == 0) ||
         (pcVar7 = *(code **)(*(int *)(pcStack_30 + 0x14) + 0x78), pcVar7 == (code *)0x0)) {
        iVar2 = 0x26;
      }
      else if (*param_1 == '/') {
        iVar8 = 0;
        pcStack_4c = (char *)0x0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
        uStack_38 = 1;
        pcStack_50 = param_1;
        iVar2 = FUN_0ca109e4(&pcStack_50);
        if ((iVar2 < 0) || (pcStack_4c != pcStack_30)) {
          iVar2 = 0x26;
        }
        else {
          iVar3 = FUN_0ca42be8(0x100);
          uVar1 = uStack_40;
          if (iVar3 == 0) {
            iVar2 = 0xc;
          }
          else {
            cVar6 = *pcStack_24;
            pcVar4 = pcStack_24;
            if (cVar6 == '\0') {
LAB_0ca2bd76:
              iVar2 = 0x16;
            }
            else {
              do {
                if (((cVar6 == '.') && (pcVar4[1] == '.')) &&
                   ((pcVar4[2] == '/' || (pcVar4[2] == '\0')))) {
                  iVar8 = iVar8 + -1;
                }
                else {
                  iVar8 = iVar8 + 1;
                }
                pcVar4 = (char *)FUN_0ca10a48();
                cVar6 = *pcVar4;
              } while (cVar6 != '\0');
              if (iVar8 + -1 < 0) goto LAB_0ca2bd76;
              iVar2 = iVar3;
              if (iVar8 == 1) {
LAB_0ca2bcec:
                iVar8 = func_0x0cbbb1f8(uVar1);
                if ((uint)(iVar8 + iVar2) < iVar3 + 0x100U) {
                  FUN_0ca4ecfc(iVar2,uVar1,(iVar3 + 0x100U) - iVar2);
                  iVar2 = (**(code **)(*(int *)(pcStack_30 + 0x14) + 0x78))
                                    (pcStack_30,iVar3,pcStack_24);
                  FUN_0ca42c48(iVar3);
                  if (iStack_3c != 0) {
                    FUN_0ca42c48();
                    iStack_3c = 0;
                  }
                  goto LAB_0ca2bbf4;
                }
              }
              else {
                iVar2 = iVar3 + 3;
                do {
                  *(undefined2 *)(iVar2 + -3) = 0x2e2e;
                  *(undefined1 *)(iVar2 + -1) = 0x2f;
                  if (iVar2 == iVar3 + -3 + iVar8 * 3) goto LAB_0ca2bcec;
                  iVar2 = iVar2 + 3;
                } while (iVar2 != iVar3 + 0x102);
              }
              iVar2 = 0x24;
            }
            FUN_0ca42c48(iVar3);
          }
        }
        if (iStack_3c != 0) {
          FUN_0ca42c48();
          iStack_3c = 0;
        }
      }
      else {
        iVar2 = (*pcVar7)(pcStack_30,param_1,pcStack_24);
LAB_0ca2bbf4:
        if (-1 < iVar2) {
LAB_0ca2bbfe:
          if (pcStack_20 != (char *)0x0) {
            FUN_0ca42c48();
          }
          return 0;
        }
        iVar2 = -iVar2;
      }
    }
    FUN_0ca10174(pcStack_54);
  }
  if (pcStack_20 != (char *)0x0) {
    FUN_0ca42c48();
    pcStack_20 = (char *)0x0;
  }
LAB_0ca2bd4c:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar2;
  return 0xffffffff;
}


