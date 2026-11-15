// topic_wrist_tilt_handler @ 0xc1054c4  (thumb)

int topic_wrist_tilt_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c106e58();
  if ((iVar1 == 0) || (iVar2 = func_0x0c1091b4(param_1,param_2), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    func_0x0c10889c(param_1,0xfff0b9d8,param_3);
    iVar2 = release_timer(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    FUN_0c0ffd16(param_1,0xfffffffd);
  }
  return iVar1;
}


