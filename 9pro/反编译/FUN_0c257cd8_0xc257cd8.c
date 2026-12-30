// FUN_0c257cd8 @ 0xc257cd8  (thumb)

void FUN_0c257cd8(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c068350(param_2,0x14,0x2c69c717,param_1);
  uVar1 = FUN_0c0645e0(0x2c6b0807);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar1 = FUN_0c0645fa(0x2c6b0839,0x2c6b0823,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  if (param_1 == 0) {
    uVar1 = 0x2c65575d;
  }
  else {
    if (param_1 < 0xf0) {
      uVar1 = 0x2c6b0486;
    }
    else if (param_1 < 0x12d) {
      uVar1 = 0x2c6b049d;
    }
    else {
      uVar1 = 0x2c6b04b2;
    }
    uVar1 = FUN_0c0645e0(uVar1);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


