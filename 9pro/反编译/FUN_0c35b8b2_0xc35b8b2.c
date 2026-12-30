// FUN_0c35b8b2 @ 0xc35b8b2  (thumb)

undefined4 FUN_0c35b8b2(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_0c35b87a();
  }
  else {
    flexWrap(*param_1,4,param_3,param_4,param_4);
    anim_cancel(*param_1,0x74);
    anim_cancel(*param_1,0x72);
    anim_cancel(*param_1,0x75);
    anim_cancel(*param_1,0x65);
  }
  return 1;
}


