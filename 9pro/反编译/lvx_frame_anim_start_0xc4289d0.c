// lvx_frame_anim_start @ 0xc4289d0  (thumb)

undefined8 lvx_frame_anim_start(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x1f0);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return CONCAT44(iVar1,*(undefined4 *)(param_2 + 0x124));
}


