// FUN_0c5578c0 @ 0xc5578c0  (thumb)

void FUN_0c5578c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = aKz(0x2cbd4e14,0x2cc97100);
  if (iVar1 == 0) {
LAB_0c557a02:
    FUN_0c130d20(6,0x2cbd556c,0x2cbd4ddc,0x2cd369c8);
    return;
  }
  iRam2011cbb0 = FUN_0c12afd0(iRam2011cbb4,0xa0,uRam2011cb8c,iVar1);
  FUN_0c130d20(6,0x2cbd5798,0x2cbd4ddc,0x2cd369c8,iRam2011cbb0);
  if (0 < iRam2011cbb0) {
    iVar4 = 0;
    iVar5 = 0;
    iVar6 = iRam2011cbb4;
    do {
      while( true ) {
        FUN_0c130d20(6,0x2cbd57b4,0x2cbd4ddc,0x2cd369c8,iVar6 + iVar4 * 0xa0 + 4,param_1);
        iVar6 = iRam2011cbb4;
        puVar3 = (undefined4 *)(iVar4 * 0xa0 + iRam2011cbb4);
        iVar2 = func_0x0c4c9518(puVar3 + 1,param_1);
        if (iVar2 == 0) {
          func_0x0c4c8980(puVar3,0,0xa0);
          iVar5 = iVar5 + 1;
        }
        if (0 < iVar5) break;
        iVar4 = iVar4 + 1;
        if (iRam2011cbb0 <= iVar4) goto LAB_0c557964;
      }
      *puVar3 = *(undefined4 *)(iVar6 + (iVar5 + iVar4) * 0xa0);
      iVar2 = iVar6 + (iVar5 + iVar4) * 0xa0;
      puVar3[0x21] = *(undefined4 *)(iVar2 + 0x84);
      *(undefined8 *)(puVar3 + 0x24) = *(undefined8 *)(iVar2 + 0x90);
      iVar4 = iVar4 + 1;
      *(undefined1 *)(puVar3 + 0x22) = *(undefined1 *)(iVar2 + 0x88);
      func_0x0c4c7f10(puVar3 + 1,iVar2 + 4);
      *(undefined1 *)(puVar3 + 0x26) = *(undefined1 *)(iVar2 + 0x98);
    } while (iVar4 < iRam2011cbb0);
LAB_0c557964:
    iRam2011cbb0 = iRam2011cbb0 - iVar5;
  }
  FUN_0c12aea0(iVar1);
  FUN_0c130d20(6,0x2cbd57cc,0x2cbd4ddc,0x2cd369c8,iRam2011cbb0);
  if (iRam2011cbb4 != 0) {
    iVar1 = aKz(0x2cbd4e14,0x2ccba568);
    if (iVar1 == 0) goto LAB_0c557a02;
    FUN_0c12b54c(iRam2011cbb4,0xa0,iRam2011cbb0,iVar1);
    FUN_0c12aea0(iVar1);
  }
  return;
}


