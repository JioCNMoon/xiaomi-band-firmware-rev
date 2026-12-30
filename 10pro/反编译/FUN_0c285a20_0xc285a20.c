// FUN_0c285a20 @ 0xc285a20  (thumb)

void FUN_0c285a20(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(unaff_r4 + 4);
  iVar3 = *(int *)(unaff_r4 + 8);
  iVar1 = FUN_0c27d63c();
  *(int *)(iVar4 + unaff_r5 * 8) = iVar1 >> 0x10;
  iVar1 = FUN_0c27d63c();
  if (in_r3 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  *(int *)(iVar4 + unaff_r5 * 8 + 4) = iVar1 >> 0x10;
  *(undefined1 *)(iVar3 + unaff_r5) = uVar2;
  *(short *)(unaff_r4 + 2) = *(short *)(unaff_r4 + 2) + 1;
  return;
}


