// FUN_0c6e891c @ 0xc6e891c  (thumb)

void FUN_0c6e891c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 < iRam2013725c) && (param_1 < 0x31)) {
    iVar4 = 0;
    iRam2013725c = iRam2013725c - param_1;
    puVar1 = (undefined4 *)(param_1 * 0xc + 0x20136ff8);
    puVar2 = (undefined4 *)0x20136ff8;
    while( true ) {
      if (iRam2013725c <= iVar4) break;
      iVar4 = iVar4 + 1;
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar2 + 3;
    }
    iVar4 = 0x32 - iRam2013725c;
    puVar1 = (undefined4 *)(iRam2013725c * 0xc + 0x20136ff8);
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 3;
    }
  }
  return;
}


