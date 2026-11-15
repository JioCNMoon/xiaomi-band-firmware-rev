/* qSFZF @ 0xc10710c */

int qSFZF(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar1 = func_0x0c0f9354(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 8),
                          *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar1 < 0) {
    func_0x0c107154(unaff_r7 + 8);
    if (*(int *)(unaff_r7 + 4) != 0) {
      func_0x0c10716c();
    }
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

