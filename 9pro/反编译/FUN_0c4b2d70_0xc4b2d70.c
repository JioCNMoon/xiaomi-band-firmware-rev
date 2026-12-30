// FUN_0c4b2d70 @ 0xc4b2d70  (thumb)

bool FUN_0c4b2d70(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined1 param_7)

{
  undefined2 uStack_4;
  short sStack_2;
  
  if (param_1 != (float *)0x0) {
    pfRam200ec1e0 = param_1;
    func_0x0c4349c0(param_1 + 2,0,0x5c);
    *(undefined1 *)((int)param_1 + 10) = param_7;
    *(undefined2 *)((int)param_1 + 6) = param_5;
    sStack_2 = (short)((uint)param_4 >> 0x10);
    uStack_4 = (undefined2)param_4;
    *param_1 = (float)(longlong)(int)sStack_2 / 100.0;
    *(undefined2 *)(param_1 + 1) = uStack_4;
    *(undefined2 *)(param_1 + 2) = param_6;
    FUN_0c4b2c4c();
  }
  return param_1 == (float *)0x0;
}


