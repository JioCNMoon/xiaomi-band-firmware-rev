// FUN_0c5bad08 @ 0xc5bad08  (thumb)

void FUN_0c5bad08(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*param_1;
  if (uVar1 < param_2) {
    if (param_1[1] != 0) {
      if (*(code **)(param_1 + 4) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
      }
      else {
        (**(code **)(param_1 + 4))(5,0,uVar1,*(undefined4 *)(param_1 + 0xc));
      }
      uVar1 = (uint)*param_1;
      param_1[1] = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34,uVar1,param_2);
    *param_1 = (byte)param_2;
  }
  else {
    uVar2 = param_2;
    FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34,uVar1,param_2);
    *param_1 = (byte)param_2;
    if ((param_2 == 0) && (param_1[1] != 0)) {
      if (*(code **)(param_1 + 4) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34,uVar1,uVar2);
      }
      else {
        (**(code **)(param_1 + 4))(5,0,0,*(undefined4 *)(param_1 + 0xc));
      }
      param_1[1] = 0;
      return;
    }
  }
  return;
}


