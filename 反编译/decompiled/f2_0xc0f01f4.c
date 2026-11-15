/* f2 @ 0xc0f01f4 */

int f2(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r7;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  if ((code *)**(undefined4 **)(iVar1 + 0x10) != (code *)0x0) {
    iVar1 = (*(code *)**(undefined4 **)(iVar1 + 0x10))();
    if (iVar1 < 0) {
      func_0x0c130d74(3,uRam0c0f0244,uRam0c0f0240);
      func_0x0c0fa838(*(undefined4 *)(unaff_r7 + 4));
      return iVar1;
    }
    iVar1 = *(int *)(unaff_r7 + 4);
  }
  *unaff_r4 = iVar1;
  return 0;
}

