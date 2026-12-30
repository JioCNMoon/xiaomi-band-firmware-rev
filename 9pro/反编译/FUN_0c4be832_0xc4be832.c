// FUN_0c4be832 @ 0xc4be832  (thumb)

int FUN_0c4be832(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000000;
  undefined1 auStack_114 [260];
  
  if ((pcRam200ed9c8 == (code *)0x0) && (pcRam200ed9cc == (code *)0x0)) {
    return 0;
  }
  iVar2 = FUN_0c4be7f8(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_0c06860c(auStack_114,0x100,in_stack_00000000);
    pcVar1 = pcRam200ed9c8;
    if (pcRam200ed9c8 != (code *)0x0) {
      FUN_0c4be7be(auStack_114);
      (*pcVar1)(auStack_114,param_1);
    }
    pcVar1 = pcRam200ed9cc;
    if (pcRam200ed9cc != (code *)0x0) {
      iVar3 = FUN_0c0667a4(auStack_114,0x20);
      if (iVar3 == 0) {
        puVar4 = auStack_114;
      }
      else {
        puVar4 = (undefined1 *)(iVar3 + 1);
      }
      (*pcVar1)(puVar4,param_1);
    }
  }
  return iVar2;
}


