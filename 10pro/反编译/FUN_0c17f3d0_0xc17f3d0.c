// FUN_0c17f3d0 @ 0xc17f3d0  (thumb)

int FUN_0c17f3d0(int param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iStack_dc;
  int iStack_cc;
  undefined1 auStack_c8 [32];
  char cStack_a8;
  char acStack_a7 [131];
  
  iStack_cc = 0;
  if (param_2 == 1) {
    return 0;
  }
  iVar2 = FUN_0c1493ec();
  if (1 < param_2) {
    iVar12 = 1;
    iStack_dc = 0;
    do {
      while (iVar3 = FUN_0c12bcd8(param_3[iVar12]), iVar3 == 0) {
LAB_0c17f424:
        iVar12 = iVar12 + 1;
        if (param_2 == iVar12) goto LAB_0c17f4fe;
      }
      FUN_0c12a8bc(auStack_c8,0x20,0x2cb2e8a4,iVar3);
      iVar4 = FUN_0c110a98(auStack_c8,1);
      if (iVar4 < 0) {
        uVar11 = *param_3;
        pcVar10 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        (*pcVar10)(param_1,0x2ccdb138,uVar11,0x2cb2ddf4,*puVar5);
        goto LAB_0c17f424;
      }
      iStack_dc = FUN_0c11129c(iVar4,&cStack_a8,0x7f);
      if (iStack_dc < 0) {
        uVar11 = *param_3;
        pcVar10 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        (*pcVar10)(param_1,0x2ccdb138,uVar11,0x2cb2ddf4,*puVar5);
        FUN_0c0f9e48(iVar4);
        goto LAB_0c17f424;
      }
      FUN_0c0f9e48(iVar4);
      pcVar9 = acStack_a7;
      pcVar1 = &cStack_a8;
      cVar6 = acStack_a7[0];
      while (pcVar7 = pcVar9, cVar6 != '\0') {
        while (pcVar8 = pcVar7 + 1, cVar6 != '\n') {
          cVar6 = *pcVar8;
          pcVar7 = pcVar8;
          if (cVar6 == '\0') goto LAB_0c17f4ac;
        }
        *pcVar7 = '\0';
        iVar4 = FUN_0c130c48(pcVar1,0x2ccdb894,6);
        if (iVar4 == 0) goto LAB_0c17f4ba;
        pcVar9 = pcVar7 + 2;
        pcVar1 = pcVar8;
        cVar6 = pcVar7[2];
      }
LAB_0c17f4ac:
      iVar4 = FUN_0c130c48(pcVar1,0x2ccdb894,6);
      if (iVar4 != 0) goto LAB_0c17f424;
LAB_0c17f4ba:
      iVar4 = FUN_0c12bcd8(pcVar1 + 7);
      if (iVar4 == iVar2) {
        iStack_dc = FUN_0c144c48(iVar3,&iStack_cc);
      }
      else {
        iStack_dc = FUN_0c1463c4(iVar3,&iStack_cc,0);
      }
      if (-1 < iStack_dc) goto LAB_0c17f424;
      uVar11 = *param_3;
      pcVar10 = *(code **)(param_1 + 0x18);
      puVar5 = (undefined4 *)FUN_0c1245bc();
      (*pcVar10)(param_1,0x2ccdb138,uVar11,0x2cb2ddf4,*puVar5);
      iVar12 = iVar12 + 1;
    } while (param_2 != iVar12);
LAB_0c17f4fe:
    if (iStack_dc < 0) {
      return iStack_dc;
    }
  }
  return iStack_cc;
}


