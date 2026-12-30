// FUN_0c64ccf8 @ 0xc64ccf8  (thumb)

undefined4 FUN_0c64ccf8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  FUN_0c130d20(6,0x2cc14bf4,0x2cb9da58,0x2cd4ad30,*(int *)(param_1 + 0x30) + 0x18,
               *(undefined1 *)(param_1 + 0xb));
  iVar8 = 0;
  iVar6 = *(int *)(param_1 + 0x30);
  *(char *)(param_1 + 0xb) = *(char *)(param_1 + 0xb) + '\x01';
  *(undefined1 *)(param_1 + 0xc) = 0;
  uVar3 = (uint)*(byte *)(iVar6 + 0x58);
  if (uVar3 != 0) {
    iVar7 = 0;
    iVar1 = *(int *)(iVar6 + 0x5c);
    do {
      iVar5 = iVar1 + iVar8;
      if (*(char *)(iVar5 + 0x14) != '\0') {
        iVar4 = 0;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined1 *)(*(int *)(iVar5 + 0x18) + iVar4 + 0x35) = 0;
          iVar1 = *(int *)(iVar6 + 0x5c);
          iVar4 = iVar4 + 0x44;
          iVar5 = iVar1 + iVar8;
        } while (iVar2 < (int)(uint)*(byte *)(iVar5 + 0x14));
        uVar3 = (uint)*(byte *)(iVar6 + 0x58);
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (iVar7 < (int)uVar3);
  }
  return 0;
}


