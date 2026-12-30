// FUN_0c171034 @ 0xc171034  (thumb)

void FUN_0c171034(void)

{
  char cVar1;
  undefined4 in_r3;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  
  pcVar8 = (char *)0x200fea75;
  iVar6 = 0;
  piVar7 = (int *)0x200c7914;
  piVar9 = (int *)0x200feabc;
  while( true ) {
    if (iVar6 == 0) {
      uVar2 = 0x800000;
    }
    else {
      uVar2 = 0x1000000;
    }
    if ((uRam400000a0 & uVar2) != 0) {
      iVar3 = iVar6 + 1;
      iRam400000a4 = iVar3;
      for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        uVar2 = (uint)*(byte *)(piVar5 + 1);
        if (1 < uVar2) {
          func_0x0c4c83c0(0x11,0x2cccfb3c,uVar2,iVar3,in_r3);
          uVar2 = 0x2cccbfbc;
          FUN_0c124180(0x2ccdaca4,0x228);
        }
        pcVar4 = *(code **)((uVar2 + iVar6 * 2) * 4 + 0x200fea7c);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar5[3],piVar5[2]);
        }
        iVar3 = 0;
        *(undefined1 *)(piVar5 + 4) = 0;
      }
      if (*piVar9 == 0) {
        cVar1 = *pcVar8;
        *piVar7 = 0;
        if (cVar1 != '\0') {
          *pcVar8 = '\0';
          if (((cRam200fea74 != '\0') && (cRam200fea75 == '\0')) && (cRam200fea76 == '\0')) {
            func_0x0c4c9450(0);
            cRam200fea74 = '\0';
          }
        }
      }
      else {
        *piVar7 = *piVar9;
        *piVar9 = 0;
        DataSynchronizationBarrier(0xf);
        if (iVar6 == 0) {
          uRam400000a0 = 4;
        }
        else {
          uRam400000a0 = 8;
        }
      }
    }
    pcVar8 = pcVar8 + 1;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
    if (iVar6 != 0) break;
    iVar6 = 1;
  }
  return;
}


