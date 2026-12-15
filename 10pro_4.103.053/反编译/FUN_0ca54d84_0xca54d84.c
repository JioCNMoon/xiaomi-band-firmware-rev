// FUN_0ca54d84 @ 0xca54d84  (thumb)

void FUN_0ca54d84(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 uVar3;
  
  if (*(int *)(iRam200b8060 + 8) == 0) {
    return;
  }
  iVar2 = FUN_0ca42720(*(int *)(iRam200b8060 + 8) + 0x98);
  uVar3 = 1;
  if (iVar2 < 0) {
    do {
      uVar1 = FUN_0ca3dfe4(0x2ccfd8f8,0x65);
      *(undefined2 *)(unaff_r4 + 2) = uVar1;
    } while ((bool)uVar3);
    uRam0000000b = 0;
    uRam0000000f = 0;
    uRam00000027 = 0;
    FUN_0ca42574(0x17);
    uRam00000013 = 0;
    return;
  }
  return;
}


