// FUN_0c8a9dac @ 0xc8a9dac  (thumb)

void FUN_0c8a9dac(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  int aiStack_28 [5];
  
  aiStack_28[2] = 0x2cdfb720;
  aiStack_28[3] = param_1;
  FUN_0ca4ef40(6,0,0x2ccc50a4,0x2cc8ce00);
  for (piVar1 = (int *)func_0x0c597308(0x200eb280); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x200eb280,piVar1)) {
    if (param_1 == *piVar1) goto FUN_0c8a70c4;
  }
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268,piVar1);
  }
FUN_0c8a70c4:
  if (param_2 == 0) {
    param_2 = piVar1[0xc];
    aiStack_28[0] = param_2;
    if (piVar1[0x67] == 0 && (uint)(5 < (uint)piVar1[0x66]) <= (uint)piVar1[0x67])
    goto joined_r0x0c8a7126;
  }
  else {
    aiStack_28[0] = param_2;
    if (piVar1[0x67] == 0 && (uint)(5 < (uint)piVar1[0x66]) <= (uint)piVar1[0x67])
    goto joined_r0x0c8a7126;
  }
  FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
  FUN_0c8edbd8(piVar1[0x66],piVar1[0x67]);
  piVar1[0x66] = 5;
  piVar1[0x67] = 0;
  aiStack_28[0] = param_2;
joined_r0x0c8a7126:
  if (aiStack_28[0] == -1) {
    FUN_0ca4ef40(6,0,0x2ccc44dc,0x2cc8ce00,0x2cdfb818);
  }
  else {
    aiStack_28[2] = *piVar1;
    aiStack_28[3] = 0xc8a8831;
    aiStack_28[4] = 0;
    aiStack_28[1] = 0;
    uVar3 = FUN_0c8ed49c(aiStack_28);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    *(undefined8 *)(piVar1 + 0x66) = uVar3;
    if (uVar2 != 0 || uVar2 < (5 < (uint)uVar3)) {
      FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00,0x2cdfb818);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00,0x2cdfb818);
    if (piVar1[0x67] != 0 || (uint)piVar1[0x67] < (uint)(5 < (uint)piVar1[0x66])) {
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0);
      FUN_0c8edbd8(piVar1[0x66],piVar1[0x67]);
      piVar1[0x66] = 5;
      piVar1[0x67] = 0;
    }
  }
  return;
}


