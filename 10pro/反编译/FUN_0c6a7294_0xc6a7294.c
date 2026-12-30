// FUN_0c6a7294 @ 0xc6a7294  (thumb)

undefined4 FUN_0c6a7294(float param_1,float param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  
  param_4 = param_4 * param_3;
  if (param_4 == 0) {
    uVar1 = 1;
  }
  else if (*(char *)(param_4 + 0x48) == '\x01') {
    uVar1 = 2;
  }
  else if (param_1 <= 90000.0) {
    uVar1 = 3;
  }
  else {
    FUN_0c67ddfc(param_1 / 1000.0);
    uVar3 = FUN_0c6a6f78();
    fVar2 = (float)FUN_0c6a6f78(param_2 / 1000.0,(int)((ulonglong)uVar3 >> 0x20),
                                (int)*(undefined8 *)(param_4 + 0x40));
    uVar1 = 0;
    *(float *)(param_4 + 0x24) = (float)uVar3 - fVar2;
  }
  return uVar1;
}


