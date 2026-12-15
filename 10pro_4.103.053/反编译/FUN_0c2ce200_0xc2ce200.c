// FUN_0c2ce200 @ 0xc2ce200  (thumb)

int FUN_0c2ce200(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iStack_30;
  int aiStack_2c [2];
  
  pcVar2 = (char *)FUN_0ca4edf8(param_2,0x3d);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)FUN_0ca4edf8(param_2,0x40);
    if (pcVar2 == (char *)0x0) {
      iVar10 = 0;
      pcVar8 = param_2;
    }
    else {
      pcVar8 = pcVar2 + 1;
      iVar10 = (int)pcVar2 - (int)param_2;
      if (*pcVar2 == '@') goto LAB_0c2ce234;
    }
    if (iStack_30 != 0) {
      FUN_0ca57f88();
      iStack_30 = 0;
    }
LAB_0c2ce37a:
    iStack_30 = FUN_0ca4e878(pcVar8);
    if (iStack_30 == 0) {
      return 0xe;
    }
    aiStack_2c[0] = func_0x0c5975d8();
  }
  else {
    pcVar8 = pcVar2 + 1;
    iVar10 = (int)pcVar2 - (int)param_2;
    if (*pcVar2 != '@') goto LAB_0c2ce37a;
LAB_0c2ce234:
    iVar3 = func_0x0c597140(0x2cc47d74,pcVar8);
    if (iVar3 == 0) {
      iVar4 = FUN_0ca47eb0();
      iVar3 = FUN_0c2d6374(&iStack_30,aiStack_2c,iVar4);
      if (iVar4 != 0) goto LAB_0c2ce262;
    }
    else {
      iVar4 = FUN_0ca46f2c(pcVar8,0x2ccd8730);
      if (iVar4 == 0) {
        FUN_0c2d1c7c(param_1,0x2ccf4490,pcVar8);
        return 0x15;
      }
      iVar3 = FUN_0c2d6374(&iStack_30,aiStack_2c,iVar4);
LAB_0c2ce262:
      iVar5 = FUN_0ca47eb0(0);
      if (iVar4 != iVar5) {
        FUN_0ca47014(iVar4);
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (iStack_30 == 0) {
    iVar3 = FUN_0ca4e878(0x2ccef414);
    aiStack_2c[0] = 0;
    if (iVar3 != 0) {
LAB_0c2ce33e:
      *param_3 = iVar3;
      *param_4 = aiStack_2c[0];
      return 0;
    }
  }
  else {
    pcVar2 = (char *)FUN_0c29edac(0,iStack_30,aiStack_2c[0]);
    FUN_0ca57f88(iStack_30);
    iStack_30 = 0;
    if (pcVar2 != (char *)0x0) {
      uVar6 = func_0x0c5975d8(pcVar2);
      if (uVar6 == 0) {
        iVar4 = 0;
        pcVar8 = pcVar2;
        iVar5 = iVar10;
      }
      else {
        pcVar8 = pcVar2;
        uVar1 = 0;
        uVar12 = 0;
        do {
          while( true ) {
            uVar11 = uVar1;
            uVar9 = uVar12 + 1;
            if (((pcVar2[uVar12] != '%') || (pcVar2[uVar9] != '2')) || (pcVar2[uVar12 + 2] != '0'))
            break;
            uVar12 = uVar12 + 3;
            *pcVar8 = '+';
            pcVar8 = pcVar8 + 1;
            uVar1 = uVar11 + 1;
            if (uVar6 <= uVar12) goto LAB_0c2ce2fa;
          }
          if (uVar11 != uVar12) {
            *pcVar8 = pcVar2[uVar12];
          }
          pcVar8 = pcVar8 + 1;
          uVar1 = uVar11 + 1;
          uVar12 = uVar9;
        } while (uVar9 < uVar6);
LAB_0c2ce2fa:
        iVar4 = uVar11 + 1;
        pcVar8 = pcVar2 + iVar4;
        iVar5 = iVar4 + iVar10;
      }
      *pcVar8 = '\0';
      iVar7 = iVar5 + 2;
      iVar3 = FUN_0ca57fd4(iVar7);
      if (iVar3 != 0) {
        if (iVar10 == 0) {
          func_0x0c596378(iVar3,pcVar2);
        }
        else {
          FUN_0c2b0b2c(iVar3,iVar7,0x2cbefe0c,iVar10,param_2,pcVar2);
          iVar4 = iVar5 + 1;
        }
        aiStack_2c[0] = iVar4;
        FUN_0c29f0b4(pcVar2);
        goto LAB_0c2ce33e;
      }
      FUN_0c29f0b4(pcVar2,iVar7);
    }
  }
  return 0xe;
}


