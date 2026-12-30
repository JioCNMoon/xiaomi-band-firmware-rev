// FUN_0c4af4d4 @ 0xc4af4d4  (thumb)

void FUN_0c4af4d4(void)

{
  char cVar1;
  char cVar2;
  undefined4 in_r3;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  
  pcVar9 = (char *)0x200eae63;
  iVar7 = 0;
  uVar3 = 0x800000;
  piVar8 = (int *)0x20095c60;
  piVar10 = (int *)0x200eae9c;
  while( true ) {
    if ((uRam400000a0 & uVar3) != 0) {
      iVar4 = iVar7 + 1;
      iRam400000a4 = iVar4;
      for (piVar6 = (int *)*piVar8; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar3 = (uint)*(byte *)(piVar6 + 1);
        if (1 < uVar3) {
          func_0x0c434630(0x11,0x2c7ace00,uVar3,iVar4,in_r3);
          uVar3 = 0x2c6af372;
          FUN_0c064b8a(0x2c7acea2,0x228);
        }
        pcVar5 = *(code **)((uVar3 + iVar7 * 2) * 4 + 0x200eaea4);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(piVar6[3],piVar6[2]);
        }
        iVar4 = 0;
        *(undefined1 *)(piVar6 + 4) = 0;
      }
      if (*piVar10 == 0) {
        cVar1 = *pcVar9;
        *piVar8 = 0;
        cVar2 = cRam200eae60;
        if (cVar1 != '\0') {
          *pcVar9 = '\0';
          if (((cVar2 != '\0') && (cRam200eae63 == '\0')) && (cRam200eae64 == '\0')) {
            func_0x0c4348f0(0);
            cRam200eae60 = '\0';
          }
        }
      }
      else {
        *piVar8 = *piVar10;
        if (iVar7 == 0) {
          uRam400000a0 = 4;
        }
        else {
          uRam400000a0 = 8;
        }
        *piVar10 = 0;
      }
    }
    uVar3 = 0x1000000;
    pcVar9 = pcVar9 + 1;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
    if (iVar7 != 0) break;
    iVar7 = 1;
  }
  return;
}


