/* update_bind_state @ 0xc7ef9b8 */

void update_bind_state(int *param_1)

{
  uint unaff_r4;
  int iVar1;
  int unaff_r6;
  
  do {
    func_0x0c13904c(param_1);
    do {
      do {
        unaff_r4 = unaff_r4 + 1;
        if ((uint)*(ushort *)(unaff_r6 + 0x12) <= (unaff_r4 & 0xffff)) {
          func_0x0c13904c();
          return;
        }
      } while (((int)(uint)*(ushort *)(*(int *)(unaff_r6 + 0xc) + unaff_r4 * 8) >> 0xc != 5) ||
              (param_1 = *(int **)(*(int *)(unaff_r6 + 0xc) + unaff_r4 * 8 + 4),
              param_1 == (int *)0x0));
      if (*param_1 == 0) {
        func_0x0c8547b0(3,uRam0c7efa04,uRam0c7efa00,0x60);
        iVar1 = func_0x0c1241d4(uRam0c7efa08,0x60,0);
        func_0x0c13904c(*(undefined4 *)(iVar1 + 0xc));
        return;
      }
      iVar1 = *param_1 + -1;
      *param_1 = iVar1;
    } while (0 < iVar1);
  } while( true );
}

