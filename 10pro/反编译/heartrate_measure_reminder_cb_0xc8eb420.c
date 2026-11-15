// heartrate_measure_reminder_cb @ 0xc8eb420  (FUN_0c3a2658)

void heartrate_measure_reminder_cb(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int iStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c2e183c(*(undefined4 *)(param_1 + 0x230));
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x22c);
    iVar2 = func_0x0c2e0d08(*(undefined4 *)(param_1 + 0x230));
    if (iVar2 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x230);
      iVar1 = *(int *)(*(int *)(param_1 + 0x22c) + 0x250);
      if (iVar1 << 0x1f < 0) {
        fVar6 = (float)(longlong)*(int *)(iVar4 + 0xbc);
      }
      else {
        fVar6 = NAN;
      }
      if (iVar1 << 0x1e < 0) {
        fVar7 = (float)(longlong)*(int *)(iVar4 + 0xc0);
      }
      else {
        fVar7 = NAN;
      }
      uVar3 = func_0x0c2e1558(uVar5);
      func_0x0c2e8be0(fVar6,fVar7,uVar5,uVar3);
      iVar2 = *(int *)(param_1 + 0x3c);
      iStack_28 = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x94);
      iStack_24 = *(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x9c);
      if (iVar2 == param_1 + 0x38) {
        return;
      }
      goto LAB_0c8eb4da;
    }
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  iStack_28 = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x94);
  iStack_24 = *(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x9c);
  if (iVar2 != param_1 + 0x38) {
    if (iVar1 == 0) {
LAB_0c8eb4da:
      do {
        iVar4 = *(int *)(iVar2 + 8);
        iVar1 = func_0x0c2e14a8(*(undefined4 *)(iVar4 + 0x230));
        if (iVar1 != 0) {
          func_0x0c8eab88(iVar4,*(undefined4 *)(iVar4 + 0x230),&iStack_28);
        }
        heartrate_measure_reminder_cb(iVar4);
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != param_1 + 0x38);
      return;
    }
    do {
      heartrate_measure_reminder_cb(*(undefined4 *)(iVar2 + 8));
      iVar2 = *(int *)(iVar2 + 4);
    } while (param_1 + 0x38 != iVar2);
  }
  return;
}


