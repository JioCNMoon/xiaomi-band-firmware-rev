// lvx_frame_anim_stop @ 0xc427e38  (thumb)

void lvx_frame_anim_stop(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c4220b4(unaff_r6 + param_2);
  uVar2 = FUN_0c4220b4(unaff_r6 + 4,2);
  iVar3 = FUN_0c4220b4(unaff_r6 + 6,2);
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) =
       (param_1 & 0xff) << 0x10 | (uVar1 & 0xff) << 8 | uVar2 & 0xff | iVar3 << 0x18;
  return;
}


