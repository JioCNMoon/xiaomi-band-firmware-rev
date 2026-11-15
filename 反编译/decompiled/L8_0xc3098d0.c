/* L8 @ 0xc3098d0 */

void L8(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  undefined2 *unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 != 0xc) {
      bVar1 = *(byte *)(unaff_r7 + 4);
      *unaff_r4 = param_3;
      goto joined_r0x0c3098c0;
    }
    *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(unaff_r4 + 2);
  }
  bVar1 = *(byte *)(unaff_r7 + 4);
joined_r0x0c3098c0:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return;
  }
  return;
}

