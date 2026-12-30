// FUN_0c20ff44 @ 0xc20ff44  (thumb)

void FUN_0c20ff44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (param_5 << 0x1e < 0) {
    param_1 = FUN_0c124180(0x2cb3a3ec,0x8555,0);
  }
  else if (*(code **)(param_1 + 0xec) != (code *)0x0) {
    (**(code **)(param_1 + 0xec))
              (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
               param_2,param_3,param_4,param_5,0xffffffff);
    return;
  }
  ActResBP(param_1,0x2cb3b2f4);
  return;
}


