// FUN_0cb5a1bc @ 0xcb5a1bc  (thumb)

void FUN_0cb5a1bc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 < iRam2014c8f8) && (param_1 < 0x31)) {
    iVar4 = 0;
    iRam2014c8f8 = iRam2014c8f8 - param_1;
    puVar1 = (undefined4 *)(param_1 * 0xc + 0x2014c694);
    puVar2 = (undefined4 *)0x2014c694;
    while( true ) {
      if (iRam2014c8f8 <= iVar4) break;
      iVar4 = iVar4 + 1;
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar2 + 3;
    }
    iVar4 = 0x32 - iRam2014c8f8;
    puVar1 = (undefined4 *)(iRam2014c8f8 * 0xc + 0x2014c694);
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 3;
    }
  }
  return;
}


