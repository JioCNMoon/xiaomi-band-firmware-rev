/* scrollstart @ 0xc8c46a8 */

void scrollstart(int param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  uVar2 = param_1 << 4;
  do {
    func_0x0c6888b8(param_1,uVar2);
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
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
    }
    param_1 = unaff_r4[7];
    uVar2 = unaff_r4[5] & 0xfffffffe;
  } while( true );
}

