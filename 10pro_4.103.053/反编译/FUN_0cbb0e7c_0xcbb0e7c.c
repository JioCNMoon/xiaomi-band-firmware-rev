// FUN_0cbb0e7c @ 0xcbb0e7c  (thumb)

void FUN_0cbb0e7c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *piRam2014fb30;
  if (iVar5 + 8U < iVar5 + 0x28U) {
    piVar4 = (int *)(iVar5 + 4);
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 8);
        uVar1 = (uint)(iVar2 << 0x10) >> 0x18;
        if (uVar1 == 3) {
          FUN_0cbb3058(iVar3);
          iVar3 = *piVar4;
          iVar2 = *(int *)(iVar3 + 8);
        }
        else if (uVar1 == 4) {
          FUN_0cbb3ed4(iVar3);
          iVar3 = *piVar4;
          iVar2 = *(int *)(iVar3 + 8);
        }
        FUN_0cb5f1e4(0x2cd756f0,0,iVar3,iVar2,*(undefined2 *)(iVar3 + 0xc));
        if ((*(ushort *)(iVar3 + 0xc) & 0x500) == 0) {
          *(uint *)(*piRam2014fb30 + (*(byte *)(iVar3 + 8) + 2) * 4) =
               *(ushort *)(iVar3 + 0xc) & 0x500;
          FUN_0cbb5f4c(iVar3 + -4);
        }
      }
    } while ((int *)(iVar5 + 0x24) != piVar4);
  }
  return;
}


