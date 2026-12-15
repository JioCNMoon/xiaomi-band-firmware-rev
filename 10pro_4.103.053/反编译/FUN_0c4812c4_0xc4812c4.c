// FUN_0c4812c4 @ 0xc4812c4  (thumb)

void FUN_0c4812c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_28 [12];
  
  FUN_0c4402b0();
  FUN_0c452a7c(param_1 + 0x80,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  iVar1 = FUN_0c33ffdc(*(undefined4 *)(param_1 + 0x88));
  if (iVar1 == 0) {
    iVar3 = *(int *)(param_1 + 0x84);
    iVar1 = FUN_0c33f85c(*(undefined4 *)(param_1 + 0x88));
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      iVar1 = *(int *)(*(int *)(param_1 + 0x84) + 0xa0);
      if (iVar1 << 0x1f < 0) {
        fVar6 = (float)(longlong)*(int *)(iVar3 + 0x60);
      }
      else {
        fVar6 = NAN;
      }
      if (iVar1 << 0x1e < 0) {
        fVar7 = (float)(longlong)*(int *)(iVar3 + 100);
      }
      else {
        fVar7 = NAN;
      }
      uVar2 = FUN_0c33fcd0(uVar5);
      FUN_0c347808(fVar6,fVar7,uVar5,uVar2);
    }
    FUN_0c4528b4(auStack_28,param_1);
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != param_1 + 0x1c) {
      do {
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = FUN_0c33fbf8(*(undefined4 *)(iVar4 + 0x88));
        if (iVar3 != 0) {
          FUN_0c450ca0(iVar4,*(undefined4 *)(iVar4 + 0x88),auStack_28);
        }
        FUN_0c452950(iVar4);
        iVar1 = *(int *)(iVar1 + 4);
      } while (param_1 + 0x1c != iVar1);
      return;
    }
  }
  else {
    FUN_0c4528b4(auStack_28,param_1);
    for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != param_1 + 0x1c; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_0c452950(*(undefined4 *)(iVar1 + 8));
    }
  }
  return;
}


