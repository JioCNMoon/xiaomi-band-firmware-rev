/* bounds @ 0xc410eb8 */

void bounds(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  
  do {
    func_0x0c4c91dc(*unaff_r8,7,*unaff_r4 + unaff_r5);
    func_0x0c4c7c14(*unaff_r8,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r4 == unaff_r10) {
        func_0x0c4c7b0c(*(undefined4 *)(unaff_r7 + 4));
        return;
      }
      unaff_r8 = unaff_r8 + 1;
      iVar1 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
    } while (iVar1 == 0);
    func_0x0c4c7e84(iVar1,unaff_r7 + 8);
  } while( true );
}

