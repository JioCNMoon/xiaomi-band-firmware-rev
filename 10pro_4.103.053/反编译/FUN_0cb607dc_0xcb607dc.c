// FUN_0cb607dc @ 0xcb607dc  (thumb)

code * FUN_0cb607dc(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  
LAB_0cb607f2:
  piVar3 = (int *)FUN_0cb5fec8(0x2014f4d8);
  if (piVar3 == (int *)0x0) goto LAB_0cb60864;
LAB_0cb607fe:
  bVar2 = true;
  uRam2014f4e0 = uRam2014f4d8;
LAB_0cb60806:
  iVar4 = *piVar3;
  if (iVar4 == 0) goto LAB_0cb60890;
LAB_0cb6080c:
  pcVar7 = (code *)piVar3[2];
  uVar5 = (uint)*(byte *)(piVar3 + 4);
  if (pcVar7 == (code *)0x0) {
    piVar6 = *(int **)(iVar4 + 4);
    if (piVar6 == (int *)0x0) goto LAB_0cb60890;
    iVar8 = (uVar5 & 3) + (uint)*(byte *)(iVar4 + 8) * 4;
    uVar10 = (uint)*(byte *)(*piVar6 + iVar8);
    pbVar9 = (byte *)(piVar6[1] + uVar10 * 2);
    uVar10 = *(byte *)(*piVar6 + iVar8 + 1) - uVar10;
    while ((uVar10 & 0xff) != 0) {
      uVar10 = (uVar10 & 0xff) - 1;
      if (*pbVar9 == uVar5) {
        pcVar7 = *(code **)(piVar6[2] + (uint)pbVar9[1] * 4);
        if (pcVar7 != (code *)0x0) goto LAB_0cb60814;
        break;
      }
      pbVar9 = pbVar9 + 2;
    }
    pcVar7 = (code *)piVar6[3];
    if (pcVar7 == (code *)0x0) {
      pcVar7 = (code *)piVar3[3];
      if (pcVar7 != (code *)0x0) goto LAB_0cb60896;
LAB_0cb60906:
      FUN_0cbb5fb8(pcRam2014f4e4);
      pcRam2014f4e4 = pcVar7;
      FUN_0cb60020();
      FUN_0cbb60a4(pcRam2014f4e8);
      pcRam2014f4e8 = pcVar7;
      FUN_0cbb5fb8(pcRam2014f4fc);
      pcRam2014f4fc = pcVar7;
      FUN_0cbb608c(uRam2014f4f8);
      return pcVar7;
    }
  }
LAB_0cb60814:
  do {
    uRam2014f4d0 = 1;
    (*pcVar7)(iVar4,uVar5,piVar3[1]);
    if (bVar2) {
      FUN_0cbb5f4c(piVar3 + -1);
      goto LAB_0cb607f2;
    }
    FUN_0cbb5f88(pcRam2014f4e4);
    piVar3 = piRam2014f4d4;
    bVar1 = *(byte *)((int)piRam2014f4d4 + 5);
    uVar5 = (*(byte *)(piRam2014f4d4 + 1) + 1) % 0x14;
    *(bool *)((int)piRam2014f4d4 + 6) = bVar2;
    *(char *)(piVar3 + 1) = (char)uVar5;
    if ((bVar1 == uVar5) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      FUN_0cbb5f4c();
      piRam2014f4d4 = piVar3;
    }
    FUN_0cbb5fa0(pcRam2014f4e4);
    piVar3 = (int *)FUN_0cb5fec8(0x2014f4d8);
    if (piVar3 != (int *)0x0) goto LAB_0cb607fe;
LAB_0cb60864:
    FUN_0cbb5f88(pcRam2014f4e4);
    piVar3 = piRam2014f4d4;
    bVar1 = *(byte *)((int)piRam2014f4d4 + 5);
    if ((uint)bVar1 == (uint)*(byte *)(piRam2014f4d4 + 1)) {
      if (*(char *)((int)piRam2014f4d4 + 6) != '\0') {
        bVar2 = false;
        FUN_0cbb5fa0(pcRam2014f4e4);
        piVar3 = piVar3 + (uint)bVar1 * 5 + 2;
        goto LAB_0cb60806;
      }
      FUN_0cbb5fa0(pcRam2014f4e4);
      FUN_0cbb6074(pcRam2014f4e8);
      goto LAB_0cb607f2;
    }
    piVar3 = piRam2014f4d4 + (uint)*(byte *)(piRam2014f4d4 + 1) * 5 + 2;
    FUN_0cbb5fa0(pcRam2014f4e4);
    iVar4 = *piVar3;
    bVar2 = false;
    if (iVar4 != 0) goto LAB_0cb6080c;
LAB_0cb60890:
    pcVar7 = (code *)piVar3[3];
    if (pcVar7 == (code *)0x0) goto LAB_0cb60906;
LAB_0cb60896:
    iVar4 = 0;
    uVar5 = (uint)*(byte *)(piVar3 + 4);
  } while( true );
}


