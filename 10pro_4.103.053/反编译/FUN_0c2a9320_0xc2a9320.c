// FUN_0c2a9320 @ 0xc2a9320  (thumb)

int FUN_0c2a9320(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_68 [84];
  
  if (*(char *)(param_1 + 0x390) != '\0') {
    iVar1 = FUN_0c2b7404(*(undefined4 *)(param_1 + 0x388),*(undefined4 *)(param_1 + 0x38c),
                         &uStack_94);
    if (iVar1 != 0) {
      FUN_0c29cd8c(param_1,0x2cbea614);
      return iVar1;
    }
    uVar2 = *(byte *)(param_1 + 0x390) - 1 & 0xff;
    if (2 < uVar2) {
      return 0x2b;
    }
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cd96da0);
    iVar1 = FUN_0c2bea40(param_1,uVar3,*(undefined4 *)(uVar2 * 4 + 0x2cd96d94));
    if (iVar1 == 0) {
      if (iStack_7c == 0) {
        iStack_7c = 6;
      }
      else {
        iStack_7c = iStack_7c + -1;
      }
      FUN_0c2b0b2c(auStack_68,0x50,0x2cbea628,uVar3,*(undefined4 *)(iStack_7c * 4 + 0x2cd97508),
                   uStack_88,*(undefined4 *)(iStack_84 * 4 + 0x2cd974d8),iStack_80 + 0x76c,uStack_8c
                   ,uStack_90,uStack_94);
      iVar1 = FUN_0c29e3f8(param_2,auStack_68);
      return iVar1;
    }
  }
  return 0;
}


