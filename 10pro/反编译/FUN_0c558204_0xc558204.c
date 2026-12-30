// FUN_0c558204 @ 0xc558204  (thumb)

void FUN_0c558204(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 *unaff_r5;
  int iVar7;
  char *pcVar8;
  int unaff_r7;
  int *unaff_r8;
  
  *unaff_r5 = param_1;
  func_0x0c4c8980();
  *(undefined4 *)(unaff_r7 + 4) = 0x290004;
  pcVar1 = pcRam200eb6e4;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0ca461f1;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0ca4621d;
  (*pcVar1)();
  pcVar8 = (char *)(unaff_r7 + 0x2c);
  uRam2011cb94 = 0;
  uRam200da4d0 = 1;
  uRam2011cb98 = 0;
  func_0x0c4c8980(pcVar8,0,0x44);
  FUN_0c12a8bc(pcVar8,0x44,0x2cb43480,0x2cbd45fc);
  cVar5 = *(char *)(unaff_r7 + 0x2c);
  pcVar4 = pcVar8;
  while (cVar5 != '\0') {
    while (cVar5 == ' ') {
      *pcVar4 = '_';
      pcVar4 = pcVar4 + 1;
      cVar5 = *pcVar4;
      if (cVar5 == '\0') goto LAB_0c558266;
    }
    pcVar4 = pcVar4 + 1;
    cVar5 = *pcVar4;
  }
LAB_0c558266:
  FUN_0c130d20(6,0x2cbd5904,0x2cbd4ddc,0x2cd36820);
  FUN_0c9e5318(pcVar8,5,0,1);
  FUN_0c130d20(3,0x2cbd5358,0x2cbd4ddc,0x2cd36864);
  if (iRam2011cb80 != 0) {
    func_0x0c4c7aa8();
    iRam2011cb80 = 0;
  }
  iRam2011cb80 = func_0x0c4c7a40(0x44);
  func_0x0c4c9520(iRam2011cb80,0,0x44);
  FUN_0c130ab8(iRam2011cb80,pcVar8,0x44);
  FUN_0c130d20(6,0x2cbd5928,0x2cbd4ddc,0x2cd36820);
  iVar2 = iRam2011cbb0;
  if (0 < iRam2011cbb0) {
    iVar7 = 0;
    iVar6 = iRam2011cbb4;
    do {
      iVar3 = FUN_0c130c48(iVar6 + 4,pcVar8,0x40);
      iVar7 = iVar7 + 1;
      if (iVar3 == 0) {
        uRam200da4d4 = *(undefined4 *)(iVar6 + 0x90);
        break;
      }
      iVar6 = iVar6 + 0xa0;
    } while (iVar2 != iVar7);
  }
  FUN_0c55c3f4(0);
  uRam2011cbac = 1;
  *unaff_r8 = *unaff_r8 + 1;
  return;
}


