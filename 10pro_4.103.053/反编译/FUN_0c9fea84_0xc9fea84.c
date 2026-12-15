// FUN_0c9fea84 @ 0xc9fea84  (thumb)

int FUN_0c9fea84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  byte unaff_r6;
  uint uVar7;
  
  pcVar5 = *(code **)(param_1 + 0x14);
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((*piVar6 == 0) || (pcVar5 == (code *)0x0)) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x189,0,*piVar6,param_4);
LAB_0c9feb08:
    piVar6[4] = *(int *)pcVar5;
  }
  else {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    unaff_r6 = (byte)uVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    pcVar3 = (code *)piVar6[4];
    if (pcVar3 == (code *)0x0) {
      iVar2 = FUN_0ca3dfe4(0x2ccf7fbc,0x18d,0,0x80,param_4);
LAB_0c9feb18:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      return iVar2;
    }
    if ((*(int *)pcVar3 == 0) && (pcVar4 = *(code **)(*piVar6 + 0xc), pcVar4 != (code *)0x0)) {
      iVar2 = (*pcVar4)();
      if (iVar2 < 0) goto LAB_0c9feb18;
      pcVar3 = (code *)piVar6[4];
      if (pcVar3 != (code *)0x0) goto LAB_0c9feaac;
LAB_0c9feabe:
      FUN_0ca3dfe4(0x2ccf7fbc,0x1a3,0);
    }
    else {
LAB_0c9feaac:
      if (pcVar3 == pcVar5) goto LAB_0c9feb08;
      do {
        pcVar4 = pcVar3;
        pcVar3 = *(code **)pcVar4;
        if (pcVar3 == (code *)0x0) goto LAB_0c9feabe;
      } while (pcVar5 != pcVar3);
    }
    *(int *)pcVar4 = *(int *)pcVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  FUN_0ca67c64(pcVar5 + 0x10);
  FUN_0ca57f88(pcVar5);
  return 0;
}


