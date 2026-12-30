// FUN_0c224d30 @ 0xc224d30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c224d30(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  
  iVar2 = FUN_0c18a5d8(unaff_r5);
  if ((iVar2 == 0) || (iVar2 = FUN_0c18a67c(), uVar1 = _FUN_0c224d7c, iVar2 != 0)) {
    uVar3 = 0xfffffff2;
  }
  else {
    if (*(char *)(*(int *)(unaff_r4 + 0x60) + 1) != '\x01') {
      FUN_0c18ab94();
      return 0;
    }
    uVar3 = 0;
    if (unaff_r6 == 0) {
      *(undefined **)(unaff_r4 + 0x6c) = &UNK_0c2e4d05;
      *(undefined4 *)(unaff_r4 + 0x70) = uVar1;
    }
  }
  return uVar3;
}


