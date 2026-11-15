// isFromUser @ 0xc333b70  (thumb)

undefined4 isFromUser(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  if ((unaff_r5 == 5) && (param_4 << 0x1f < 0)) {
    FUN_0c330ffc(*(undefined4 *)*puRam200d5140,param_2,0);
    *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xfffc;
  }
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xefff;
  return 1;
}


