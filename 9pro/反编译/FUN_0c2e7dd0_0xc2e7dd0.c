//  @ 0xc2e7dd0  (thumb)

void FUN_0c2e7dd0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  if (param_2 != 0) {
    if (*unaff_r4 == '\0') {
      bVar2 = (int)((uint)(byte)unaff_r4[4] << 0x1e) < 0;
      if (bVar2) {
        uVar1 = 2;
      }
      else {
        uVar1 = 1;
      }
      if (bVar2) {
        *(char *)(unaff_r5 + 1) = (char)uVar1;
        uVar1 = *(undefined4 *)(unaff_r4 + 8);
      }
      if (!bVar2) {
        *(char *)(unaff_r5 + 1) = (char)uVar1;
      }
      if (bVar2) {
        *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
      }
      *(byte *)(unaff_r5 + 2) = (unaff_r4[4] & 1U) + 1;
      bRam200d16f4 = (byte)(((uint)(byte)unaff_r4[4] << 0x1c) >> 0x1e);
      func_0x0c4349f0(0x200d10f4,unaff_r4 + 0xc,8);
      func_0x0c06b0e8(6,0x2c6e92d5,0x2c6e92a0,0x2c6ebd9e);
      if (pcRam200d1274 != (code *)0x0) {
        (*pcRam200d1274)(*(char *)(unaff_r5 + 2) == '\x02');
      }
      func_0x0c099a74(0x200d17b8,&UNK_0c367d91,500,0);
    }
    else if (*unaff_r4 == '\x01') {
      bRam200d19d1 = unaff_r4[4] & 1;
      *(byte *)(param_2 + 9) = bRam200d19d1;
      if ((int)((uint)(byte)unaff_r4[4] << 0x1d) < 0) {
        func_0x0c06b0e8(6,0x2c6e9334,0x2c6e92a0,0x2c6ebd9e);
        func_0x0c45f08c(0x2c5e5d58,unaff_r4 + 6);
        func_0x0c071208();
        iRam200ca9e0 = (int)unaff_r4[5];
      }
    }
    func_0x0c3b466c(7,0);
  }
  return;
}


