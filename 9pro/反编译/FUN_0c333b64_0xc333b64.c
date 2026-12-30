// FUN_0c333b64 @ 0xc333b64  (thumb)

undefined4 FUN_0c333b64(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  *(ushort *)(param_1 + 0xc) = param_4 | 1;
  if (unaff_r5 == 4) {
    if ((int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x13) < 0) {
      FUN_0c3338d4();
    }
  }
  else if ((unaff_r5 == 5) && ((int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1f) < 0)) {
    FUN_0c330ffc(*(undefined4 *)*puRam200d5140,param_2,0);
    *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xfffc;
  }
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xefff;
  return 1;
}


