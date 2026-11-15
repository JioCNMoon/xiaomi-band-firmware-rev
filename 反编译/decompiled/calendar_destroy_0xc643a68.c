/* calendar_destroy @ 0xc643a68 */

void calendar_destroy(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int in_stack_00000210;
  
  if (unaff_r4 < 0xd4) {
    iVar1 = *(int *)((param_2 - param_4) * 0x2f0 + iRam0c643aa8 + 0x250);
    if (iVar1 != 0) {
      func_0x0c21b8c8(iVar1,uRam0c643aac);
      return;
    }
    func_0x0c130d74(6,uRam0c643ab8,uRam0c643ab4,uRam0c643ab0);
    return;
  }
  func_0x0c130d74(unaff_r6 >> 0x11,uRam0c643c34,uRam0c643c28,uRam0c643c24);
  iVar1 = func_0x0c222b4c();
  if (in_stack_00000210 <= iVar1) {
    func_0x0c130d74(6,uRam0c643c2c,uRam0c643c28,uRam0c643c24);
    return;
  }
  func_0x0c221d78(unaff_r7 + 0x20);
  func_0x0c21e208(*(undefined4 *)(unaff_r7 + 0x4c));
  func_0x0c130d74(6,uRam0c643c38,uRam0c643c28,uRam0c643c24);
  iVar1 = func_0x0c222d64();
  if (in_stack_00000210 <= iVar1) {
    func_0x0c130d74(6,uRam0c643c3c,uRam0c643c28,uRam0c643c24);
    return;
  }
  func_0x0c221d78(unaff_r7 + 0x20);
  func_0x0c21e208(*(undefined4 *)(unaff_r7 + 0x4c));
  func_0x0c130d74(6,uRam0c643c40,uRam0c643c28,uRam0c643c24);
  return;
}

