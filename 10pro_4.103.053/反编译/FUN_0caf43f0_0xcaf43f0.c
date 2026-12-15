// FUN_0caf43f0 @ 0xcaf43f0  (thumb)

undefined4 FUN_0caf43f0(float param_1,float param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    uVar1 = 1;
  }
  else if (*(char *)(param_3 + 0x48) == '\x01') {
    uVar1 = 2;
  }
  else if (param_1 <= 90000.0) {
    uVar1 = 3;
  }
  else {
    FUN_0ca9d35c(param_1 / 1000.0);
    uVar3 = FUN_0caf40d0();
    fVar2 = (float)FUN_0caf40d0(param_2 / 1000.0,(int)((ulonglong)uVar3 >> 0x20),
                                (int)*(undefined8 *)(param_3 + 0x40));
    uVar1 = 0;
    *(float *)(param_3 + 0x24) = (float)uVar3 - fVar2;
  }
  return uVar1;
}


