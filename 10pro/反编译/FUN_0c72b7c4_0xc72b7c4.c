// FUN_0c72b7c4 @ 0xc72b7c4  (thumb)

code * FUN_0c72b7c4(void)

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
  
LAB_0c72b7da:
  piVar3 = (int *)FUN_0c72aee8(0x2013bd74);
  if (piVar3 == (int *)0x0) goto LAB_0c72b84c;
LAB_0c72b7e6:
  bVar2 = true;
  uRam2013bd7c = uRam2013bd74;
LAB_0c72b7ee:
  iVar4 = *piVar3;
  if (iVar4 == 0) goto LAB_0c72b878;
LAB_0c72b7f4:
  pcVar7 = (code *)piVar3[2];
  uVar5 = (uint)*(byte *)(piVar3 + 4);
  if (pcVar7 == (code *)0x0) {
    piVar6 = *(int **)(iVar4 + 4);
    if (piVar6 == (int *)0x0) goto LAB_0c72b878;
    iVar8 = (uVar5 & 3) + (uint)*(byte *)(iVar4 + 8) * 4;
    uVar10 = (uint)*(byte *)(*piVar6 + iVar8);
    pbVar9 = (byte *)(piVar6[1] + uVar10 * 2);
    uVar10 = *(byte *)(*piVar6 + iVar8 + 1) - uVar10;
    while ((uVar10 & 0xff) != 0) {
      uVar10 = (uVar10 & 0xff) - 1;
      if (*pbVar9 == uVar5) {
        pcVar7 = *(code **)(piVar6[2] + (uint)pbVar9[1] * 4);
        if (pcVar7 != (code *)0x0) goto LAB_0c72b7fc;
        break;
      }
      pbVar9 = pbVar9 + 2;
    }
    pcVar7 = (code *)piVar6[3];
    if (pcVar7 == (code *)0x0) {
      pcVar7 = (code *)piVar3[3];
      if (pcVar7 != (code *)0x0) goto LAB_0c72b87e;
LAB_0c72b8ee:
      FUN_0c780cb8(pcRam2013bd80);
      pcRam2013bd80 = pcVar7;
      FUN_0c72b038();
      FUN_0c780d90(pcRam2013bd84);
      pcRam2013bd84 = pcVar7;
      FUN_0c780cb8(pcRam2013bd98);
      pcRam2013bd98 = pcVar7;
      FUN_0c780d80(uRam2013bd94);
      return pcVar7;
    }
  }
LAB_0c72b7fc:
  do {
    uRam2013bd6c = 1;
    (*pcVar7)(iVar4,uVar5,piVar3[1]);
    if (bVar2) {
      status_init(piVar3 + -1);
      goto LAB_0c72b7da;
    }
    FUN_0c780c98(pcRam2013bd80);
    piVar3 = piRam2013bd70;
    bVar1 = *(byte *)((int)piRam2013bd70 + 5);
    uVar5 = (*(byte *)(piRam2013bd70 + 1) + 1) % 0x14;
    *(bool *)((int)piRam2013bd70 + 6) = bVar2;
    *(char *)(piVar3 + 1) = (char)uVar5;
    if ((bVar1 == uVar5) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      status_init();
      piRam2013bd70 = piVar3;
    }
    FUN_0c780ca8(pcRam2013bd80);
    piVar3 = (int *)FUN_0c72aee8(0x2013bd74);
    if (piVar3 != (int *)0x0) goto LAB_0c72b7e6;
LAB_0c72b84c:
    FUN_0c780c98(pcRam2013bd80);
    piVar3 = piRam2013bd70;
    bVar1 = *(byte *)((int)piRam2013bd70 + 5);
    if ((uint)bVar1 == (uint)*(byte *)(piRam2013bd70 + 1)) {
      if (*(char *)((int)piRam2013bd70 + 6) != '\0') {
        bVar2 = false;
        FUN_0c780ca8(pcRam2013bd80);
        piVar3 = piVar3 + (uint)bVar1 * 5 + 2;
        goto LAB_0c72b7ee;
      }
      FUN_0c780ca8(pcRam2013bd80);
      FUN_0c780d70(pcRam2013bd84);
      goto LAB_0c72b7da;
    }
    piVar3 = piRam2013bd70 + (uint)*(byte *)(piRam2013bd70 + 1) * 5 + 2;
    FUN_0c780ca8(pcRam2013bd80);
    iVar4 = *piVar3;
    bVar2 = false;
    if (iVar4 != 0) goto LAB_0c72b7f4;
LAB_0c72b878:
    pcVar7 = (code *)piVar3[3];
    if (pcVar7 == (code *)0x0) goto LAB_0c72b8ee;
LAB_0c72b87e:
    iVar4 = 0;
    uVar5 = (uint)*(byte *)(piVar3 + 4);
  } while( true );
}


