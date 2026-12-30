// FUN_0c333b7c @ 0xc333b7c  (thumb)

undefined4
FUN_0c333b7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r4;
  
  FUN_0c330ffc(*(undefined4 *)*param_4,param_2,0);
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xfffc;
  *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xefff;
  return 1;
}


