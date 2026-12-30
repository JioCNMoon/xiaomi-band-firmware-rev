// FUN_0c9f7620 @ 0xc9f7620  (thumb)

void FUN_0c9f7620(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_r7;
  
  FUN_0c130d20(6,0x2ccbcf04,0x2cbf5f50,0x2cdc2ef8);
  pcVar1 = pcRam201411a4;
  if ((pcRam201411a4 != (code *)0x0) && (iVar2 = func_0x0ca00a48(), iVar2 == 0)) {
    if (*(int *)(unaff_r7 + 4) == 0) {
      iVar2 = func_0x0ca00a48();
    }
    else {
      iVar2 = func_0x0ca00a48();
    }
    if (iVar2 == 0) {
      (*pcVar1)();
    }
    else {
      iVar2 = func_0x0ca00a48();
      if (iVar2 == 0) {
        (*pcVar1)(1);
        return;
      }
    }
  }
  return;
}


