// FUN_0cb5a09c @ 0xcb5a09c  (thumb)

void FUN_0cb5a09c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar2 = 0x2014c654;
  iVar5 = 3;
  iVar3 = 0;
  iVar4 = 0;
  do {
    *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x2c);
    iVar5 = iVar5 + -1;
    iVar3 = iVar3 + *(int *)(iVar2 + 0x34);
    iVar4 = iVar4 + *(int *)(iVar2 + 0x20);
    iVar1 = iVar1 + *(int *)(iVar2 + 0x38);
    iVar2 = iVar2 + -0x10;
  } while (iVar5 != 0);
  iRam2014c658 = iRam2014cbf8;
  iRam2014c65c = iRam2014cbfc;
  iRam2014c654 = iRam2014cbf4;
  if (sRam2014cc04 < 4) {
    sRam2014cc04 = sRam2014cc04 + 1;
  }
  else if (sRam2014cc04 != 4) {
    sRam2014cc04 = 4;
  }
  iVar2 = (int)sRam2014cc04;
  iRam2014cc08 = (iVar4 + iRam2014cbf4) / iVar2;
  iRam2014cc10 = (iVar1 + iRam2014cbfc) / iVar2;
  iRam2014cc0c = (iVar3 + iRam2014cbf8) / iVar2;
  return;
}


