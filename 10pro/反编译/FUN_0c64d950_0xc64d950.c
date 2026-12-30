// FUN_0c64d950 @ 0xc64d950  (thumb)

void FUN_0c64d950(void)

{
  uint uVar1;
  code *in_r3;
  int iVar2;
  int unaff_r4;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  (*in_r3)(*(undefined4 *)(unaff_r4 + 0x30));
  uVar5 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x30) + 0x58);
  if (uVar5 != 0) {
    uVar4 = 0;
    iVar3 = *(int *)(*(int *)(unaff_r4 + 0x30) + 0x5c);
    do {
      if (*(byte *)(iVar3 + 0x14) != 0) {
        uVar1 = 0;
        iVar2 = *(int *)(iVar3 + 0x18);
        do {
          uVar1 = uVar1 + 1;
          if ((*(char *)(iVar2 + 0x34) != '\0') && (*(char *)(iVar2 + 0x35) == '\0')) {
            return;
          }
          iVar2 = iVar2 + 0x44;
        } while (uVar1 != *(byte *)(iVar3 + 0x14));
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (uVar5 != uVar4);
  }
  FUN_0c64cddc(unaff_r4 + 0x10,6);
  return;
}


