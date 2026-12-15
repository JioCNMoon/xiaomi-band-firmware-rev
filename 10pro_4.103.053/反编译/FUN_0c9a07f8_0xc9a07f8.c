// FUN_0c9a07f8 @ 0xc9a07f8  (thumb)

void FUN_0c9a07f8(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar2 = FUN_0c9a1dd0(*(undefined1 *)(iVar4 + 1));
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(iVar4 + 2);
  *(byte *)(iVar2 + 0x1a) = bVar1;
  if ((bVar1 == 0) || ((bVar1 & 0xf0) == 0x90)) {
    if (pcRam2011eb40 == (code *)0x0) {
      return;
    }
    uVar3 = 5;
  }
  else {
    if (bVar1 != 2) {
      return;
    }
    if (pcRam2011eb40 == (code *)0x0) {
      return;
    }
    uVar3 = 7;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9a081c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2011eb40)(uVar3);
  return;
}


