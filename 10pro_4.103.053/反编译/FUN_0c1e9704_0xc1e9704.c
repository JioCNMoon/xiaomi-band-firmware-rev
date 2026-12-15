// FUN_0c1e9704 @ 0xc1e9704  (thumb)

undefined4 FUN_0c1e9704(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0x30);
  uVar5 = (uint)*(byte *)(iVar2 + 0x58);
  if (uVar5 != 0) {
    iVar8 = 0;
    iVar1 = *(int *)(iVar2 + 0x5c);
    do {
      iVar4 = iVar1 + iVar8 * 0x1c;
      uVar3 = (uint)*(byte *)(iVar4 + 0x14);
      if (uVar3 != 0) {
        iVar6 = 0;
        do {
          while ((iVar7 = *(int *)(iVar4 + 0x18) + iVar6 * 0x48, *(char *)(iVar7 + 0x34) != '\0' &&
                 (*(char *)(iVar7 + 0x35) != '\0'))) {
            FUN_0ca4ef40(6,0,0x2cbd091c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a7d0,
                         *(undefined2 *)(iVar7 + 0x1a));
            FUN_0c34eb18(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),
                         *(undefined2 *)(iVar7 + 0x1a));
            iVar2 = *(int *)(param_1 + 0x30);
            iVar6 = iVar6 + 1;
            iVar1 = *(int *)(iVar2 + 0x5c);
            iVar4 = iVar1 + iVar8 * 0x1c;
            uVar3 = (uint)*(byte *)(iVar4 + 0x14);
            if ((int)uVar3 <= iVar6) goto LAB_0c1e9790;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar3);
LAB_0c1e9790:
        uVar5 = (uint)*(byte *)(iVar2 + 0x58);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar5);
  }
  return 0;
}


