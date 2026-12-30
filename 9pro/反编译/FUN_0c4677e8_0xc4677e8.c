// FUN_0c4677e8 @ 0xc4677e8  (thumb)

void FUN_0c4677e8(float param_1,float param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (param_3 != 0) {
    *(char *)(param_3 + 0x44) = (char)param_4;
    *(float *)(param_3 + 0x48) = param_1;
    *(float *)(param_3 + 0x4c) = param_2;
    *(char *)(param_3 + 0x54) = (char)param_5;
    uVar3 = FUN_0c3ffa6c(param_3 + 0x44,0x82);
    *(undefined4 *)(param_3 + 0x50) = uVar3;
    if (*(char *)(param_3 + 0x1c) == '\0') {
      uVar1 = param_4 - 1;
      uVar2 = uVar1;
      if (uVar1 < 100) {
        uVar2 = 0xdc - param_4;
      }
      if (uVar1 < 100) {
        *(char *)(param_3 + 0x18) = (char)uVar2;
      }
    }
    fVar4 = (param_1 * 6.25 + param_2 * 10.0) - (float)(longlong)(param_4 * 5);
    if (param_5 == 0) {
      fVar4 = fVar4 + 5.0;
    }
    else {
      fVar4 = fVar4 - 161.0;
    }
    *(float *)(param_3 + 0x28) = (fVar4 / 1440.0) / 60.0;
  }
  return;
}


