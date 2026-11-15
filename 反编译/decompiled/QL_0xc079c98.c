/* QL @ 0xc079c98 */

void QL(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  
  do {
    func_0x0c078808();
    func_0x0c0792e4();
    func_0x0c0a22ec();
    uVar3 = (uint)*(byte *)(unaff_r5 + 0x32);
    do {
      while( true ) {
        if ((int)(uVar3 << 0x1e) < 0) {
          *(byte *)(unaff_r5 + 0x32) = *(byte *)(unaff_r5 + 0x32) & 0xfd;
          func_0x0c07bbb8();
          uVar3 = (uint)*(byte *)(unaff_r5 + 0x32);
        }
        if ((uVar3 & 4) == 0) {
          *(undefined1 *)(unaff_r6 + 0x68) = 0;
          return;
        }
        *(byte *)(unaff_r5 + 0x32) = *(byte *)(unaff_r5 + 0x32) & 0xfb;
        iVar2 = func_0x0c07c634();
        if (iVar2 != 0) break;
        uVar3 = (uint)*(byte *)(unaff_r5 + 0x32);
        if ((int)(uVar3 << 0x1f) < 0) {
          *(byte *)(unaff_r5 + 0x32) = *(byte *)(unaff_r5 + 0x32) & 0xfe;
          func_0x0c078808();
          func_0x0c0792e4();
          uVar3 = (uint)*(byte *)(unaff_r5 + 0x32);
        }
      }
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        func_0x0c07956c(*(undefined4 *)(**(int **)(unaff_r5 + 8) + iVar1));
      } while (iVar2 != iVar4);
      uVar3 = (uint)*(byte *)(unaff_r5 + 0x32);
    } while (-1 < (int)(uVar3 << 0x1f));
    *(byte *)(unaff_r5 + 0x32) = *(byte *)(unaff_r5 + 0x32) & 0xfe;
  } while( true );
}

