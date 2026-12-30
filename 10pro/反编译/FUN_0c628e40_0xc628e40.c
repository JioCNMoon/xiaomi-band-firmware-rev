// FUN_0c628e40 @ 0xc628e40  (thumb)

undefined4 FUN_0c628e40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int unaff_r7;
  
  iVar1 = FUN_0c60c2cc(param_1,1,unaff_r7 + 4);
  iVar2 = FUN_0c60c630(param_1,unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
  uVar3 = *(uint *)(unaff_r7 + 4);
  if (uVar3 != 0) {
    uVar5 = 0;
    puVar4 = (undefined1 *)(iVar2 + -1);
    do {
      iVar2 = uVar3 - uVar5;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *(undefined1 *)(iVar2 + iVar1 + -1);
      uVar3 = *(uint *)(unaff_r7 + 4);
    } while (uVar5 < uVar3);
  }
  FUN_0c60c584(unaff_r7 + 8);
  return 1;
}


