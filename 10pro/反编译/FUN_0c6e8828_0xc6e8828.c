// FUN_0c6e8828 @ 0xc6e8828  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e8828(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int in_r3;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *in_lr;
  char in_ZR;
  
  while( true ) {
    iVar3 = iRam20137560;
    iVar2 = iRam2013755c;
    iVar1 = iRam20137558;
    unaff_r4 = unaff_r4 + in_r3;
    if (in_ZR != '\0') break;
    *(int *)(unaff_r5 + 0x20) = *(int *)(unaff_r5 + 0x10);
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r5 + 0x28) = *(undefined4 *)(unaff_r5 + 0x18);
    *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r5 + 0x1c);
    unaff_r8 = unaff_r8 + -1;
    in_ZR = unaff_r8 == 0;
    unaff_r6 = unaff_r6 + *(int *)(unaff_r5 + 0x24);
    in_r3 = *(int *)(unaff_r5 + 0x28);
    unaff_r7 = unaff_r7 + *(int *)(unaff_r5 + 0x10);
    unaff_r5 = unaff_r5 + -0x10;
  }
  in_lr[1] = iRam2013755c;
  in_lr[2] = iVar3;
  sVar4 = sRam20137568;
  *in_lr = iVar1;
  if (sVar4 < 4) {
    sRam20137568 = sVar4 + 1;
  }
  else if (sVar4 != 4) {
    sRam20137568 = 4;
  }
  iVar5 = (int)sRam20137568;
  iRam2013756c = (unaff_r7 + iVar1) / iVar5;
  *_FUN_0c6e8890 = (unaff_r4 + iVar3) / iVar5;
  iRam20137570 = (unaff_r6 + iVar2) / iVar5;
  return;
}


