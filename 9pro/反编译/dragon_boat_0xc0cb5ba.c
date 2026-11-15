// dragon_boat @ 0xc0cb5ba  (thumb)

void dragon_boat(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = param_4 + -0x100 + unaff_r6;
  *(int *)(param_3 + 4) = param_2 + iVar1;
  *(int *)(*(int *)(unaff_r4 + 0x7c) + 8) =
       iVar1 * unaff_r8 + *(int *)(*(int *)(unaff_r4 + 0x7c) + 8);
  *(undefined4 *)(unaff_r4 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x94) = *(undefined4 *)(unaff_r7 + 0x14);
  return;
}


