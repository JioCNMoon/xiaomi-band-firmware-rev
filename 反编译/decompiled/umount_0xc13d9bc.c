/* umount @ 0xc13d9bc */

int umount(void)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *unaff_r7;
  
  iVar1 = func_0x0c10ad3c();
  if (iVar1 == 0) {
    iVar1 = *unaff_r7;
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
      func_0x0c0f97f0(unaff_r7[1]);
      iVar1 = 9;
      goto code_r0x0c13d9f6;
    }
    if ((*(int *)(iVar1 + 8) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x3c), pcVar3 == (code *)0x0)) {
      func_0x0c0f97f0(unaff_r7[1]);
      iVar1 = 0x5f;
      goto code_r0x0c13d9f6;
    }
    iVar1 = (*pcVar3)();
    func_0x0c0f97f0(unaff_r7[1]);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  iVar1 = -iVar1;
code_r0x0c13d9f6:
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = iVar1;
  return -1;
}

