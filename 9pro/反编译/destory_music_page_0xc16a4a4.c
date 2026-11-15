// destory_music_page @ 0xc16a4a4  (thumb)

void destory_music_page(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  *(int *)(*(int *)(unaff_r4 + 0xc) + param_4 * 4) = param_3 + -1;
  return;
}


