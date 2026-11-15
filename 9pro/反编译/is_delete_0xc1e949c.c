// is_delete @ 0xc1e949c  (thumb)

undefined4
is_delete(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined2 param_6,
         char param_7,undefined1 param_8)

{
  undefined4 uVar1;
  
  if ((param_7 == '\0') || ((param_2 & 0xf) == 0)) {
    func_0x0c066740(param_1,0xb0);
    uVar1 = 1;
    *(undefined2 *)((int)param_1 + 0xe) = param_6;
    *param_1 = param_2;
    param_1[1] = param_3;
    *(undefined1 *)(param_1 + 3) = param_8;
    *(undefined2 *)(param_1 + 0x14) = 0x1f00;
    param_1[5] = param_5;
    param_1[6] = param_5;
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    param_1[2] = param_4;
    param_1[4] = 0;
  }
  else {
    func_0x0c1d97ec(2,0x2c684c0e,0x10b,0x2c689331,0x2c685502,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


