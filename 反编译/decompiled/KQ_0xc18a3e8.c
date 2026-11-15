/* KQ @ 0xc18a3e8 */

undefined4 KQ(uint param_1,int param_2,int param_3,int param_4)

{
  char *unaff_r4;
  char *unaff_r7;
  undefined4 unaff_r8;
  
  if ((param_4 != 0 || param_2 != param_3) ||
      (*unaff_r7 != *unaff_r4 || (byte)unaff_r7[1] != param_1)) {
    func_0x0c199744(*(undefined4 *)(unaff_r7 + 0x74));
    unaff_r8 = 0xffffffaa;
  }
  return unaff_r8;
}

