// FUN_0c679628 @ 0xc679628  (thumb)

void FUN_0c679628(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = puRam20107c18;
  if ((param_1 == 0) || (puRam20107c18 == (undefined1 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5e37c,0x2cc5eb3c,0x2cdcd140);
    return;
  }
  piVar1 = (int *)(puRam20107c18 + 0x2c);
  *puRam20107c18 = 0;
  if (*piVar1 != 0) {
    func_0x0c596ec8();
    puVar2 = puRam20107c18;
    *(undefined4 *)(puRam20107c18 + 0x2c) = 0;
  }
  iVar3 = 0;
  do {
    while( true ) {
      iVar4 = iVar3 * 4;
      if (*(int *)(puVar2 + iVar3 * 4 + 4) == 0) break;
      func_0x0c5966b0(*(int *)(puVar2 + iVar3 * 4 + 4),0);
      puVar2 = puRam20107c18;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(puRam20107c18 + iVar4 + 4) = 0;
      if (iVar3 == 6) goto LAB_0c67966a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
LAB_0c67966a:
  func_0x0c596b38(puVar2);
  puRam20107c18 = (undefined1 *)0x0;
  return;
}


