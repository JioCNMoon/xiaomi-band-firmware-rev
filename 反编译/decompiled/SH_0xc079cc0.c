/* SH @ 0xc079cc0 */

void SH(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r7;
  int iVar4;
  
  iVar1 = func_0x0c077394();
  iVar2 = *(int *)(unaff_r4 + 0x24);
  iVar4 = *(int *)(unaff_r4 + 0x28);
  iVar3 = *(int *)(unaff_r4 + 0x20);
  *unaff_r7 = *(int *)(unaff_r4 + 0x1c) - iVar1;
  unaff_r7[1] = iVar3 - iVar1;
  unaff_r7[2] = iVar2 + iVar1;
  unaff_r7[3] = iVar1 + iVar4;
  func_0x0c07863c();
  return;
}

