// FUN_0c76146c @ 0xc76146c  (thumb)

void FUN_0c76146c(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  iVar3 = FUN_0c75e1d8(*param_1);
  sVar6 = *(short *)(iVar3 + 0x28);
  iVar5 = *(int *)(*piRam2013c3bc + 0x20);
  while( true ) {
    if (iVar5 == 0) {
      return;
    }
    if (*(short *)(iVar5 + 4) == sVar6) break;
    iVar5 = *(int *)(iVar5 + -4);
  }
  bVar1 = *(byte *)(iVar5 + 9);
  iVar2 = *(int *)(iVar5 + -4);
  do {
    iVar4 = iVar2;
    bVar1 = bVar1 >> 4;
    if (iVar4 == 0) {
      if (bVar1 != 6) {
        return;
      }
LAB_0c7614d8:
      if ((int)((uint)*(byte *)(iVar5 + 0x12) << 0x1f) < 0) {
        FUN_0c761168(iVar5,iVar3,param_1);
      }
      return;
    }
    while (*(short *)(iVar4 + 4) != sVar6) {
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 == 0) {
        if (bVar1 != 6) {
          return;
        }
        goto LAB_0c7614d8;
      }
    }
    if ((bVar1 == 6) && ((int)((uint)*(byte *)(iVar5 + 0x12) << 0x1f) < 0)) {
      FUN_0c761168(iVar5,iVar3,param_1);
      sVar6 = *(short *)(iVar3 + 0x28);
    }
    bVar1 = *(byte *)(iVar4 + 9);
    iVar2 = *(int *)(iVar4 + -4);
    iVar5 = iVar4;
  } while( true );
}


