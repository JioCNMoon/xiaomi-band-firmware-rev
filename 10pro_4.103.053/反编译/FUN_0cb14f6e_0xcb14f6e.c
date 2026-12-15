// FUN_0cb14f6e @ 0xcb14f6e  (thumb)

bool FUN_0cb14f6e(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined2 uStack0000000c;
  short sStack0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  if (param_1 != (float *)0x0) {
    pfRam20149298 = param_1;
    uStack00000004 = param_2;
    uStack00000008 = param_3;
    _uStack0000000c = param_4;
    func_0x0cbbb510(param_1,0,100);
    pfVar1 = pfRam20149298;
    *(undefined1 *)((int)pfRam20149298 + 10) = in_stack_00000018;
    *(undefined2 *)((int)pfVar1 + 6) = in_stack_00000010;
    pfVar1[4] = 0.0;
    pfVar1[5] = 0.0;
    *(undefined2 *)(pfVar1 + 1) = uStack0000000c;
    *pfVar1 = (float)(longlong)(int)sStack0000000e / 100.0;
    *(undefined2 *)(pfVar1 + 2) = in_stack_00000014;
    FUN_0cb14e58();
  }
  return param_1 == (float *)0x0;
}


