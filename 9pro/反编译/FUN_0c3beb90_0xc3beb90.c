// FUN_0c3beb90 @ 0xc3beb90  (thumb)

void FUN_0c3beb90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 3) {
    uVar1 = 0x4a9;
    uVar2 = 0x2c74e111;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1f)) {
      *(short *)(param_1 + 0x62) = (short)param_2;
      return;
    }
    uVar1 = 0x4af;
    uVar2 = 0x2c74e11c;
  }
  FUN_0c1d97ec(3,0x2c6c54a5,uVar1,0x2c74e43f,uVar2);
  return;
}


