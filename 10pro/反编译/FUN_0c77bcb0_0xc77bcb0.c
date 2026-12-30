// FUN_0c77bcb0 @ 0xc77bcb0  (thumb)

void FUN_0c77bcb0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *piRam2013c488;
  if (iVar5 + 8U < iVar5 + 0x28U) {
    piVar4 = (int *)(iVar5 + 4);
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 8);
        uVar1 = (uint)(iVar2 << 0x10) >> 0x18;
        if (uVar1 == 3) {
          FUN_0c77de68(iVar3);
          iVar3 = *piVar4;
          iVar2 = *(int *)(iVar3 + 8);
        }
        else if (uVar1 == 4) {
          FUN_0c77ecbc(iVar3);
          iVar3 = *piVar4;
          iVar2 = *(int *)(iVar3 + 8);
        }
        FUN_0c72a0f0(0x2cc837ac,0,iVar3,iVar2,*(undefined2 *)(iVar3 + 0xc));
        if ((*(ushort *)(iVar3 + 0xc) & 0x500) == 0) {
          *(uint *)(*piRam2013c488 + (*(byte *)(iVar3 + 8) + 2) * 4) =
               *(ushort *)(iVar3 + 0xc) & 0x500;
          status_init(iVar3 + -4);
        }
      }
    } while ((int *)(iVar5 + 0x24) != piVar4);
  }
  return;
}


