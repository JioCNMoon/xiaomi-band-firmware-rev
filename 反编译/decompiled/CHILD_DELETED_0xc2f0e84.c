/* CHILD_DELETED @ 0xc2f0e84 */

int CHILD_DELETED(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if (unaff_r6 == 0) {
    uVar2 = func_0x0c2e96dc(1);
    *(undefined4 *)(unaff_r4 + 0xa8) = uVar2;
    iVar3 = func_0x0c2e9740();
    if (iVar3 == 0) {
      func_0x0c2e9848(*(undefined4 *)(unaff_r4 + 0xa8));
      *(undefined4 *)(unaff_r4 + 0xa8) = 0;
    }
    else {
      cVar1 = func_0x0c2ec4d0();
      if (*(char *)(unaff_r7 + 0x10) == '\0' && cVar1 == '\0') {
        return iVar3;
      }
      func_0x0c2e9848(*(undefined4 *)(unaff_r4 + 0xa8));
      *(undefined4 *)(unaff_r4 + 0xa8) = 0;
    }
  }
  return 0;
}

