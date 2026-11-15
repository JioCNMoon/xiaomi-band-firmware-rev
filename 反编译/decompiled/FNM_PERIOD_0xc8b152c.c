/* FNM_PERIOD @ 0xc8b152c */

void FNM_PERIOD(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r7;
  
  do {
    piVar2 = (int *)*unaff_r4;
    func_0x0c6888b8(unaff_r4,0x10);
    unaff_r4 = piVar2;
  } while (piVar2 != (int *)0x0);
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

