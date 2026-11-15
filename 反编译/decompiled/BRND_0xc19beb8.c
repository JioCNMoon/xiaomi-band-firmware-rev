/* BRND @ 0xc19beb8 */

void BRND(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if ((((in_ZR != '\0') && ((unaff_r5 == 0 || (iVar1 = func_0x0c184868(), iVar1 == 0)))) &&
      ((unaff_r8 == 0 || (iVar1 = func_0x0c184868(), iVar1 == 0)))) &&
     (((*(int *)(unaff_r7 + 0x30) == 0 ||
       (iVar1 = func_0x0c184868(*(int *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 4)), iVar1 == 0
       )) && (*(int *)(unaff_r7 + 0x34) != 0)))) {
    func_0x0c184868(*(int *)(unaff_r7 + 0x34),unaff_r4 + 0x14);
    return;
  }
  return;
}

