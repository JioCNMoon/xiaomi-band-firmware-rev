// FUN_0c5ad968 @ 0xc5ad968  (thumb)

void FUN_0c5ad968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbe8074,0x2cbe6f9c,0x2cd3e8ac,param_4);
  check_course_and_send_report();
  iVar1 = func_0x0c4c8310(param_1);
  func_0x0c4c9288(*(undefined4 *)(iVar1 + 4),0x80);
  func_0x0c4c9288(*(undefined4 *)(iVar1 + 0x20),0x80);
  func_0x0c4c80f0(*(undefined4 *)(iVar1 + 0x30));
  func_0x0c4c82c0(*(undefined4 *)(iVar1 + 0x30));
  return;
}


