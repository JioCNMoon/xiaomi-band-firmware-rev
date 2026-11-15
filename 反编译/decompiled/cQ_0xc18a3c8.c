/* cQ @ 0xc18a3c8 */

undefined4 cQ(uint param_1,int param_2,int param_3,int param_4)

{
  char *unaff_r4;
  char *unaff_r7;
  undefined4 unaff_r8;
  
  if ((((((param_4 != 0 || param_2 != param_3) || unaff_r4[0xc] != unaff_r7[0xc]) ||
        unaff_r4[0xd] != unaff_r7[0xd]) || unaff_r4[0xe] != unaff_r7[0xe]) ||
      unaff_r4[0xf] != unaff_r7[0xf]) || (*unaff_r7 != *unaff_r4 || (byte)unaff_r7[1] != param_1)) {
    func_0x0c199744(*(undefined4 *)(unaff_r7 + 0x74));
    unaff_r8 = 0xffffffaa;
  }
  return unaff_r8;
}

