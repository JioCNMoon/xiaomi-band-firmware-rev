// create_warmup_course_guide_view @ 0xc16a7fc  (thumb)

undefined4 create_warmup_course_guide_view(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  iVar1 = FUN_0c14bbf4(param_2,*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc));
  if (iVar1 < 0) {
    uVar2 = media_main_sport_on_create();
  }
  else {
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


