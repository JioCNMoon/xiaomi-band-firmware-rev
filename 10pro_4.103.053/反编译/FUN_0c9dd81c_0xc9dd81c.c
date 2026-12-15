// FUN_0c9dd81c @ 0xc9dd81c  (thumb)

void FUN_0c9dd81c(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  
  pcVar8 = (char *)0x20127a01;
  iVar6 = 0;
  piVar7 = (int *)0x200ce034;
  piVar9 = (int *)0x20127a48;
  while( true ) {
    if (iVar6 == 0) {
      uVar3 = 0x800000;
    }
    else {
      uVar3 = 0x1000000;
    }
    if ((uRam400000a0 & uVar3) != 0) {
      iRam400000a4 = iVar6 + 1;
      for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        if (1 < *(byte *)(piVar5 + 1)) {
          func_0x0cbbadf0(0,0x2ce189d6);
          FUN_0ca3dfe4(0x2ce244fc,0x228,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar2 = (uint)*(byte *)(piVar5 + 1) + iVar6 * 2;
        pcVar4 = *(code **)(iVar2 * 4 + 0x20127a08);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar5[3],piVar5[2],iVar2,pcVar4,in_r3);
        }
        *(undefined1 *)(piVar5 + 4) = 0;
      }
      if (*piVar9 == 0) {
        cVar1 = *pcVar8;
        *piVar7 = 0;
        if (cVar1 != '\0') {
          *pcVar8 = '\0';
          if (((cRam20127a00 != '\0') && (cRam20127a01 == '\0')) && (cRam20127a02 == '\0')) {
            func_0x0cbbb280(0);
            cRam20127a00 = '\0';
          }
        }
      }
      else {
        *piVar7 = *piVar9;
        if (iVar6 == 0) {
          uRam400000a0 = 4;
        }
        else {
          uRam400000a0 = 8;
        }
        *piVar9 = 0;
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


