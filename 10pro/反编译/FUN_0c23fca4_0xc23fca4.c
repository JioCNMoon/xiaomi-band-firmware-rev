// FUN_0c23fca4 @ 0xc23fca4  (thumb)

int FUN_0c23fca4(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  undefined1 unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *param_1 = unaff_r11;
    cVar1 = *(char *)(unaff_r4 + 1);
  }
  else {
    cVar1 = *(char *)(unaff_r4 + 1);
  }
  if (cVar1 == '\0') {
    if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820();
    }
    unaff_r10 = 0x2cb4bfa4;
  }
  iVar2 = FUN_0c23f9fc(unaff_r10);
  if (iVar2 == 0) {
    iVar3 = 0x1b;
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0c23fa64();
    if (iVar3 == 0) {
      FUN_0c263344();
    }
    else {
      FUN_0c23f74c();
    }
  }
  (*pcRam200c9aec)(iVar2);
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 4));
  return iVar3;
}


