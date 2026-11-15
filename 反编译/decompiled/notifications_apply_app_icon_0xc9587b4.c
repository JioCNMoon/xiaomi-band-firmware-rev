/* notifications_apply_app_icon @ 0xc9587b4 */

void notifications_apply_app_icon(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  do {
    func_0x0c6888b8(param_1,param_2);
    func_0x0c6888b8(unaff_r4,0x24);
    unaff_r4 = unaff_r5;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        iVar1 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar1 != 0) {
          func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
    }
    param_1 = unaff_r4[7];
    param_2 = unaff_r4[5] & 0xfffffffe;
  } while( true );
}

