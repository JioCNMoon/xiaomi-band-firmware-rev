// FUN_0c925670 @ 0xc925670  (thumb)

void FUN_0c925670(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_2 + 8) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = (uint)(*(int *)(param_2 + 0x10) == 100) << 1;
  }
  iVar1 = FUN_0c925c80();
  iVar5 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(iVar1 + 0x78);
  if (*(int *)(iVar5 + 0x180) == 0) {
    iVar2 = FUN_0c925c80();
    iVar3 = *(int *)(iVar2 + 0x78);
    iVar2 = 1;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x188);
    iVar2 = FUN_0c925c80();
    iVar3 = *(int *)(iVar2 + 0x78);
    iVar2 = (uint)(iVar6 == 100) << 1;
  }
  if (iVar1 == iVar3) {
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x188) = 0;
        *(undefined4 *)(iVar5 + 0x180) = 1;
      }
      else if (iVar4 == 1) {
        *(undefined4 *)(iVar5 + 0x180) = 0;
      }
      else {
        *(undefined4 *)(iVar5 + 0x180) = 1;
        *(undefined4 *)(iVar5 + 0x188) = 100;
      }
      iVar2 = iVar4;
      FUN_0ca4ef40(6,0,0x2ccde4a0,0x2ccde280,0x2ce0adb0,iVar4);
      if (*(code **)(iVar5 + 0x18) == (code *)0x0) {
        FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0adb0,iVar2);
      }
      else {
        iVar4 = (**(code **)(iVar5 + 0x18))(iVar4,iVar1);
        if (iVar4 != 0) {
          FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0adb0,iVar2);
          return;
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2ccde480,0x2ccde280,0x2ce0adb0);
  return;
}


