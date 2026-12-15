// FUN_0c4c0ecc @ 0xc4c0ecc  (thumb)

void FUN_0c4c0ecc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (param_5 << 0x1e < 0) {
    param_1 = FUN_0ca3dfe4(0x2cbe1774,0x853d);
  }
  else if (*(code **)(param_1 + 0xec) != (code *)0x0) {
    (**(code **)(param_1 + 0xec))
              (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
               param_2,param_3,param_4,param_5,0xffffffff);
    return;
  }
  FUN_0c226198(param_1,4,0x2cbe268c);
  return;
}


