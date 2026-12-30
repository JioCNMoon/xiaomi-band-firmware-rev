// FUN_0c3dc93c @ 0xc3dc93c  (thumb)

void FUN_0c3dc93c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  int aiStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    param_2 = param_1[7];
  }
  FUN_0c3dc900(param_1);
  if (param_2 == -1) {
    uVar1 = 0x2c75524d;
  }
  else {
    if (param_1[0x23] == 0 && (uint)(5 < (uint)param_1[0x22]) <= (uint)param_1[0x23]) {
      uStack_18 = 0;
      uStack_14 = 0;
      aiStack_28[1] = 0;
      aiStack_28[2] = *param_1;
      puStack_1c = &UNK_0c46397d;
      aiStack_28[0] = param_2;
      uVar3 = timeHour12H(aiStack_28);
      uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
      *(undefined8 *)(param_1 + 0x22) = uVar3;
      if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
        FUN_0c06b0e8(3,0x2c755264,0x2c6d53ef,0x2c7584d5);
        FUN_0c3dc900(param_1);
        return;
      }
    }
    uVar1 = 0x2c75529a;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6d53ef,0x2c7584d5);
  return;
}


