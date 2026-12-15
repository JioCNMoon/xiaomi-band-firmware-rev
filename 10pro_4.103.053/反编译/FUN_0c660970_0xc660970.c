// FUN_0c660970 @ 0xc660970  (thumb)

void FUN_0c660970(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x130) != 0 || *(int *)(param_1 + 0x134) != 0) {
    uVar2 = FUN_0c8fadf4();
    uVar1 = (uint)uVar2 - *(uint *)(param_1 + 0x130);
    if ((int)(uint)(uVar1 < 3) <=
        (int)(((int)((ulonglong)uVar2 >> 0x20) - *(int *)(param_1 + 0x134)) -
             (uint)((uint)uVar2 < *(uint *)(param_1 + 0x130)))) {
      iStack_30 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      if (param_4 == 1) {
        param_3 = 0;
      }
      else if (param_2 - 1U < 3) {
        iStack_30 = param_2 + 1;
      }
      else {
        iStack_30 = 1;
      }
      uStack_2c = param_3;
      iStack_28 = param_4;
      FUN_0c8fa7bc(0x23,iStack_30,*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),
                   uVar1,&iStack_30,6);
      return;
    }
  }
  return;
}


