// FUN_0ca10404 @ 0xca10404  (thumb)

int FUN_0ca10404(char *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  char cVar7;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  char *unaff_r8;
  char *pcStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  
  if ((param_1 == (char *)0x0) || (unaff_r6 = param_3, param_3 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf87ac,0x13d,0);
    goto LAB_0ca10534;
  }
  if (*param_1 == '\0') {
    iVar2 = -2;
  }
  else {
    *param_3 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    piStack_38 = (int *)0x0;
    uStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    pcStack_44 = param_1;
    iVar2 = FUN_0ca109e4(&pcStack_44);
    if (iVar2 < 0) {
      unaff_r4 = iStack_3c;
      unaff_r5 = piStack_38;
      unaff_r8 = pcStack_44;
      if (iVar2 == -2) {
        while (pcVar3 = (char *)FUN_0ca10a48(unaff_r8), *pcVar3 != '\0') {
          cVar7 = *unaff_r8;
          pcVar4 = (char *)0x28;
          pcVar6 = unaff_r8;
          if (cVar7 != '\0') {
            do {
              if (cVar7 == '/') break;
              pcVar6 = pcVar6 + 1;
              cVar7 = *pcVar6;
            } while (cVar7 != '\0');
            pcVar4 = pcVar6 + (0x28 - (int)unaff_r8);
          }
          piVar5 = (int *)FUN_0ca58054(pcVar4);
          if (piVar5 == (int *)0x0) goto LAB_0ca10516;
          *(short *)(piVar5 + 6) = sRam2012e158;
          sRam2012e158 = sRam2012e158 + 1;
          piVar5[3] = 1;
          piVar5[7] = 0x1ff;
          piVar5[5] = 0x2ce27358;
          cVar7 = *unaff_r8;
          piVar1 = piVar5 + 9;
          pcVar6 = unaff_r8;
          while ((cVar7 != '\0' && (cVar7 != '/'))) {
            *(char *)piVar1 = cVar7;
            pcVar6 = pcVar6 + 1;
            piVar1 = (int *)((int)piVar1 + 1);
            cVar7 = *pcVar6;
          }
          *(char *)piVar1 = '\0';
          if (unaff_r4 == 0) {
            if (unaff_r5 == (int *)0x0) goto LAB_0ca10534;
            iVar2 = unaff_r5[2];
            *piVar5 = (int)unaff_r5;
            piVar5[1] = iVar2;
            unaff_r5[2] = (int)piVar5;
          }
          else {
            iVar2 = *(int *)(unaff_r4 + 4);
            *piVar5 = (int)unaff_r5;
            piVar5[1] = iVar2;
            *(int **)(unaff_r4 + 4) = piVar5;
          }
          unaff_r4 = 0;
          unaff_r5 = piVar5;
          unaff_r8 = pcVar3;
        }
        cVar7 = *unaff_r8;
        pcVar6 = (char *)0x28;
        pcVar3 = unaff_r8;
        if (cVar7 != '\0') {
          do {
            if (cVar7 == '/') break;
            pcVar3 = pcVar3 + 1;
            cVar7 = *pcVar3;
          } while (cVar7 != '\0');
          pcVar6 = pcVar3 + (0x28 - (int)unaff_r8);
        }
        piVar5 = (int *)FUN_0ca58054(pcVar6);
        if (piVar5 == (int *)0x0) {
LAB_0ca10516:
          iVar2 = -0xc;
        }
        else {
          while( true ) {
            *(short *)(piVar5 + 6) = sRam2012e158;
            sRam2012e158 = sRam2012e158 + 1;
            piVar5[3] = 1;
            piVar5[5] = 0x2ce27358;
            piVar5[7] = param_2;
            cVar7 = *unaff_r8;
            piVar1 = piVar5 + 9;
            pcVar3 = unaff_r8;
            while ((cVar7 != '\0' && (cVar7 != '/'))) {
              *(char *)piVar1 = cVar7;
              pcVar3 = pcVar3 + 1;
              piVar1 = (int *)((int)piVar1 + 1);
              cVar7 = *pcVar3;
            }
            *(char *)piVar1 = '\0';
            if (unaff_r4 != 0) {
              iVar2 = *(int *)(unaff_r4 + 4);
              *piVar5 = (int)unaff_r5;
              piVar5[1] = iVar2;
              *(int **)(unaff_r4 + 4) = piVar5;
              goto LAB_0ca10582;
            }
            if (unaff_r5 != (int *)0x0) break;
LAB_0ca10534:
            piVar5 = (int *)FUN_0ca3dfe4(0x2ccf87ac,0x82,0);
          }
          iVar2 = *(int *)((int)unaff_r5 + 8);
          *piVar5 = (int)unaff_r5;
          piVar5[1] = iVar2;
          *(int **)((int)unaff_r5 + 8) = piVar5;
LAB_0ca10582:
          iVar2 = 0;
          *unaff_r6 = (int)piVar5;
        }
      }
    }
    else {
      iVar2 = -0x11;
    }
    if (iStack_30 != 0) {
      FUN_0ca42c48();
    }
  }
  return iVar2;
}


