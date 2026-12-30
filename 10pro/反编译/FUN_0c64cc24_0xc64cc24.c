// FUN_0c64cc24 @ 0xc64cc24  (thumb)

undefined4 FUN_0c64cc24(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = *(int *)(param_1 + 0x30);
  uVar3 = (uint)*(byte *)(iVar5 + 0x58);
  if (uVar3 != 0) {
    iVar9 = 0;
    iVar7 = 0;
    iVar6 = *(int *)(iVar5 + 0x5c);
    do {
      iVar8 = iVar6 + iVar9;
      uVar1 = (uint)*(byte *)(iVar8 + 0x14);
      if (uVar1 != 0) {
        iVar4 = 0;
        do {
          iVar2 = *(int *)(iVar8 + 0x18) + iVar4 * 0x44;
          iVar4 = iVar4 + 1;
          if ((*(char *)(iVar2 + 0x34) != '\0') && (*(char *)(iVar2 + 0x35) != '\0')) {
            *(undefined1 *)(iVar2 + 0x35) = 0;
            iVar5 = *(int *)(param_1 + 0x30);
            iVar6 = *(int *)(iVar5 + 0x5c);
            iVar8 = iVar6 + iVar9;
            uVar1 = (uint)*(byte *)(iVar8 + 0x14);
          }
        } while (iVar4 < (int)uVar1);
        uVar3 = (uint)*(byte *)(iVar5 + 0x58);
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (iVar7 < (int)uVar3);
  }
  return 0;
}


