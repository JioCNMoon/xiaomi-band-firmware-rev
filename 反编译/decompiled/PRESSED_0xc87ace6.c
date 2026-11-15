/* PRESSED @ 0xc87ace6 */

void PRESSED(int param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar2 = param_1 << 4;
  do {
    func_0x0c6888b8(param_1,uVar2);
    func_0x0c6888b8(unaff_r4,0x1c);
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
      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) break;
      func_0x0c6888b8(unaff_r4,0x1c);
      unaff_r4 = unaff_r5;
    }
    param_1 = unaff_r4[6];
    uVar2 = unaff_r4[4] & 0xfffffffe;
  } while( true );
}

