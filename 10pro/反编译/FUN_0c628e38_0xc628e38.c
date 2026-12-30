// FUN_0c628e38 @ 0xc628e38  (thumb)

undefined4 FUN_0c628e38(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uStack_224;
  undefined1 auStack_220 [528];
  
  iVar1 = FUN_0c60c2cc(param_1,1,&uStack_224);
  iVar2 = FUN_0c60c630(param_1,auStack_220,uStack_224);
  if (uStack_224 != 0) {
    uVar4 = 0;
    puVar3 = (undefined1 *)(iVar2 + -1);
    do {
      iVar2 = uStack_224 - uVar4;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *(undefined1 *)(iVar2 + iVar1 + -1);
    } while (uVar4 < uStack_224);
  }
  FUN_0c60c584(auStack_220);
  return 1;
}


