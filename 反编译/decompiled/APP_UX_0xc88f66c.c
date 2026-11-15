/* APP_UX @ 0xc88f66c */

void APP_UX(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  do {
    func_0x0c6888b8(*(undefined4 *)(param_4 + 0x14),param_2 & 0xfffffffe);
    func_0x0c6888b8(unaff_r4,0x24);
    unaff_r4 = unaff_r5;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        iVar1 = *unaff_r6;
        *unaff_r6 = 0;
        if (iVar1 != 0) {
          func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
        }
        return;
      }
      param_4 = (int)(unaff_r4 + 2);
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
    }
    param_2 = unaff_r4[5];
  } while( true );
}

