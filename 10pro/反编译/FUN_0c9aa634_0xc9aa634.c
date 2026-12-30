// FUN_0c9aa634 @ 0xc9aa634  (thumb)

void FUN_0c9aa634(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_24;
  
  uStack_24 = 0;
  iRam200eb650 = get_preview_image_resource(0x32);
  if (iRam200eb650 != 0) {
    iRam200eb654 = get_preview_image_resource(0x32);
    if (iRam200eb654 != 0) {
      FUN_0c9ac59c(param_1,param_2,param_3);
      (*pcRam200eb68c)(&uStack_24);
      uRam200eb734 = 0x200eb684;
      (*pcRam200eb65c)(param_4);
      (**(code **)(iRam200eb688 + 0x14))(0);
      return;
    }
  }
  FUN_0c9fe03c(0);
  return;
}


