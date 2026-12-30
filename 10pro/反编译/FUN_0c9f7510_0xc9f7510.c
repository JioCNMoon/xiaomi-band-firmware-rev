// FUN_0c9f7510 @ 0xc9f7510  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9f7510(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  FUN_0c78bae8(unaff_r7 + 4);
  iVar3 = unaff_r5 + 0x60;
  FUN_0c130d20(6,0x2ccbce5c,_FUN_0c9f75cc,0x2cdc2f18);
  pcVar1 = pcRam201411a4;
  if ((pcRam201411a4 != (code *)0x0) && (iVar2 = func_0x0ca00a48(), iVar2 == 0)) {
    if (*(int *)(unaff_r7 + 4) == 0) {
      iVar2 = func_0x0ca00a48(iVar3,0x2cbf7b04);
    }
    else {
      iVar2 = func_0x0ca00a48(iVar3,0x2cbf7b04);
    }
    if (iVar2 == 0) {
      (*pcVar1)();
    }
    else {
      iVar3 = func_0x0ca00a48(iVar3,0x2ccbcef8,iVar2);
      if (iVar3 == 0) {
        (*pcVar1)(1);
        return;
      }
    }
    return;
  }
  FUN_0c130d20(3,0x2ccbcedc,_FUN_0c9f75cc,0x2cdc2f18);
  return;
}


