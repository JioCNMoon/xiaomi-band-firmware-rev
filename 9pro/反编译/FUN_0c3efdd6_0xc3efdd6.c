// FUN_0c3efdd6 @ 0xc3efdd6  (thumb)

undefined4 FUN_0c3efdd6(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  int aiStack_10 [2];
  
  aiStack_10[0] = param_1 + 0x18;
  aiStack_10[1] = 0x10;
  uVar3 = FUN_0c3efdc0(aiStack_10,param_1);
  if ((int)uVar3 == 2) {
    uVar1 = 0;
  }
  else {
    fVar2 = (float)FUN_0c3ef888((int)((ulonglong)uVar3 >> 0x20));
    if (fVar2 == 0.0) {
      fVar2 = (float)FUN_0c3ef8c4();
      if (fVar2 == 0.0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


