// fs_dir_close @ 0xc0b1d80  (thumb)

undefined4 fs_dir_close(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 2) {
    if (param_2 == 1) {
      uVar1 = FUN_0c0b1498();
    }
    else {
      uVar1 = lv_freetpye_face_requester(param_1,param_3,param_4,param_4,param_4);
    }
  }
  else {
    uVar1 = 0xffffffdf;
  }
  return uVar1;
}


