// FUN_0c4b2d72 @ 0xc4b2d72  (thumb)

bool FUN_0c4b2d72(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined2 uStack0000000c;
  short sStack0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  if (param_1 != (float *)0x0) {
    pfRam200ec1e0 = param_1;
    uStack00000004 = param_2;
    uStack00000008 = param_3;
    _uStack0000000c = param_4;
    func_0x0c4349c0(param_1 + 2,0,0x5c);
    *(undefined1 *)((int)param_1 + 10) = in_stack_00000018;
    *(undefined2 *)((int)param_1 + 6) = in_stack_00000010;
    *param_1 = (float)(longlong)(int)sStack0000000e / 100.0;
    *(undefined2 *)(param_1 + 1) = uStack0000000c;
    *(undefined2 *)(param_1 + 2) = in_stack_00000014;
    FUN_0c4b2c4c();
  }
  return param_1 == (float *)0x0;
}


