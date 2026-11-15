/* left_backspace @ 0xc2fbd72 */

int left_backspace(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  *(char *)(unaff_r5 + unaff_r6) = (char)param_1;
  uStack_14 = param_1;
  uStack_12 = param_2;
  iVar1 = func_0x0c75811c(&uStack_14,param_3);
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fbdb8,uRam0c2fbdb4,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}

