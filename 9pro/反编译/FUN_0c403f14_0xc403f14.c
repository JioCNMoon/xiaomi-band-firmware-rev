// FUN_0c403f14 @ 0xc403f14  (thumb)

float FUN_0c403f14(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  
  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    fVar2 = (float)draw_focusv2_navigation_detail_page();
    fVar3 = (float)draw_focus_message_detail(param_1,0,6);
    iVar1 = 0;
    fVar7 = 0.0;
    do {
      fVar4 = (float)FUN_0c3f44bc(param_1,iVar1);
      if ((fVar4 < 50.0 == NAN(fVar4)) &&
         (fVar4 = (float)FUN_0c3f44bc(param_1,iVar1), fVar4 <= 100.0)) {
        fVar7 = fVar7 + 1.0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xb);
    fVar4 = (float)FUN_0c3f44bc(param_1,6);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = 0.0;
    }
    else {
      uVar5 = FUN_0c3f44bc(param_1,6);
      uVar5 = FUN_0c486028(uVar5);
      uVar6 = FUN_0c48f1e8(uVar5);
      fVar4 = (float)FUN_0c4866c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    fVar2 = -fVar2 * 0.065 + 7.601 + -fVar7 * 1.08 + -fVar3 * 0.056 + -fVar4 * 0.703;
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}


