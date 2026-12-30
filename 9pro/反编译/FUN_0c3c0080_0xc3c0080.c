// FUN_0c3c0080 @ 0xc3c0080  (thumb)

void FUN_0c3c0080(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined2 unaff_r6;
  
  *(undefined2 *)(unaff_r4 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r5;
  FUN_0c3bed62();
  FUN_0c3bf53c();
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
  FUN_0c1c0ad4();
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xf7;
  iVar1 = FUN_0c3bebf8();
  if (iVar1 != -1) {
    iVar2 = FUN_0c3bcad0();
    uVar3 = FUN_0c3bed7c();
    iVar4 = FUN_0c3bed7c();
    if (iVar2 == 0) {
      FUN_0c3bd224(iVar4,uVar3);
      iVar1 = *(int *)(*(int *)(unaff_r4 + 0x54) + iVar1 * 4);
      if (*(int *)(iVar4 + 0x24) != iVar1) {
        FUN_0c3beca6();
        FUN_0c3bec68(iVar1,iVar4);
      }
    }
  }
  return;
}


