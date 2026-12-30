// FUN_0c0c7bc8 @ 0xc0c7bc8  (thumb)

undefined4 FUN_0c0c7bc8(uint param_1,byte *param_2)

{
  byte *pbVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  byte *pbVar2;
  
  for (; unaff_r6 != 0; unaff_r6 = unaff_r6 + -1) {
    pbVar2 = (byte *)(unaff_r4 + -1);
    pbVar1 = param_2 + unaff_r5;
    for (; param_2 != pbVar1; param_2 = param_2 + 1) {
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar2 | *param_2;
    }
    param_2 = pbVar1;
    if (param_1 != 0) {
      param_2 = pbVar1 + 1;
      *(byte *)(unaff_r4 + unaff_r5) =
           *pbVar1 & (byte)(0xff00 >> (param_1 & 0xff)) | *(byte *)(unaff_r4 + unaff_r5);
    }
    unaff_r4 = unaff_r4 + unaff_r8;
  }
  return 0;
}


