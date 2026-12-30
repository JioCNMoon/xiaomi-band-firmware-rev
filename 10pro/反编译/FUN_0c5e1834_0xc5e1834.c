// FUN_0c5e1834 @ 0xc5e1834  (thumb)

void FUN_0c5e1834(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *piRam20124344;
  if (0 < iVar1) {
    iVar2 = 0;
    piVar3 = piRam20124344;
    do {
      if ((iVar2 < iRam20124330) && (iVar4 = *(int *)(iRam20124334 + iVar2 * 4), -1 < iVar4)) {
        iVar5 = *(int *)(iVar4 * 4 + 0x20124348);
        if (-1 < iVar5) {
          *(int *)(piVar3[1] + iVar2 * 0x2c + 0xc) = iVar5;
          FUN_0c130d20(6,0x2cbf84e4,0x2cbf71b0,0x2cd42cbc,iVar2,iVar4,
                       *(undefined4 *)(piVar3[1] + iVar2 * 0x2c + 0xc));
          FUN_0c5e1520(iVar2);
          iVar1 = *piRam20124344;
          piVar3 = piRam20124344;
        }
        *(undefined4 *)(iVar4 * 4 + 0x20124348) = 0xffffffff;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  uRam2012433c = 0;
  return;
}


