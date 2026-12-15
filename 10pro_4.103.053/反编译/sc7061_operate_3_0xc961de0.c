// sc7061_operate_3 @ 0xc961de0  (thumb)

undefined4 sc7061_operate_3(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced500,0x1a69,0,param_4,param_4);
  }
  else {
    FUN_0c983d1c(0x2ce0e518,0x2cced53c,*param_1);
    if ((*param_1 == 1) || (*param_1 == 4)) {
      *(undefined1 *)((int)param_1 + 0x4d) = 1;
      return 0;
    }
  }
  return 0xffffffe7;
}


