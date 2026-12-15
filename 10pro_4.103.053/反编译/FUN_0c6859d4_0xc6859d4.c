// FUN_0c6859d4 @ 0xc6859d4  (thumb)

void FUN_0c6859d4(int param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  int aiStack_30 [7];
  
  if (param_2 == 5) {
    uVar1 = 3;
  }
  else {
    lVar2 = FUN_0c8fadf4();
    lVar2 = lVar2 - *(longlong *)(param_1 + 400);
    uVar1 = (uint)lVar2;
    if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(uVar1 < 3)) {
      return;
    }
  }
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[0] = param_2;
  FUN_0c8fa7bc(0x1f,0,*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c),uVar1,
               aiStack_30,6);
  return;
}


