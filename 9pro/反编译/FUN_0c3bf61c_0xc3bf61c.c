// FUN_0c3bf61c @ 0xc3bf61c  (thumb)

void FUN_0c3bf61c(void)

{
  undefined4 uVar1;
  short sVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = unaff_r5;
  for (iVar5 = in_r3 / 2; iVar5 < *(short *)(unaff_r4 + 0x5c);
      iVar5 = (int)(short)((short)iVar5 + 1)) {
    uVar1 = FUN_0c3bed7c();
    FUN_0c3bec68(*(undefined4 *)(*(int *)(unaff_r4 + 0x54) + iVar4 * 4),uVar1);
    iVar4 = (int)(short)((short)iVar4 + 1);
    if (*(short *)(unaff_r4 + 0x58) <= iVar4) {
      iVar4 = 0;
    }
  }
  sVar3 = (short)(in_r3 / 2) + -1;
  iVar4 = (int)(short)((short)unaff_r5 + -1);
  if (iVar4 == -1) {
    iVar4 = (int)(short)(*(short *)(unaff_r4 + 0x58) + -1);
  }
  while (-1 < sVar3) {
    uVar1 = FUN_0c3bed7c();
    FUN_0c3bec68(*(undefined4 *)(*(int *)(unaff_r4 + 0x54) + iVar4 * 4),uVar1);
    sVar2 = (short)iVar4 + -1;
    iVar4 = (int)sVar2;
    if (iVar4 < 0) {
      sVar2 = *(short *)(unaff_r4 + 0x58);
    }
    sVar3 = sVar3 + -1;
    if (iVar4 < 0) {
      iVar4 = (int)(short)(sVar2 + -1);
    }
  }
  *(short *)(unaff_r4 + 0x50) = (short)unaff_r5;
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r5 * 4) + 0x18);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
  FUN_0c1c2c40(uVar1,0);
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xf7;
  FUN_0c3bf53c();
  FUN_0c3bed62();
  FUN_0c3bf38c();
  return;
}


