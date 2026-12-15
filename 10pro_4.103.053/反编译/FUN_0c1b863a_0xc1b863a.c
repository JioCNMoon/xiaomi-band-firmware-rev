// FUN_0c1b863a @ 0xc1b863a  (thumb)

undefined4 FUN_0c1b863a(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  uint uVar3;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    uVar3 = (uint)*unaff_r6;
    iVar1 = FUN_0ca3e08c(uVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca4ea34(unaff_r6,0x2cbbdc5c);
      if (unaff_r6 + iVar1 == (byte *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0xc))) {
        FUN_0c19e0f0();
        return 1;
      }
      break;
    }
    uVar2 = uVar3 - 0x30;
    if (9 < uVar2) {
      iVar1 = FUN_0ca3e1cc(uVar3);
      uVar2 = iVar1 - 0x37;
    }
  } while ((int)uVar2 < unaff_r5);
  FUN_0c19e0bc();
  return 1;
}


