/* Final_Punctuation @ 0xc59f400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Final_Punctuation(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int unaff_r7;
  
  piVar2 = _DAT_0c59f444;
  pcVar1 = _DAT_0c59f440;
  if (*_DAT_0c59f440 != '\0') {
    *(int *)(unaff_r7 + 4) = 2 - param_1;
    iVar3 = *piVar2;
    *(undefined4 *)(unaff_r7 + 8) = param_2;
    iVar3 = iVar3 + 1;
    *piVar2 = iVar3;
    *(int *)(unaff_r7 + 0xc) = iVar3;
    *pcVar1 = '\0';
    func_0x0c406b04();
  }
  return;
}

