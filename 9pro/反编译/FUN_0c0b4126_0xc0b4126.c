// FUN_0c0b4126 @ 0xc0b4126  (thumb)

void FUN_0c0b4126(int param_1,undefined4 param_2,short param_3,short *param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  
  if (*(char *)(param_1 + 0x124) == '\0') {
    if (*(short *)(param_1 + 0x174) == -1) {
      *param_4 = *(short *)(param_1 + 0xdc) - param_3;
      sVar2 = *(short *)(param_1 + 0xdc);
      sVar1 = *(short *)(param_1 + 0xde);
    }
    else {
      *param_4 = *(short *)(param_1 + 0x1ba) - param_3;
      sVar2 = *(short *)(param_1 + 0x1ba);
      sVar1 = *(short *)(param_1 + 0x1bc);
    }
    if (sVar2 < sVar1) {
      sVar2 = sVar1 - sVar2;
    }
    else {
      sVar2 = sVar2 - sVar1;
    }
    *param_5 = sVar2;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x21c) + 0x9c))(param_1,1,param_2,param_4,param_5);
  }
  return;
}


