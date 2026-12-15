// FUN_0cb14f6c @ 0xcb14f6c  (thumb)

bool FUN_0cb14f6c(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined1 param_7)

{
  float *pfVar1;
  undefined2 uStack_4;
  short sStack_2;
  
  if (param_1 != (float *)0x0) {
    pfRam20149298 = param_1;
    func_0x0cbbb510(param_1,0,100);
    pfVar1 = pfRam20149298;
    *(undefined1 *)((int)pfRam20149298 + 10) = param_7;
    *(undefined2 *)((int)pfVar1 + 6) = param_5;
    sStack_2 = (short)((uint)param_4 >> 0x10);
    uStack_4 = (undefined2)param_4;
    pfVar1[4] = 0.0;
    pfVar1[5] = 0.0;
    *(undefined2 *)(pfVar1 + 1) = uStack_4;
    *pfVar1 = (float)(longlong)(int)sStack_2 / 100.0;
    *(undefined2 *)(pfVar1 + 2) = param_6;
    FUN_0cb14e58();
  }
  return param_1 == (float *)0x0;
}


