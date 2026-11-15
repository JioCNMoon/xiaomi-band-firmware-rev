//  @ 0xc3bc750  (thumb)

void FUN_0c3bc750(undefined4 param_1,int param_2)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  if (param_2 < (int)(uint)(unaff_r5 < *(ushort *)(unaff_r6 + 0x9c))) {
    *(byte *)(unaff_r4 + 0x10) = *(byte *)(unaff_r4 + 0x10) | 1;
    *(undefined2 *)(unaff_r4 + 0xc) = 0;
    func_0x0c1baf58();
    func_0x0c1baf42();
  }
  else {
    func_0x0c468b60();
    func_0x0c1baf42();
    func_0x0c1baf58();
    *(short *)(unaff_r4 + 0xc) = (short)unaff_r5;
    *(byte *)(unaff_r4 + 0x10) = *(byte *)(unaff_r4 + 0x10) & 0xfe;
  }
  return;
}


