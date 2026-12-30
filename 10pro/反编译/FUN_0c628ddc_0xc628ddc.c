// FUN_0c628ddc @ 0xc628ddc  (thumb)

undefined4 FUN_0c628ddc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puStack_22c;
  undefined1 auStack_228 [528];
  
  iVar2 = FUN_0c60c2cc(param_1,1,&puStack_22c);
  iVar3 = FUN_0c60c630(param_1,auStack_228,puStack_22c);
  if (puStack_22c != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)(iVar3 + -1);
    puVar5 = (undefined1 *)(iVar2 + -1);
    do {
      uVar1 = FUN_0c124344(puVar5[1]);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar1;
      puVar4 = puVar5 + (2 - iVar2);
      puVar5 = puVar5 + 1;
    } while (puVar4 < puStack_22c);
  }
  FUN_0c60c584(auStack_228);
  return 1;
}


