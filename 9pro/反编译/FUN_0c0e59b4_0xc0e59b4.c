// FUN_0c0e59b4 @ 0xc0e59b4  (thumb)

void FUN_0c0e59b4(undefined4 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    FUN_0c06b0e8(3,0x2c640312,0x2c640109,0x2c641437);
  }
  else {
    if (*(code **)(param_2 + 2) != (code *)0x0) {
      (**(code **)(param_2 + 2))(*param_2,param_2[1],param_1,*(undefined4 *)(param_2 + 4));
    }
    FUN_0c070790(param_2);
  }
  return;
}


