// FUN_0c16f950 @ 0xc16f950  (thumb)

void FUN_0c16f950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(code **)(param_1 + 0xf4) == (code *)0x0) {
    FUN_0c14d222(param_1,0x2c6633e6);
  }
  else {
    (**(code **)(param_1 + 0xf4))
              (param_1,param_2,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
               param_2,param_3,param_4,param_5,0xffffffff);
  }
  return;
}


